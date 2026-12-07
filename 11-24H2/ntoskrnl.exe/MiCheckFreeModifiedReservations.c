/*
 * XREFs of MiCheckFreeModifiedReservations
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KiQueryUnbiasedInterruptTime
 *     MiFreeModifiedReservations
 *     MiInitializePagefileBitmapsCache
 *     MiReleaseSpinLockExclusive
 */

void __fastcall MiCheckFreeModifiedReservations(__int64 a1)
{
  unsigned __int64 v1; // r15
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned __int64 v9; // r14
  __int64 *v10; // rsi
  __int64 v11; // rbp
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  KIRQL v14; // al
  char v15; // dl
  unsigned __int8 v16; // r13
  signed __int32 v17[18]; // [rsp+0h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 3968);
  v3 = *(_QWORD *)(a1 + 19616);
  v4 = *(_QWORD *)(a1 + 18752);
  if ( *(_QWORD *)(a1 + 880) < 0x800uLL )
  {
    if ( v3 > *(_QWORD *)(a1 + 18512) >> 2 )
    {
      goto LABEL_4;
    }
    v12 = 0LL;
    if ( v4 >= 0 )
    {
      v12 = v4;
    }
    if ( v3 > v12 >> 2 )
    {
LABEL_4:
      v5 = *(_DWORD *)(a1 + 896);
      if ( v5 >= 0x40 )
      {
        v6 = *(_DWORD *)(a1 + 888) / v5;
        v7 = (unsigned int)dword_140FC620C >> 3;
        if ( v6 < (unsigned int)v7 )
        {
          v8 = *(_DWORD *)(a1 + 18520);
          v9 = 3 * (v3 >> 2);
          if ( v8 )
          {
            v10 = (__int64 *)(a1 + 18528);
            v11 = v8;
            do
            {
              v13 = *v10;
              if ( (*(_BYTE *)(*v10 + 172) & 0x60) == 0 )
              {
                if ( v1 > v9 )
                {
                  v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v13 + 200));
                  v15 = *(_BYTE *)(v13 + 175);
                  v16 = v14;
                  if ( (v15 & 1) == 0 )
                  {
                    *(_BYTE *)(v13 + 175) = v15 | 1;
                    MiInitializePagefileBitmapsCache(v13);
                    *(_DWORD *)(v13 + 92) = dword_140FC620C;
                  }
                  MiReleaseSpinLockExclusive((_DWORD *)(v13 + 200), v16);
                }
                MiFreeModifiedReservations(v13, 0);
              }
              ++v10;
              --v11;
            }
            while ( v11 );
          }
          ++*(_DWORD *)(a1 + 904);
          if ( v1 > v9 )
          {
            LOBYTE(v7) = 1;
            *(_QWORD *)(a1 + 912) = KiQueryUnbiasedInterruptTime(v7);
            _InterlockedOr(v17, 0);
            *(_WORD *)(a1 + 924) |= 1u;
            ++*(_DWORD *)(a1 + 900);
          }
          *(_DWORD *)(a1 + 896) = 0;
          *(_QWORD *)(a1 + 888) = 0LL;
        }
      }
    }
  }
}
