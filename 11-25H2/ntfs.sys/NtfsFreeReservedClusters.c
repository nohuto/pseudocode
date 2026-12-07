/*
 * XREFs of NtfsFreeReservedClusters
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsDeleteAllocationInternal
 *     NtfsFlushStreamThroughCache
 *     NtfsZeroRangeInStream
 * Callees:
 *     GetPackedBitValue
 *     NtfsAcquireResourceShared
 *     NtfsIsCompressionUnitFullyAllocated
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // r13
  char v9; // bl
  __int64 *v10; // rdx
  __int64 v11; // r8
  int v12; // r11d
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // r10
  __int64 *v16; // rax
  _WORD *v17; // r9
  __int64 *v18; // r14
  unsigned int v19; // ecx
  _FAST_MUTEX *v20; // rcx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // edx
  char v24; // al
  unsigned __int8 v25; // cl
  char IsCompressionUnitFullyAllocated; // al
  __int64 v27; // rbp
  unsigned int PackedBitValue; // eax
  __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // rax
  __int64 v32; // rtt
  signed __int64 v33; // rax
  __int64 v34; // rtt
  unsigned int v35; // eax
  _ERESOURCE *v36; // rcx
  unsigned int v37; // [rsp+30h] [rbp-68h]
  _WORD *v38; // [rsp+38h] [rbp-60h]
  int v39; // [rsp+40h] [rbp-58h]
  int v40; // [rsp+48h] [rbp-50h]
  char v42; // [rsp+A8h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 192);
  v6 = a4;
  v9 = 0;
  if ( *(_WORD *)a2 != 1797 || !*(_QWORD *)(a2 + 616) || !*(_QWORD *)(a2 + 576) )
  {
    return;
  }
  NtfsAcquireResourceShared(a1, a2, 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 720));
  if ( *(_WORD *)a2 == 1797 )
  {
    v10 = *(__int64 **)(a2 + 616);
    if ( v10 )
    {
      if ( *(_QWORD *)(a2 + 576) )
      {
        LODWORD(v11) = -1;
        v12 = *(_DWORD *)(v5 + 488) + *(unsigned __int8 *)(a2 + 462);
        v42 = v12;
        v39 = -1;
        v13 = (a3 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 462))) & 0x1FFF;
        v14 = a3 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 462) + 13);
        LODWORD(v15) = -1;
        v40 = -1;
        if ( (_DWORD)v6 )
        {
          v15 = ((a3 + v6 - 1) >> v12) & 0x1FFF;
          v11 = (a3 + v6 - 1) >> ((unsigned __int8)v12 + 13);
          v39 = v11;
          v40 = v15;
        }
        v16 = *(__int64 **)(a2 + 616);
        if ( *v10 )
        {
          while ( 1 )
          {
            v19 = *((_DWORD *)v16 + 10);
            if ( v19 >= (unsigned int)v14 )
            {
              break;
            }
            v16 = (__int64 *)*v16;
            if ( v16 == v10 )
            {
              goto LABEL_14;
            }
          }
          if ( v19 <= (unsigned int)v11 )
          {
            v17 = (_WORD *)v16 + 22;
            v18 = v16;
            v38 = (_WORD *)v16 + 22;
            if ( v19 != (_DWORD)v14 )
            {
              LODWORD(v14) = *((_DWORD *)v16 + 10);
              goto LABEL_18;
            }
            goto LABEL_19;
          }
        }
        else if ( !(_DWORD)v14 )
        {
          v17 = v10 + 1;
          v18 = *(__int64 **)(a2 + 616);
          v38 = v10 + 1;
          while ( 1 )
          {
LABEL_19:
            v21 = v15;
            if ( (_DWORD)v14 != (_DWORD)v11 )
            {
              v21 = 0x1FFF;
            }
            v22 = *((_DWORD *)v18 + 4);
            v23 = v22 - 1;
            if ( v21 < v22 )
            {
              v23 = v21;
            }
            v37 = v23;
            if ( *v17 )
            {
              if ( !*v18 || (v24 = 1, !v18[4]) )
              {
                v24 = 0;
              }
              v9 = v24 | v9 & 0xFE;
              if ( (unsigned int)v13 <= v23 )
              {
                while ( 1 )
                {
                  v25 = _bittest64((const signed __int64 *)v18[3], (unsigned int)v13);
                  v9 ^= (v9 ^ (2 * v25)) & 2;
                  if ( (v25 & 1) != 0 )
                  {
                    if ( a5
                      || *(_BYTE *)(a2 + 460)
                      || (IsCompressionUnitFullyAllocated = NtfsIsCompressionUnitFullyAllocated(
                                                              a1,
                                                              a2,
                                                              (__int64)(((unsigned __int64)(unsigned int)v13 << v12)
                                                                      + ((unsigned __int64)(unsigned int)v14 << ((unsigned __int8)v12 + 13))) >> *(_BYTE *)(v5 + 488),
                                                              1,
                                                              0LL),
                          v17 = v38,
                          v9 ^= (v9 ^ (4 * IsCompressionUnitFullyAllocated)) & 4,
                          (IsCompressionUnitFullyAllocated & 1) != 0) )
                    {
                      v27 = 1LL << *(_BYTE *)(a2 + 462);
                      if ( (v9 & 1) != 0 )
                      {
                        PackedBitValue = GetPackedBitValue(v18[4] + 12, *(unsigned __int8 *)(a2 + 462), v13);
                        v17 = v38;
                        v27 -= PackedBitValue;
                      }
                      *(_DWORD *)(v18[3] + 4 * ((unsigned __int64)(unsigned int)v13 >> 5)) &= ~(1 << (v13 & 0x1F));
                      --*v17;
                      if ( (v9 & 1) != 0 )
                      {
                        *(_QWORD *)v18[4] -= v27;
                      }
                      *(_QWORD *)(a2 + 576) -= v27 << *(_BYTE *)(v5 + 488);
                      if ( (*(_DWORD *)(a2 + 512) & 0x2000) != 0 )
                      {
                        v29 = *(_QWORD *)(v5 + 328) - v27;
                        *(_QWORD *)(v5 + 328) = v29;
                        if ( v29 < *(_QWORD *)(v5 + 8312) )
                        {
                          *(_QWORD *)(v5 + 8312) = v29;
                        }
                        v30 = *(_QWORD *)(v5 + 304) - *(_QWORD *)(v5 + 6368) - (v29 >> 8) - v29;
                        if ( v30 <= 0 )
                        {
                          v30 = 0LL;
                        }
                        do
                        {
                          v31 = *(_QWORD *)(v5 + 8344);
                          if ( v30 >= v31 )
                          {
                            break;
                          }
                          v32 = *(_QWORD *)(v5 + 8344);
                        }
                        while ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8344), v30, v31) );
                        do
                        {
                          v33 = *(_QWORD *)(v5 + 8352);
                          if ( v30 <= v33 )
                          {
                            break;
                          }
                          v34 = *(_QWORD *)(v5 + 8352);
                        }
                        while ( v34 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8352), v30, v33) );
                      }
                      if ( !*v17 )
                      {
LABEL_48:
                        LODWORD(v11) = v39;
                        LODWORD(v15) = v40;
                        LOBYTE(v12) = v42;
                        break;
                      }
                    }
                    LOBYTE(v12) = v42;
                  }
                  LODWORD(v13) = v13 + 1;
                  if ( (unsigned int)v13 > v37 )
                  {
                    goto LABEL_48;
                  }
                }
              }
            }
            v18 = (__int64 *)*v18;
            if ( !v18 )
            {
              break;
            }
            if ( (_DWORD)v14 == (_DWORD)v11 )
            {
              break;
            }
            v35 = *((_DWORD *)v18 + 10);
            if ( v35 > (unsigned int)v11 || v35 <= (unsigned int)v14 )
            {
              break;
            }
            v17 = (_WORD *)v18 + 22;
            LODWORD(v14) = *((_DWORD *)v18 + 10);
            v38 = (_WORD *)v18 + 22;
LABEL_18:
            LODWORD(v13) = 0;
          }
          v20 = (_FAST_MUTEX *)(v5 + 720);
          goto LABEL_55;
        }
      }
    }
  }
LABEL_14:
  v20 = (_FAST_MUTEX *)(v5 + 720);
LABEL_55:
  KeReleaseGuardedMutex(v20);
  if ( *(_WORD *)a2 == 1794 )
  {
    v36 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v36 = *(_ERESOURCE **)(a2 + 8);
  }
  ExReleaseResourceLite(v36);
}
