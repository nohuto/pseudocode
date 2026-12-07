/*
 * XREFs of EtwpBufferingModeFlush
 * Callers:
 *     EtwpFlushTrace
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCreateLogFile
 *     EtwpFinalizeHeader
 *     EtwpFindAndLockBufferForFlushing
 *     EtwpFindGuidEntryByGuid
 *     EtwpFlushBuffer
 *     EtwpFlushBufferToLogfile
 *     EtwpGetEnableInfoIndex
 *     EtwpLockUnlockBufferList
 *     EtwpPrepareDirtyBuffer
 *     EtwpPrepareHeader
 *     EtwpQueryUsedProcessorCount
 *     EtwpSendDataBlock
 *     EtwpWaitForBufferReferenceCount
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetPrcb
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 __fastcall EtwpBufferingModeFlush(unsigned int *a1)
{
  unsigned int v1; // r15d
  __int64 v3; // r12
  __int64 v4; // rcx
  unsigned int UsedProcessorCount; // esi
  unsigned int v6; // r13d
  unsigned int v7; // ebx
  _QWORD *v8; // r8
  unsigned __int64 v9; // rdx
  unsigned __int32 v10; // eax
  signed __int64 i; // rcx
  signed __int64 v12; // rax
  __int64 *v13; // rdi
  unsigned int v14; // r10d
  signed __int64 v15; // rsi
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *GuidEntryByGuid; // rax
  __int64 v19; // rdi
  void *v20; // rcx
  int v21; // r13d
  __int64 v22; // r15
  unsigned int *v23; // rcx
  __int64 v24; // rbx
  bool j; // zf
  __int64 v26; // rbx
  int v27; // r15d
  _QWORD *v28; // rbx
  unsigned int v29; // edx
  __int64 v30; // r8
  signed __int64 v31; // r9
  signed __int64 v32; // rax
  unsigned int *v33; // rdx
  __int64 v34; // rcx
  signed __int64 v35; // r8
  __int64 v36; // r10
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v38; // rbx
  __int64 *v39; // rax
  __int64 *v40; // rsi
  __int64 v41; // rax
  signed __int64 v42; // rax
  _QWORD **v43; // r15
  __int16 v44; // dx
  _QWORD *m; // rsi
  signed __int64 v46; // rax
  signed __int64 v47; // rdx
  unsigned __int64 v48; // rtt
  signed __int64 v49; // rax
  signed __int64 v50; // rdx
  unsigned __int64 v51; // rtt
  __int64 v52; // r15
  __int64 v53; // rsi
  __int64 v54; // rdx
  signed __int32 v55; // esi
  signed __int32 v56; // edi
  unsigned int *v57; // rdi
  unsigned __int64 v58; // rdx
  __int64 v59; // r8
  char *k; // rax
  unsigned int *v61; // rcx
  signed __int32 v62; // eax
  signed __int64 v63; // rtt
  signed __int64 v64; // rtt
  int LogFile; // [rsp+28h] [rbp-59h]
  unsigned int v66; // [rsp+2Ch] [rbp-55h] BYREF
  _DWORD v67[19]; // [rsp+30h] [rbp-51h] BYREF
  __int16 v68; // [rsp+7Eh] [rbp-3h]
  int v69; // [rsp+A0h] [rbp+1Fh]

  v1 = a1[1];
  v3 = *a1;
  v66 = 0;
  UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
  if ( (unsigned __int8)EtwpBootPhase > 3u )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 816), 4u);
  }
  if ( !*(_QWORD *)(v4 + 192) )
  {
    return 0LL;
  }
  LogFile = EtwpCreateLogFile(v4, 0, 0LL);
  v6 = LogFile;
  if ( LogFile >= 0 )
  {
    if ( (a1[3] & 0x40000) == 0 )
    {
      if ( UsedProcessorCount )
      {
        do
        {
          v7 = v66;
          if ( (a1[3] & 0x10000000) != 0 )
          {
            v8 = a1 + 32;
          }
          else
          {
            v41 = *((_QWORD *)a1 + 170);
            if ( v41 == EtwpHostSiloState )
            {
              v8 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(KeGetPrcb(v66) + 35752) + 320LL) + 8 * v3);
            }
            else
            {
              v8 = (_QWORD *)(*(_QWORD *)(((unsigned __int64)v66 << 6) + *(_QWORD *)(v41 + 4416)) + 8 * v3);
            }
          }
          v9 = *v8 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v9 )
          {
            v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), v1);
            if ( v10 <= v1 )
            {
              *(_DWORD *)(v9 + 4) = v10;
            }
            _m_prefetchw(v8);
            for ( i = *v8; (v9 ^ i) <= 0xF; i = v12 )
            {
              v12 = _InterlockedCompareExchange64(v8, 0LL, i);
              if ( i == v12 )
              {
                break;
              }
            }
            if ( (i & 0xFFFFFFFFFFFFFFF0uLL) == v9 )
            {
              _InterlockedAdd((volatile signed __int32 *)((i & 0xFFFFFFFFFFFFFFF0uLL) + 12), -(i & 0xF));
              EtwpPrepareDirtyBuffer((__int64)a1, (LARGE_INTEGER *)v9);
            }
            v7 = v66;
          }
          v66 = v7 + 1;
        }
        while ( v7 + 1 < UsedProcessorCount );
      }
      EtwpLockUnlockBufferList((__int64)a1);
      if ( (a1[3] & 0x4000000) == 0 )
      {
        v13 = (__int64 *)(a1 + 398);
        v14 = EtwpQueryUsedProcessorCount((__int64)a1);
        v15 = 0LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 199, *((_QWORD *)a1 + 101), -1LL) != -1 )
        {
          return 3221225539LL;
        }
        if ( *((_QWORD *)a1 + 197) )
        {
          v29 = 0;
          if ( v14 )
          {
            v30 = 0LL;
            do
            {
              v31 = *(_QWORD *)(v30 + *((_QWORD *)a1 + 197));
              v32 = *(_QWORD *)(v30 + *((_QWORD *)a1 + 198));
              if ( v31 > v32 )
              {
                do
                {
                  v63 = v32;
                  v32 = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(*((_QWORD *)a1 + 198) + 8LL * v29),
                          v31,
                          v32);
                }
                while ( v63 != v32 && v31 > v32 );
              }
              ++v29;
              v30 += 8LL;
            }
            while ( v29 < v14 );
          }
        }
        v26 = EtwpFindAndLockBufferForFlushing((__int64)a1, *v13);
        if ( v26 )
        {
          v27 = LogFile;
          do
          {
            EtwpWaitForBufferReferenceCount(v26);
            if ( (unsigned int)EtwpPrepareHeader((__int64)a1, v26, 0) != -2147483614 )
            {
              v27 = EtwpFlushBufferToLogfile((__int64)a1, (unsigned int *)v26);
              if ( !v15 )
              {
                v15 = *(_QWORD *)(v26 + 16);
              }
            }
            _InterlockedAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL);
            _InterlockedExchange((volatile __int32 *)(v26 + 44), 0);
            if ( v27 < 0 )
            {
              break;
            }
            v26 = EtwpFindAndLockBufferForFlushing((__int64)a1, *v13);
          }
          while ( v26 );
          LogFile = v27;
        }
        v28 = a1 + 398;
        if ( *((_QWORD *)a1 + 198) )
        {
          v33 = (unsigned int *)*((_QWORD *)a1 + 10);
          if ( v33 != a1 + 20 )
          {
            while ( v33 )
            {
              v34 = *((_QWORD *)v33 + 2);
              v35 = *(_QWORD *)(v34 + 16);
              v36 = *(unsigned __int16 *)(v34 + 40);
              if ( v35 < v15 && *(_QWORD *)(v34 + 24) <= *v13 )
              {
                v42 = *(_QWORD *)(*((_QWORD *)a1 + 198) + 8 * v36);
                do
                {
                  if ( v35 <= v42 )
                  {
                    break;
                  }
                  v64 = v42;
                  v42 = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(*((_QWORD *)a1 + 198) + 8 * v36),
                          v35,
                          v42);
                }
                while ( v64 != v42 );
              }
              v33 = *(unsigned int **)v33;
              if ( v33 == a1 + 20 )
              {
                v33 = 0LL;
              }
            }
          }
        }
LABEL_38:
        EtwpFinalizeHeader((__int64)a1, 0);
        a1[62] = 0;
        *v28 = -1LL;
LABEL_39:
        v6 = LogFile;
        goto LABEL_24;
      }
      EtwpBufferingModeCompressionFlush((__int64)a1);
      v21 = LogFile;
      v22 = *((_QWORD *)a1 + 101) + 1LL;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v22 < 0 )
              {
                goto LABEL_116;
              }
              --v22;
              v23 = (unsigned int *)*((_QWORD *)a1 + 10);
              v24 = 0LL;
              for ( j = v23 == a1 + 20; ; j = v23 == a1 + 20 )
              {
                if ( j )
                {
                  v23 = 0LL;
                }
                if ( !v23 )
                {
                  break;
                }
                v54 = *(_QWORD *)(*((_QWORD *)v23 + 2) + 24LL);
                if ( v54 == v22 )
                {
                  v24 = *((_QWORD *)v23 + 2);
                  break;
                }
                if ( v54 < v22 && (!v24 || v54 > *(_QWORD *)(v24 + 24)) )
                {
                  v24 = *((_QWORD *)v23 + 2);
                }
                v23 = *(unsigned int **)v23;
              }
              if ( !v24 )
              {
LABEL_116:
                LogFile = v21;
                v28 = a1 + 398;
                goto LABEL_38;
              }
              v55 = *(_DWORD *)(v24 + 44);
              if ( v55 == 5 || v55 == 4 )
              {
                v56 = _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 44), 3, v55);
                if ( v55 == v56 )
                {
                  break;
                }
              }
            }
            if ( *(_QWORD *)(v24 + 24) == v22 )
            {
              break;
            }
            _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 44), v55, 3);
          }
          EtwpWaitForBufferReferenceCount(v24);
          if ( v56 != 5 )
          {
            break;
          }
          if ( *(_DWORD *)(v24 + 8) == 72 )
          {
            _InterlockedExchange((volatile __int32 *)(v24 + 44), 0);
          }
          else
          {
            v57 = (unsigned int *)(v24 + 72);
            v58 = v24 + *(unsigned int *)(v24 + 8);
            *(_QWORD *)(v24 + 104) = 0LL;
            v59 = *(unsigned int *)(v24 + 72);
            for ( k = (char *)(v24 + 72 + v59); (unsigned __int64)k < v58; k = (char *)v57 + *v57 )
            {
              v61 = v57;
              v57 = (unsigned int *)((char *)v57 + (unsigned int)v59);
              *((_QWORD *)v57 + 4) = v61;
              LODWORD(v59) = *v57;
            }
            do
            {
              if ( (unsigned int)EtwpPrepareHeader((__int64)a1, (__int64)v57, 64) != -2147483614 )
              {
                v21 = EtwpFlushBufferToLogfile((__int64)a1, v57);
              }
              v57 = (unsigned int *)*((_QWORD *)v57 + 4);
            }
            while ( v57 );
            v62 = 5;
LABEL_115:
            _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 44), v55, v62);
            if ( v21 < 0 )
            {
              goto LABEL_116;
            }
          }
        }
        if ( v56 == 4 )
        {
          if ( (unsigned int)EtwpPrepareHeader((__int64)a1, v24, 0) != -2147483614 )
          {
            v21 = EtwpFlushBufferToLogfile((__int64)a1, (unsigned int *)v24);
          }
          v62 = 4;
          goto LABEL_115;
        }
      }
    }
    memset_0(v67, 0, 0x78uLL);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    GuidEntryByGuid = EtwpFindGuidEntryByGuid(CurrentServerSiloGlobals[104], qword_140013FD0, 0);
    v19 = (__int64)GuidEntryByGuid;
    if ( GuidEntryByGuid )
    {
      CurrentThread = KeGetCurrentThread();
      v38 = GuidEntryByGuid + 83;
      --CurrentThread->KernelApcDisable;
      v39 = KeAbPreAcquire((__int64)(GuidEntryByGuid + 83), 0LL, 0LL);
      v40 = v39;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v38, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v38, (char *)v39, (__int64)v38);
      }
      if ( v40 )
      {
        *((_BYTE *)v40 + 10) = 1;
      }
      v43 = (_QWORD **)(v19 + 56);
      *(_QWORD *)(v19 + 672) = KeGetCurrentThread();
      if ( *v43 != v43 && EtwpGetEnableInfoIndex(v19, *a1, &v66) )
      {
        v67[0] = 3;
        v69 = 2;
        v67[18] = 2;
        v68 = v44;
        for ( m = *v43; m != v43; m = (_QWORD *)*m )
        {
          EtwpSendDataBlock((__int64)m, v67);
        }
        *(_QWORD *)(v19 + 672) = 0LL;
        _m_prefetchw(v38);
        v49 = *v38;
        v50 = *v38 - 16;
        if ( (*v38 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v50 = 0LL;
        }
        if ( (v49 & 2) != 0
          || (v51 = *v38, v51 != _InterlockedCompareExchange64((volatile signed __int64 *)v38, v50, v49)) )
        {
          ExfReleasePushLock(v38);
        }
        KeAbPostRelease((ULONG_PTR)v38);
        KeLeaveCriticalRegion();
        v52 = _InterlockedExchange64((volatile __int64 *)a1 + 16, 0LL);
        if ( v52 )
        {
          do
          {
            v53 = *(_QWORD *)(v52 + 32);
            EtwpWaitForBufferReferenceCount(v52);
            *(_QWORD *)(v52 + 56) = 0LL;
            *(_QWORD *)(v52 + 64) = 0LL;
            v6 = EtwpFlushBuffer((__int64)a1, v52, v53 == 0);
            *(_WORD *)(v52 + 52) = 0;
            guard_dispatch_icall_no_overrides(v6);
            v52 = v53;
          }
          while ( v53 );
        }
        else
        {
          v6 = LogFile;
        }
        EtwpFinalizeHeader((__int64)a1, 0);
        goto LABEL_24;
      }
      *(_QWORD *)(v19 + 672) = 0LL;
      v46 = *v38;
      v47 = *v38 - 16;
      if ( (*v38 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v47 = 0LL;
      }
      _m_prefetchw(v38);
      if ( (v46 & 2) != 0
        || (v48 = *v38, v48 != _InterlockedCompareExchange64((volatile signed __int64 *)v38, v47, v46)) )
      {
        ExfReleasePushLock(v38);
      }
      KeAbPostRelease((ULONG_PTR)v38);
      KeLeaveCriticalRegion();
      goto LABEL_39;
    }
  }
LABEL_24:
  v20 = (void *)*((_QWORD *)a1 + 100);
  if ( v20 )
  {
    ZwClose(v20);
    *((_QWORD *)a1 + 100) = 0LL;
  }
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 38));
  return v6;
}
