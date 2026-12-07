/*
 * XREFs of EtwpNotifyDisallowedGuidChange
 * Callers:
 *     EtwpUpdateDisallowedGuids
 * Callees:
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpFindGuidEntryByGuid
 *     EtwpIsGuidAllowed
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateRegEntryEnableMask
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentThreadProcessId
 */

_QWORD *__fastcall EtwpNotifyDisallowedGuidChange(_DWORD *a1, __int64 a2, int a3)
{
  _QWORD *result; // rax
  _QWORD *v7; // rbp
  struct _KTHREAD *CurrentThread; // r9
  unsigned __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 *v11; // rdi
  int v12; // eax
  __m256i *v13; // rsi
  _QWORD *v14; // r14
  _QWORD *v15; // rcx
  _QWORD *v16; // r13
  _QWORD *v17; // r15
  char v18; // bp
  _QWORD *v19; // rax
  __int64 v20; // r13
  __int64 v21; // rcx
  __int16 *v22; // r12
  unsigned int i; // edx
  unsigned __int8 v25; // al
  unsigned __int16 v26; // bx
  unsigned __int16 v27; // di
  bool updated; // al
  bool v29; // bl
  signed __int64 v30; // rax
  signed __int64 v31; // rdx
  __int64 v32; // rtt
  struct _KTHREAD *v33; // rax
  __int64 *v34; // rax
  __int64 *v35; // rdi
  __int64 v36; // rax
  _QWORD *v37; // rax
  signed __int64 v38; // rax
  signed __int64 v39; // rdx
  __int64 v40; // rtt
  __m256i *v41; // [rsp+40h] [rbp-68h] BYREF
  _QWORD *v42; // [rsp+48h] [rbp-60h]
  _QWORD *v43; // [rsp+50h] [rbp-58h]
  _QWORD *v44; // [rsp+58h] [rbp-50h]
  _QWORD *v45; // [rsp+60h] [rbp-48h]
  char v48; // [rsp+C8h] [rbp+20h]
  __m256i *v49; // [rsp+C8h] [rbp+20h]

  v41 = 0LL;
  result = EtwpFindGuidEntryByGuid(*(_QWORD *)(a2 + 1360), a1, 0);
  v45 = result;
  v7 = result;
  if ( result )
  {
    CurrentThread = KeGetCurrentThread();
    v9 = result + 83;
    --CurrentThread->KernelApcDisable;
    v10 = KeAbPreAcquire((__int64)(result + 83), 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, (char *)v10, (__int64)v9);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v7[84] = KeGetCurrentThread();
    v12 = EtwpBuildNotificationPacket((__int64)v7, 0LL, 0, &v41);
    v13 = v41;
    if ( !v12 )
    {
      v41->m256i_i32[0] = 3;
      *(_OWORD *)&v13[1].m256i_u64[1] = *(_OWORD *)a1;
      v13[1].m256i_i32[1] = PsGetCurrentThreadProcessId();
      if ( EtwpIsGuidAllowed(a2, a1) != (a3 == 0) )
      {
        v14 = 0LL;
        v43 = 0LL;
        if ( !v7[82] )
        {
          v15 = (_QWORD *)v7[2];
          if ( v15 != v7 + 2 )
          {
            v14 = v15 - 2;
            v43 = v15 - 2;
          }
        }
        v16 = v7;
        v44 = v7;
        v48 = 0;
        while ( 1 )
        {
          v17 = (_QWORD *)v16[7];
          v42 = v16 + 7;
          if ( v17 != v16 + 7 )
          {
            v18 = v48;
            v19 = v16 + 7;
            do
            {
              v20 = (__int64)v17;
              v17 = (_QWORD *)*v17;
              v21 = *(_QWORD *)(v20 + 40);
              if ( v21 )
              {
                if ( v18 )
                {
                  v21 = *(_QWORD *)(v21 + 656);
                  v22 = (__int16 *)(v20 + 106);
                }
                else
                {
                  v22 = (__int16 *)(v20 + 102);
                }
                if ( !(a3 ? *(_DWORD *)(v21 + 96) == 0 : *v22 == 0) )
                {
                  for ( i = 0; i < 0x10; ++i )
                  {
                    if ( *(unsigned __int16 *)(32LL * i + v21 + 134) == *(_DWORD *)a2
                      && *(_DWORD *)(32 * (i + 4LL) + v21) )
                    {
                      v25 = 1 << i;
                      if ( 1 << i && (a3 || (v25 & *(_BYTE *)v22) != 0) )
                      {
                        v26 = *v22;
                        v27 = v25;
                        EtwpUpdateRegEntryEnableMask(v20, a2, v25, 2, v18, a3);
                        v49 = v13;
                        updated = EtwpCalculateUpdateNotification(v20, v27, v26, *v22, 2, v18, a3, &v41);
                        v13 = v41;
                        v29 = updated;
                        if ( v49 != v41 )
                        {
                          if ( v41 )
                          {
                            EtwpUnreferenceDataBlock(v49->m256i_i32);
                          }
                          else
                          {
                            v13 = v49;
                            v41 = v49;
                          }
                        }
                        if ( v29 )
                        {
                          EtwpSendDataBlock(v20, v13);
                        }
                      }
                      break;
                    }
                  }
                  v19 = v42;
                }
              }
            }
            while ( v17 != v19 );
            v7 = v45;
            v14 = v43;
            v16 = v44;
          }
          if ( v16 != v7 )
          {
            v16[84] = 0LL;
            _m_prefetchw(v16 + 83);
            v38 = v16[83];
            v39 = v38 - 16;
            if ( (v38 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
            {
              v39 = 0LL;
            }
            if ( (v38 & 2) != 0 || (v40 = v16[83], v40 != _InterlockedCompareExchange64(v16 + 83, v39, v38)) )
            {
              ExfReleasePushLock(v16 + 83);
            }
            KeAbPostRelease((ULONG_PTR)(v16 + 83));
            KeLeaveCriticalRegion();
            v13 = v41;
          }
          if ( !v14 )
          {
            break;
          }
          v33 = KeGetCurrentThread();
          v48 = 1;
          v44 = v14;
          v16 = v14;
          --v33->KernelApcDisable;
          v34 = KeAbPreAcquire((__int64)(v14 + 83), 0LL, 0LL);
          v35 = v34;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v14 + 166, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v14 + 83, (char *)v34, (__int64)(v14 + 83));
          }
          if ( v35 )
          {
            *((_BYTE *)v35 + 10) = 1;
          }
          v13 = v41;
          v14[84] = KeGetCurrentThread();
          v36 = v14[2];
          v14 = 0LL;
          v37 = (_QWORD *)(v36 - 16);
          if ( v37 != v7 )
          {
            v14 = v37;
          }
          v43 = v14;
        }
      }
    }
    if ( v13 )
    {
      EtwpUnreferenceDataBlock(v13->m256i_i32);
    }
    v7[84] = 0LL;
    _m_prefetchw(v7 + 83);
    v30 = v7[83];
    v31 = v30 - 16;
    if ( (v30 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v31 = 0LL;
    }
    if ( (v30 & 2) != 0 || (v32 = v7[83], v32 != _InterlockedCompareExchange64(v7 + 83, v31, v30)) )
    {
      ExfReleasePushLock(v7 + 83);
    }
    KeAbPostRelease((ULONG_PTR)(v7 + 83));
    KeLeaveCriticalRegion();
    return (_QWORD *)EtwpUnreferenceGuidEntry(v7);
  }
  return result;
}
