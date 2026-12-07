/*
 * XREFs of MiAllocateZeroCalibrationBuffer
 * Callers:
 *     MiZeroPageCalibrate
 * Callees:
 *     MiAllocatePagesForMdl
 *     MiFillSystemPtes
 *     MiFreeZeroCalibrationBuffer
 *     MiReservePtes
 *     MiUpdateProtectionMask
 */

void __fastcall MiAllocateZeroCalibrationBuffer(_QWORD *a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v7; // r10
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rbp
  __int64 v10; // r14
  unsigned int *v11; // rsi
  __int64 v12; // r12
  unsigned int *PagesForMdl; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdi
  ULONG_PTR v16; // r14
  unsigned int *i; // r8
  unsigned int *v18; // r12
  unsigned __int64 v19; // rbp
  int v20[4]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int updated; // [rsp+A8h] [rbp+20h]

  v20[0] = 0;
  updated = MiUpdateProtectionMask(4u, a5);
  v9 = (v8 >> 12) + ((v8 & 0xFFF) != 0);
  if ( v9 < 0x100000000LL )
  {
    v10 = 0LL;
    v11 = 0LL;
    while ( v10 != v9 )
    {
      v12 = v9 - v10;
      if ( v9 - v10 > 0xFFFFF )
      {
        v12 = 0xFFFFFLL;
      }
      PagesForMdl = MiAllocatePagesForMdl(
                      v7,
                      0LL,
                      0xFFFFFFFFFFFFFFFFuLL,
                      0LL,
                      v12 << 12,
                      a5,
                      a3,
                      7,
                      KeGetCurrentThread()->ApcState.Process,
                      0LL);
      if ( !PagesForMdl )
      {
        goto LABEL_14;
      }
      v7 = a2;
      v10 += v12;
      *(_QWORD *)PagesForMdl = v11;
      v11 = PagesForMdl;
    }
    v14 = MiReservePtes((__int64)&qword_140E376E8, v9);
    v15 = v14;
    if ( !v14 )
    {
LABEL_14:
      MiFreeZeroCalibrationBuffer(a1);
      return;
    }
    v16 = v14;
    for ( i = v11; i; i = v18 )
    {
      v18 = *(unsigned int **)i;
      v19 = (unsigned __int64)i[10] >> 12;
      if ( (int)MiFillSystemPtes(v16, v19, (__int64)(i + 12), updated, 0, v20) < 0 )
      {
        goto LABEL_14;
      }
      v16 += 8 * v19;
    }
    a1[36] = v11;
    a1[34] = (__int64)(v15 << 25) >> 16;
  }
}
