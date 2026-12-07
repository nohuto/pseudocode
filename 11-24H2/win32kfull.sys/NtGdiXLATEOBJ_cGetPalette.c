/*
 * XREFs of NtGdiXLATEOBJ_cGetPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     Feature_2799073595__private_IsEnabledDeviceUsageNoInline
 *     PALLOCMEM
 *     PALLOCNOZ
 *     XLATEOBJ_cGetPalette
 */

__int64 __fastcall NtGdiXLATEOBJ_cGetPalette(__int64 a1, __int64 a2, ULONG a3, char *a4)
{
  ULONG v6; // r12d
  ULONG Palette; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  XLATEOBJ *v10; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v12; // ecx
  ULONG *v13; // rax
  ULONG *v14; // rdi
  _BYTE v16[32]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v17; // [rsp+40h] [rbp-68h]

  v6 = a2;
  Palette = 0;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16, CurrentThread);
  if ( v17 )
  {
    v10 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>(v17, a1);
    if ( v10 )
    {
      if ( a4 && a3 <= 0x9C4000 )
      {
        IsEnabledDeviceUsageNoInline = Feature_2799073595__private_IsEnabledDeviceUsageNoInline();
        v12 = 4 * a3;
        v13 = (ULONG *)(IsEnabledDeviceUsageNoInline ? PALLOCMEM(v12, 1886221639LL) : PALLOCNOZ(v12, 1886221639LL));
        v14 = v13;
        if ( v13 )
        {
          Palette = XLATEOBJ_cGetPalette(v10, v6, a3, v13);
          if ( Palette )
          {
            Palette &= -((unsigned int)bSafeCopyBits(a4, v14, 4 * a3) != 0);
          }
          Win32FreePool(v14);
        }
      }
    }
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16);
  return Palette;
}
