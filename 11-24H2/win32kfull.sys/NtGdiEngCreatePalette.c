/*
 * XREFs of NtGdiEngCreatePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeReadBits@@YAHPEAX0K@Z
 *     ?bSecureBits@@YAHPEAXKPEAPEAX@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

HPALETTE __fastcall NtGdiEngCreatePalette(__int64 a1, __int64 a2, char *a3, FLONG a4, FLONG flGreen, FLONG a6)
{
  FLONG flBlue; // esi
  ULONG v9; // edi
  int v10; // r14d
  struct _GRETHREAD *CurrentThread; // rax
  HPALETTE v12; // rbx
  HANDLE v13; // rbp
  unsigned int v14; // eax
  int Bits; // eax
  HPALETTE Palette; // rsi
  ULONG *v17; // r8
  HANDLE SecureHandle; // [rsp+38h] [rbp-4D0h] BYREF
  _BYTE v20[112]; // [rsp+40h] [rbp-4C8h] BYREF
  ULONG pulColors[256]; // [rsp+B0h] [rbp-458h] BYREF

  flBlue = a6;
  v9 = a2;
  v10 = a1;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v20, CurrentThread);
  memset_0(pulColors, 0, sizeof(pulColors));
  v12 = 0LL;
  SecureHandle = 0LL;
  v13 = 0LL;
  if ( v9 > 0x10000 )
  {
    goto LABEL_17;
  }
  if ( (v10 & 0xFFFF7FFF) != 1 || !v9 )
  {
    goto LABEL_9;
  }
  v14 = 4 * v9;
  if ( v9 <= 0x100 )
  {
    Bits = bSafeReadBits(pulColors, a3, v14);
  }
  else
  {
    Bits = bSecureBits(a3, v14, &SecureHandle);
    v13 = SecureHandle;
  }
  Palette = (HPALETTE)Bits;
  if ( Bits )
  {
    flBlue = a6;
LABEL_9:
    v17 = (ULONG *)a3;
    if ( v9 <= 0x100 )
    {
      v17 = pulColors;
    }
    Palette = EngCreatePalette(v10 | 0x8000u, v9, v17, a4, flGreen, flBlue);
  }
  if ( v13 )
  {
    if ( (unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline() )
    {
      GrepUnsecureVirtualMemory((__int64)v13);
    }
    else
    {
      MmUnsecureVirtualMemory(v13);
    }
  }
  v12 = Palette;
LABEL_17:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v20);
  return v12;
}
