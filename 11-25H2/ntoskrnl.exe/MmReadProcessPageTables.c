/*
 * XREFs of MmReadProcessPageTables
 * Callers:
 *     KiMonitorCacheErrata
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExTryAcquireSpinLockSharedAtDpcLevel
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 */

LOGICAL __fastcall MmReadProcessPageTables(__int64 a1)
{
  unsigned __int64 ValidPte; // rax
  struct _KPRCB *CurrentPrcb; // r13
  unsigned __int64 v3; // rdi
  LOGICAL result; // eax
  unsigned int v5; // r14d
  volatile __int64 *v6; // r15
  __int64 v7; // rbx
  unsigned int *v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v19; // [rsp+68h] [rbp+10h]

  ValidPte = MiMakeValidPte(0LL, 0LL, -1610612732);
  CurrentPrcb = KeGetCurrentPrcb();
  v3 = ValidPte;
  __wbinvd();
  result = ExTryAcquireSpinLockSharedAtDpcLevel(&dword_140E38F48);
  v5 = 0;
  if ( result )
  {
    v6 = (volatile __int64 *)*((_QWORD *)CurrentPrcb->MmInternal + 42);
    v7 = _InterlockedExchange64(v6, CLFS_LSN_NULL_EXT);
    MiFlushSingleTbEntry((__int64)((_QWORD)v6 << 25) >> 16, -1, 1);
    v8 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
    if ( *v8 )
    {
      do
      {
        v9 = *(_QWORD *)&v8[4 * v5 + 4];
        v10 = 48 * v9 - 0x220000000000LL;
        v11 = 48 * (v9 + *(_QWORD *)&v8[4 * v5 + 6]) - 0x220000000000LL;
        v19 = v11;
        while ( v10 < v11 )
        {
          if ( (*(_BYTE *)(v10 + 34) & 7) == 6 )
          {
            v12 = *(_QWORD *)(v10 + 8) | 0x8000000000000000uLL;
            if ( v12 >= 0xFFFFF68000000000uLL && v12 <= 0xFFFFF6FFFFFFFFFFuLL )
            {
              v13 = (__int64)(v12 << 25) >> 16;
              if ( v13 >= 0xFFFFF68000000000uLL
                && v13 <= 0xFFFFF6FFFFFFFFFFuLL
                && ((*(_QWORD *)(v10 + 40) >> 60) & 7) != 1
                && (*(_QWORD *)(v10 + 40) & 0x10000000000LL) == 0
                && (*(_QWORD *)(v10 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
                && (HIWORD(*(_DWORD *)(v10 + 32)) & 0xC0) == 0x40 )
              {
                v3 = (0xAAAAAAAAAAAAB000uLL * ((__int64)(v10 + 0x220000000000LL) >> 4)) ^ ((0xAAAAAAAAAAAAB000uLL
                                                                                          * ((__int64)(v10 + 0x220000000000LL) >> 4)) ^ v3) & 0xFFF0000000000FFFuLL;
                _InterlockedExchange64(v6, v3);
                MiFlushSingleTbEntry((__int64)((_QWORD)v6 << 25) >> 16, -1, 128);
                v14 = (__int64)((_QWORD)v6 << 25) >> 16;
                v15 = 64LL;
                do
                {
                  v14 += 64LL;
                  --v15;
                }
                while ( v15 );
                v16 = KiCacheErrataMonitor;
                v17 = CurrentPrcb->Number + 39LL;
                CurrentPrcb->ClockKeepAlive = 1;
                _InterlockedExchange64((volatile __int64 *)(v16 + 16 * v17), -1LL);
                if ( (*(_QWORD *)(v16 + 16 * (*(unsigned int *)(a1 + 36) + 39LL)) & CurrentPrcb->GroupSetMember) != 0 )
                {
                  goto LABEL_20;
                }
              }
            }
            v11 = v19;
          }
          v10 += 48LL;
        }
        v8 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
        ++v5;
      }
      while ( v5 < *v8 );
    }
LABEL_20:
    _InterlockedExchange64(v6, v7);
    MiFlushSingleTbEntry((__int64)((_QWORD)v6 << 25) >> 16, -1, (v7 & 1) != 0 ? 128 : 1);
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E38F48);
    return 1;
  }
  return result;
}
