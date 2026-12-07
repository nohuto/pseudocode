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
 *     memset_0
 */

HPALETTE __fastcall NtGdiEngCreatePalette(int a1, ULONG a2, char *a3, FLONG a4, FLONG flGreen, FLONG a6)
{
  FLONG flBlue; // esi
  struct _GRETHREAD *CurrentThread; // rax
  HPALETTE v12; // rbx
  void *v13; // r14
  unsigned int v14; // eax
  int Bits; // eax
  HPALETTE Palette; // rsi
  ULONG *v17; // r8
  void *v19; // [rsp+38h] [rbp-4D0h] BYREF
  _BYTE v20[112]; // [rsp+40h] [rbp-4C8h] BYREF
  ULONG pulColors[256]; // [rsp+B0h] [rbp-458h] BYREF

  flBlue = a6;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v20, CurrentThread);
  memset_0(pulColors, 0, sizeof(pulColors));
  v12 = 0LL;
  v19 = 0LL;
  v13 = 0LL;
  if ( a2 > 0x10000 )
  {
    goto LABEL_15;
  }
  if ( (a1 & 0xFFFF7FFF) != 1 || !a2 )
  {
    goto LABEL_9;
  }
  v14 = 4 * a2;
  if ( a2 <= 0x100 )
  {
    Bits = bSafeReadBits(pulColors, a3, v14);
  }
  else
  {
    Bits = bSecureBits((__int64)a3, v14, &v19);
    v13 = v19;
  }
  Palette = (HPALETTE)Bits;
  if ( Bits )
  {
    flBlue = a6;
LABEL_9:
    v17 = (ULONG *)a3;
    if ( a2 <= 0x100 )
    {
      v17 = pulColors;
    }
    Palette = EngCreatePalette(a1 | 0x8000u, a2, v17, a4, flGreen, flBlue);
  }
  if ( v13 )
  {
    GrepUnsecureVirtualMemory((__int64)v13);
  }
  v12 = Palette;
LABEL_15:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v20);
  return v12;
}
