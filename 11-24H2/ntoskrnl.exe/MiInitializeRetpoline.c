/*
 * XREFs of MiInitializeRetpoline
 * Callers:
 *     MiInitializeKernelScp
 * Callees:
 *     MiCreateRetpolineBitmap
 *     MiMarkRetpolineBits
 *     MiReservePtes
 *     RtlIsImageFullyRetpolined
 */

__int64 __fastcall MiInitializeRetpoline(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  qword_140E2D8F0 = (__int64)&qword_140E2D8E8;
  qword_140E2D8E8 = &qword_140E2D8E8;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    qword_140E2D8D0 = MiReservePtes((__int64)&qword_140E376E8, 1u);
    if ( !qword_140E2D8D0 )
    {
      *a1 = 163;
      return 3221225626LL;
    }
    result = MiCreateRetpolineBitmap(&v3);
    if ( (int)result < 0 )
    {
      *a1 = 164;
      return result;
    }
    result = MiMarkRetpolineBits((__int64)PsNtosImageBase, PsNtosImageEnd - (_QWORD)PsNtosImageBase, 1);
    if ( (int)result < 0 )
    {
      *a1 = 165;
      return result;
    }
    if ( (unsigned int)RtlIsImageFullyRetpolined((char *)PsHalImageBase) )
    {
      result = MiMarkRetpolineBits((__int64)PsHalImageBase, PsHalImageEnd - (_QWORD)PsHalImageBase, 1);
      if ( (int)result < 0 )
      {
        *a1 = 166;
        return result;
      }
    }
    retpoline_image_bitmap = v3 - 0x1FFFF0000000LL;
    dword_140E013D8 = dword_140E2D8BC << 12;
    dword_140E013D4 = dword_140E37630 + dword_140E3762C;
  }
  return 0LL;
}
