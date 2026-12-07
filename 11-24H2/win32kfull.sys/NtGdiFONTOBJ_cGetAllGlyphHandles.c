/*
 * XREFs of NtGdiFONTOBJ_cGetAllGlyphHandles
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     Feature_4217267515__private_IsEnabledDeviceUsageNoInline
 *     FONTOBJ_cGetAllGlyphHandles
 *     PALLOCMEM
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiFONTOBJ_cGetAllGlyphHandles(__int64 a1, char *a2)
{
  ULONG v4; // esi
  HGLYPH *v5; // rbx
  ULONG v6; // edi
  struct _GRETHREAD *CurrentThread; // rax
  FONTOBJ *v8; // rax
  FONTOBJ *v9; // r14
  ULONG AllGlyphHandles; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v12; // ecx
  __int64 v13; // rax
  _BYTE v15[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h]

  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  CurrentThread = GreGetCurrentThread(a1, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15, CurrentThread);
  if ( v16 )
  {
    v8 = (FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>(v16, a1);
    v9 = v8;
    if ( v8 )
    {
      if ( a2 )
      {
        AllGlyphHandles = FONTOBJ_cGetAllGlyphHandles(v8, 0LL);
        v4 = AllGlyphHandles;
        if ( AllGlyphHandles )
        {
          if ( AllGlyphHandles > 0x9C4000 )
          {
            goto LABEL_17;
          }
          IsEnabledDeviceUsageNoInline = Feature_4217267515__private_IsEnabledDeviceUsageNoInline();
          v12 = 4 * v4;
          if ( IsEnabledDeviceUsageNoInline )
          {
            v13 = PALLOCMEM(v12, 1886221639LL);
          }
          else
          {
            v13 = PALLOCNOZ(v12, 1886221639LL);
          }
          v5 = (HGLYPH *)v13;
        }
      }
      v6 = FONTOBJ_cGetAllGlyphHandles(v9, v5);
      if ( v6 && a2 )
      {
        if ( v5 )
        {
          if ( !(unsigned int)bSafeCopyBits(a2, v5, 4 * v4) )
          {
            v6 = 0;
          }
          goto LABEL_16;
        }
      }
      else if ( v5 )
      {
LABEL_16:
        Win32FreePool(v5);
      }
    }
  }
LABEL_17:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
  return v6;
}
