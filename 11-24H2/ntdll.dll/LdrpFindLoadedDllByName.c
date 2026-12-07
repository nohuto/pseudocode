/*
 * XREFs of LdrpFindLoadedDllByName
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrGetDllHandleByName
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadDependentModuleInternal
 * Callees:
 *     __security_check_cookie
 *     LdrpEventAddUnicodeString
 *     memset$thunk$772440563353939046
 *     NtSetInformationThread
 *     NtTraceEvent
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockSharedContended
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadIdEx
 */

__int64 __fastcall LdrpFindLoadedDllByName(__int64 a1, unsigned __int16 *a2, int a3, _QWORD *a4, __int64 a5)
{
  char v5; // bp
  __int128 *v7; // r14
  unsigned __int16 v8; // r8
  unsigned __int16 v9; // dx
  __int16 v10; // cx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int16 v13; // dx
  __int64 v14; // rcx
  char v15; // r12
  int v16; // r9d
  int v17; // ebx
  unsigned __int16 *v18; // r10
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // ecx
  char *v23; // r8
  signed __int64 v24; // rax
  _QWORD **v25; // r13
  _QWORD *j; // r15
  _QWORD *v27; // rdi
  __int64 v28; // rax
  unsigned __int16 *v29; // r10
  __int64 v30; // rbp
  unsigned __int16 *v31; // r11
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ebp
  _DWORD *v37; // rdx
  __int64 v38; // rax
  signed __int64 v39; // rax
  char *v40; // rdx
  unsigned int m; // ecx
  char *v42; // rbx
  __int64 v43; // rax
  unsigned __int16 *v44; // r10
  __int64 v45; // rbp
  unsigned __int16 *v46; // r11
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r9
  __int64 v49; // rcx
  unsigned __int8 *v50; // rbx
  _DWORD *SharedData; // rcx
  _BYTE *v52; // rcx
  _BYTE *v54; // rcx
  char *v55; // rcx
  size_t v56; // r15
  _BYTE *Heap; // rdi
  unsigned int v58; // esi
  signed __int64 v59; // r8
  signed __int64 v60; // rtt
  char *v61; // rcx
  size_t v62; // r15
  unsigned int v63; // r14d
  unsigned int v64; // r13d
  char v65; // cl
  _QWORD *v66; // rcx
  __int64 k; // rdx
  __int64 v68; // rcx
  signed __int64 v69; // r8
  __int64 v70; // rdx
  signed __int64 v71; // rdx
  signed __int64 v72; // rtt
  _RTL_SRWLOCK *v73; // rdi
  _QWORD *v74; // r9
  __int64 v75; // rcx
  __int64 v76; // rax
  bool v77; // zf
  signed __int64 v78; // rax
  __int64 v79; // rbx
  void *v80; // rax
  signed __int64 v81; // rax
  _QWORD *v82; // rax
  int v83; // [rsp+20h] [rbp-508h] BYREF
  __int128 *v84; // [rsp+28h] [rbp-500h]
  _QWORD ThreadInformation[2]; // [rsp+30h] [rbp-4F8h] BYREF
  __int128 v86; // [rsp+40h] [rbp-4E8h] BYREF
  _QWORD *v87; // [rsp+50h] [rbp-4D8h]
  _BYTE v88[576]; // [rsp+60h] [rbp-4C8h] BYREF
  _BYTE Fields[576]; // [rsp+2A0h] [rbp-288h] BYREF

  ThreadInformation[0] = a5;
  v5 = a3;
  v87 = a4;
  v83 = a3;
  v7 = (__int128 *)a1;
  v84 = (__int128 *)a1;
  v86 = 0LL;
  if ( !a1 )
  {
    v8 = *a2;
    v9 = v8 >> 1;
    if ( v8 >> 1 )
    {
      do
      {
        v10 = *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v9 - 2);
        if ( v10 == 92 )
        {
          break;
        }
        if ( v10 == 47 )
        {
          break;
        }
        --v9;
      }
      while ( v9 );
    }
    v11 = *((_QWORD *)a2 + 1);
    v7 = &v86;
    v12 = v9;
    v13 = 2 * v9;
    v84 = &v86;
    LOWORD(v86) = v8 - v13;
    v14 = v11 + 2 * v12;
    LOWORD(v11) = a2[1] - v13;
    *((_QWORD *)&v86 + 1) = v14;
    WORD1(v86) = v11;
  }
  v15 = 0;
  v16 = *(unsigned __int16 *)v7 >> 1;
  v17 = 0;
  v18 = (unsigned __int16 *)*((_QWORD *)v7 + 1);
  if ( v16 )
  {
    do
    {
      v19 = *v18++;
      --v16;
      if ( (unsigned int)v19 >= 0x61 )
      {
        if ( (unsigned int)v19 > 0x7A )
        {
          if ( qword_1801D2038 && (unsigned __int16)v19 >= 0xC0u )
          {
            LOWORD(v19) = *(_WORD *)(qword_1801D2038
                                   + 2
                                   * ((v19 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801D2038
                                                          + 2LL
                                                          * (((unsigned __int8)v19 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                               + 2 * (v19 >> 8))))))
                        + v19;
          }
        }
        else
        {
          LOWORD(v19) = v19 - 32;
        }
      }
      v17 = (unsigned __int16)v19 + 65599 * v17;
    }
    while ( v16 );
    v5 = v83;
  }
  if ( !v17 )
  {
    v17 = 0x80000000;
    v84 = v7;
  }
  v20 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v23 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v23 )
      {
        v20 = (__int64)&SchedulerSharedDataSlot[8 * i];
        if ( v23 )
        {
          *(_QWORD *)v23 = &LdrpModuleDatatableLock;
        }
        break;
      }
    }
  }
  v24 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, 17LL, 0LL);
  if ( v24 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&LdrpModuleDatatableLock, v20, v24);
  }
  v25 = (_QWORD **)((char *)&LdrpHashTable + 16 * (v17 & 0x1F));
  for ( j = *v25; ; j = (_QWORD *)*j )
  {
    if ( j == v25 )
    {
      v36 = -1073741515;
      goto LABEL_51;
    }
    v27 = j - 14;
    if ( v17 != *((_DWORD *)j + 38) || (v5 & 8) != 0 && (v27[13] & 1) == 0 )
    {
      continue;
    }
    if ( !a2 )
    {
      break;
    }
    v28 = *a2;
    if ( (_WORD)v28 == *((_WORD *)v27 + 36) )
    {
      v29 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      v30 = v27[10] - (_QWORD)v29;
      v31 = (unsigned __int16 *)((char *)v29 + v28);
      while ( v29 < v31 )
      {
        v32 = *v29;
        v33 = *(unsigned __int16 *)((char *)v29 + v30);
        if ( (_WORD)v32 != (_WORD)v33 )
        {
          v34 = qword_1801D2038;
          if ( (unsigned int)v32 >= 0x61 )
          {
            if ( (unsigned int)v32 > 0x7A )
            {
              if ( qword_1801D2038 && (unsigned __int16)v32 >= 0xC0u )
              {
                v34 = qword_1801D2038;
                LOWORD(v32) = *(_WORD *)(qword_1801D2038
                                       + 2
                                       * ((v32 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801D2038
                                                              + 2LL
                                                              * (*(unsigned __int16 *)(qword_1801D2038 + 2 * (v32 >> 8))
                                                               + (unsigned int)((unsigned __int8)v32 >> 4)))))
                            + v32;
              }
            }
            else
            {
              LOWORD(v32) = v32 - 32;
            }
          }
          if ( (unsigned int)v33 >= 0x61 )
          {
            if ( (unsigned int)v33 > 0x7A )
            {
              if ( v34 )
              {
                if ( (unsigned __int16)v33 >= 0xC0u )
                {
                  LOWORD(v33) = *(_WORD *)(qword_1801D2038
                                         + 2
                                         * ((v33 & 0xF)
                                          + *(unsigned __int16 *)(qword_1801D2038
                                                                + 2LL
                                                                * (*(unsigned __int16 *)(v34 + 2 * (v33 >> 8))
                                                                 + (unsigned int)((unsigned __int8)v33 >> 4)))))
                              + v33;
                }
              }
            }
            else
            {
              LOWORD(v33) = v33 - 32;
            }
          }
          if ( (_WORD)v32 != (_WORD)v33 )
          {
            goto LABEL_60;
          }
        }
        ++v29;
      }
      goto LABEL_46;
    }
LABEL_61:
    ;
  }
  if ( (v27[13] & 0x10000000) != 0 )
  {
    goto LABEL_61;
  }
  v43 = *(unsigned __int16 *)v7;
  if ( (_WORD)v43 != *((_WORD *)v27 + 44) )
  {
    goto LABEL_61;
  }
  v44 = (unsigned __int16 *)*((_QWORD *)v7 + 1);
  v45 = v27[12] - (_QWORD)v44;
  v46 = (unsigned __int16 *)((char *)v44 + v43);
  while ( v44 < v46 )
  {
    v47 = *v44;
    v48 = *(unsigned __int16 *)((char *)v44 + v45);
    if ( (_WORD)v47 != (_WORD)v48 )
    {
      v49 = qword_1801D2038;
      if ( (unsigned int)v47 >= 0x61 )
      {
        if ( (unsigned int)v47 > 0x7A )
        {
          if ( qword_1801D2038 && (unsigned __int16)v47 >= 0xC0u )
          {
            v49 = qword_1801D2038;
            LOWORD(v47) = *(_WORD *)(qword_1801D2038
                                   + 2
                                   * ((v47 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801D2038
                                                          + 2LL
                                                          * (*(unsigned __int16 *)(qword_1801D2038 + 2 * (v47 >> 8))
                                                           + (unsigned int)((unsigned __int8)v47 >> 4)))))
                        + v47;
          }
        }
        else
        {
          LOWORD(v47) = v47 - 32;
        }
      }
      if ( (unsigned int)v48 >= 0x61 )
      {
        if ( (unsigned int)v48 > 0x7A )
        {
          if ( v49 && (unsigned __int16)v48 >= 0xC0u )
          {
            LOWORD(v48) = *(_WORD *)(qword_1801D2038
                                   + 2
                                   * ((v48 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801D2038
                                                          + 2LL
                                                          * (*(unsigned __int16 *)(v49 + 2 * (v48 >> 8))
                                                           + (unsigned int)((unsigned __int8)v48 >> 4)))))
                        + v48;
          }
        }
        else
        {
          LOWORD(v48) = v48 - 32;
        }
      }
      if ( (_WORD)v47 != (_WORD)v48 )
      {
LABEL_60:
        v5 = v83;
        goto LABEL_61;
      }
    }
    ++v44;
  }
LABEL_46:
  v35 = v27[19];
  v84 = v7;
  if ( *(_DWORD *)(v35 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v35 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v27 + 69);
  }
  v36 = 0;
  v37 = (_DWORD *)ThreadInformation[0];
  *v87 = v27;
  if ( v37 )
  {
    v38 = v27[19];
    v84 = v7;
    *v37 = *(_DWORD *)(v38 + 56);
  }
LABEL_51:
  v39 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, 0LL, 17LL);
  if ( v39 != 17 )
  {
    if ( (v39 & 1) == 0 )
    {
      RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
    }
    while ( (v39 & 2) == 0 )
    {
      v59 = 0LL;
      if ( (v39 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
      {
        v59 = v39 - 16;
      }
      v60 = v39;
      v39 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, v59, v39);
      if ( v60 == v39 )
      {
        goto LABEL_52;
      }
    }
    if ( (v39 & 8) != 0 )
    {
      v66 = (_QWORD *)(v39 & 0xFFFFFFFFFFFFFFF0uLL);
      for ( k = *(_QWORD *)((v39 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !k; k = v66[1] )
      {
        v66 = (_QWORD *)*v66;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(k + 32), 0xFFFFFFFF) > 1 )
      {
        goto LABEL_52;
      }
      v68 = -9LL;
    }
    else
    {
      v68 = -1LL;
    }
    do
    {
      v69 = v39 & 6;
      if ( v69 == 2 )
      {
        v70 = v68 + 4;
      }
      else
      {
        v70 = v68;
      }
      v71 = v39 + v70;
      v72 = v39;
      v39 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, v71, v39);
    }
    while ( v72 != v39 );
    v84 = v7;
    if ( v69 == 2 )
    {
      v73 = &LdrpModuleDatatableLock;
      v84 = v7;
      while ( 1 )
      {
        while ( (v71 & 1) != 0 )
        {
          v81 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, v71 - 4, v71);
          v77 = v71 == v81;
          v71 = v81;
          if ( v77 )
          {
            goto LABEL_52;
          }
        }
        v74 = (_QWORD *)(v71 & 0xFFFFFFFFFFFFFFF0uLL);
        v75 = *(_QWORD *)((v71 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v75 )
        {
          do
          {
            v82 = v74;
            v74 = (_QWORD *)*v74;
            v74[2] = v82;
            v75 = v74[1];
          }
          while ( !v75 );
          if ( v74 != (_QWORD *)(v71 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v71 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v75;
          }
        }
        if ( (*(_DWORD *)(v75 + 36) & 1) != 0 )
        {
          v76 = *(_QWORD *)(v75 + 16);
          if ( v76 )
          {
            break;
          }
        }
        v73 = 0LL;
        v78 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, 0LL, v71);
        v77 = v71 == v78;
        v71 = v78;
        if ( v77 )
        {
          goto LABEL_151;
        }
      }
      *(_QWORD *)((v71 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v76;
      *(_QWORD *)(v75 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpModuleDatatableLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_151:
        v79 = *(_QWORD *)(v75 + 16);
        v80 = *(void **)(v75 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v75 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v75 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v80, v73);
        }
        v75 = v79;
      }
      while ( v79 );
    }
  }
LABEL_52:
  v40 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v40 )
  {
    for ( m = 0; m < 8; ++m )
    {
      v42 = &v40[8 * m];
      if ( (*(_QWORD *)v42 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpModuleDatatableLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        if ( v42 )
        {
          *v42 |= 2u;
          if ( v42[7] < 0 )
          {
            ThreadInformation[1] = 0LL;
            ThreadInformation[0] = (v42 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
          }
          *(_QWORD *)v42 = 0LL;
        }
        break;
      }
    }
  }
  v50 = (_BYTE *)(&SharedUserData + 900);
  SharedData = NtCurrentPeb()->SharedData;
  if ( a2 )
  {
    if ( SharedData && *SharedData )
    {
      v52 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v52 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v52 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v61 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v61 & 0x20) != 0 )
      {
        v62 = 576LL;
        memset_thunk_772440563353939046(v88, 0, 0x240uLL);
        Heap = v88;
        v63 = *a2 + 2;
        v64 = *a2 + 44;
        if ( v63 <= 0x214 || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)*a2 + 44)) != 0LL )
        {
          if ( v64 > 0x240 )
          {
            v62 = v64;
          }
          memset_thunk_772440563353939046(Heap, 0, v62);
          v65 = 0;
          *((_WORD *)Heap + 3) = 5280;
          *((_QWORD *)Heap + 4) = 0LL;
          Heap[40] = 0;
          if ( v36 < 0 )
          {
            v65 = 3;
          }
          Heap[41] = v65;
          LdrpEventAddUnicodeString((__int64)a2, (_WORD *)Heap + 21, v63, &v83);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v50 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          }
          NtTraceEvent((HANDLE)*v50, 0x402u, v64 - 32, Heap);
          if ( v88 != Heap )
          {
            goto LABEL_101;
          }
        }
      }
    }
  }
  else
  {
    if ( SharedData && *SharedData )
    {
      v54 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v54 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v54 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v55 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v55 & 0x20) != 0 )
      {
        v56 = 576LL;
        memset_thunk_772440563353939046(Fields, 0, 0x240uLL);
        Heap = Fields;
        v58 = 0;
        if ( v7 )
        {
          v58 = *(unsigned __int16 *)v7 + 2;
        }
        if ( v58 <= 0x214 || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v58 + 42)) != 0LL )
        {
          if ( v58 + 42 > 0x240 )
          {
            v56 = v58 + 42;
          }
          memset_thunk_772440563353939046(Heap, 0, v56);
          *((_QWORD *)Heap + 4) = 0LL;
          *((_WORD *)Heap + 3) = 5280;
          if ( v36 < 0 )
          {
            v15 = 3;
          }
          Heap[40] = 0;
          Heap[41] = v15;
          if ( v58 )
          {
            LdrpEventAddUnicodeString((__int64)v84, (_WORD *)Heap + 21, v58, &v83);
          }
          if ( RtlGetCurrentServiceSessionId() )
          {
            v50 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          }
          NtTraceEvent((HANDLE)*v50, 0x402u, v58 + 10, Heap);
          if ( Fields != Heap )
          {
LABEL_101:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          }
        }
      }
    }
  }
  return (unsigned int)v36;
}
