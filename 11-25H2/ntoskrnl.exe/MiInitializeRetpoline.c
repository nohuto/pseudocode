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
  char *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  qword_140E2D9F0 = (__int64)&qword_140E2D9E8;
  qword_140E2D9E8 = &qword_140E2D9E8;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    qword_140E2D9D0 = MiReservePtes((__int64)&qword_140E377E8, 1u);
    if ( !qword_140E2D9D0 )
    {
      *a1 = 163;
      return 3221225626LL;
    }
    result = MiCreateRetpolineBitmap(&v5);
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
    v3 = *(char **)&KeNumberProcessorsGroup0[17];
    if ( (unsigned int)RtlIsImageFullyRetpolined(v3) )
    {
      v4 = *(_QWORD *)&KeNumberProcessorsGroup0[17];
      result = MiMarkRetpolineBits(v4, PsHalImageEnd - v4, 1);
      if ( (int)result < 0 )
      {
        *a1 = 166;
        return result;
      }
    }
    retpoline_image_bitmap = v5 - 0x1FFFF0000000LL;
    dword_140E013D8 = dword_140E2D9BC << 12;
    dword_140E013D4 = dword_140E37730 + dword_140E3772C;
  }
  return 0LL;
}
