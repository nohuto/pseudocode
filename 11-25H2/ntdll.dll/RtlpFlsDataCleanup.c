/*
 * XREFs of RtlpFlsDataCleanup
 * Callers:
 *     LdrShutdownProcess
 *     LdrShutdownThread
 *     RtlpHpEnvFlsCleanup
 *     RtlProcessFlsData
 * Callees:
 *     ?Cleanup@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$07$03@@SAXPEAU1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpFlsHeapFree
 *     RtlpHpLfhTlsCleanup
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpFlsDataCleanup(PRTL_SRWLOCK SRWLock, _QWORD *a2, char a3)
{
  char v3; // r12
  unsigned int Value; // eax
  unsigned int v7; // ebx
  __int64 v8; // rsi
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // ecx
  unsigned __int64 v14; // r8
  _RTL_SRWLOCK *v15; // rbp
  void (*v16)(void); // rax
  _QWORD *v17; // rcx
  void **v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx

  v3 = a3;
  if ( (a3 & 1) != 0 )
  {
    Value = SRWLock[11].Value;
    if ( Value )
    {
      v7 = 17;
      v8 = Value;
      do
      {
        _BitScanReverse(&v9, v7);
        v10 = v7 ^ (1 << v9);
        v11 = a2[v9 - 2];
        if ( v11 )
        {
          v12 = v11 + 8 * v10;
          if ( *(_QWORD *)(v12 + 8) )
          {
            _BitScanReverse((unsigned int *)&v13, v7);
            v14 = SRWLock[(unsigned int)(v13 - 4) + 1].Value;
            if ( v14 )
            {
              v15 = (_RTL_SRWLOCK *)(v14 + 8 * ((v7 ^ (1 << v13)) + 2LL * (v7 ^ (1 << v13)) + 1));
            }
            else
            {
              v15 = 0LL;
            }
            RtlAcquireSRWLockShared(v15);
            v16 = (void (*)(void))v15[1].Value;
            if ( (unsigned __int64)v16 - 1 <= 0xFFFFFFFFFFFFFFFDuLL && *(_QWORD *)(v12 + 8) )
            {
              if ( v15[2].Value )
              {
                v19 = *(_QWORD *)(v12 + 8);
                v20 = v15[2].Value;
                if ( (char *)v16 == (char *)RtlpHpLfhTlsCleanup )
                {
                  RtlpHpLfhTlsCleanup(v20, v19);
                }
                else
                {
                  ((void (__fastcall *)(__int64, __int64))v16)(v20, v19);
                }
              }
              else
              {
                v16();
              }
              *(_QWORD *)(v12 + 8) = 0LL;
              *((_DWORD *)a2 + 20) &= ~1u;
            }
            RtlReleaseSRWLockShared(v15);
          }
        }
        ++v7;
        --v8;
      }
      while ( v8 );
      v3 = a3;
    }
    RtlAcquireSRWLockExclusive(SRWLock);
    v17 = (_QWORD *)*a2;
    v18 = (void **)a2[1];
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || *v18 != a2 )
    {
      __fastfail(3u);
    }
    *v18 = v17;
    v17[1] = v18;
    RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v3 & 2) != 0 )
  {
    RTL_BINARY_ARRAY<RTLP_FLS_SLOT,8,4>::Cleanup((__int64)(a2 + 2));
    RtlpFlsHeapFree(a2);
  }
}
