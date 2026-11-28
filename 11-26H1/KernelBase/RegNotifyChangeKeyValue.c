/*
 * XREFs of RegNotifyChangeKeyValue @ 0x18005AEB0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     BaseRegNotifyClassKey @ 0x1800BFE60 (BaseRegNotifyClassKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegNotifyChangeKeyValue(
        HKEY hKey,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        HANDLE hEvent,
        BOOL fAsynchronous)
{
  BOOLEAN Asynchroneous; // bp
  BOOLEAN WatchSubtree; // bl
  LSTATUS v9; // r14d
  int v10; // eax
  ULONG v11; // ebp
  HANDLE v12; // rcx
  _DWORD *v13; // r14
  HANDLE v14; // rsi
  _QWORD *v15; // rcx
  _QWORD *v16; // rdi
  _QWORD *j; // rbx
  int v18; // eax
  _QWORD *v20; // rax
  HANDLE v21; // rcx
  _DWORD *v22; // r15
  HANDLE v23; // rsi
  _QWORD *v24; // rcx
  _QWORD *v25; // rdi
  _QWORD *i; // rbx
  int v27; // eax
  _QWORD *v28; // rax
  bool v29; // zf
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rdx
  _QWORD *v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // rdx
  _QWORD *v38; // rax
  __int64 v39; // rax
  HANDLE KeyHandle; // [rsp+50h] [rbp-38h] BYREF
  void *v41; // [rsp+58h] [rbp-30h] BYREF
  PVOID P; // [rsp+90h] [rbp+8h] BYREF

  KeyHandle = 0LL;
  v41 = 0LL;
  Asynchroneous = bWatchSubtree;
  P = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  WatchSubtree = fAsynchronous;
  if ( fAsynchronous && !hEvent )
    return 87;
  v9 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v41, &P);
  if ( v9 )
  {
    v21 = v41;
    v22 = P;
    KeyHandle = v41;
    if ( v41 )
    {
      if ( v41 == (void *)-2147483644LL || v41 == (void *)-2147483568LL || v41 == (void *)-2147483552LL )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v41) )
          PerfRegCloseKey(&KeyHandle);
      }
      else
      {
        if ( ((unsigned __int8)v41 & 2) != 0 )
        {
          RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
          v23 = KeyHandle;
          RtlEnterCriticalSection(&CriticalSection);
          v24 = (_QWORD *)qword_1803B0368;
          if ( qword_1803B0368 )
          {
            do
            {
              v25 = (_QWORD *)*v24;
              for ( i = (_QWORD *)v24[3]; i; i = (_QWORD *)*i )
              {
                if ( v23 == (HANDLE)i[2] )
                {
                  if ( i != (_QWORD *)v24[3] )
                  {
                    v37 = (_QWORD *)i[1];
                    v38 = (_QWORD *)*i;
                    if ( v37 )
                      *v37 = v38;
                    if ( v38 )
                      v38[1] = v37;
                    v39 = v24[3];
                    if ( v39 )
                    {
                      *i = v39;
                      *(_QWORD *)(v24[3] + 8LL) = i;
                    }
                    v24[3] = i;
                    i[1] = 0LL;
                  }
                  v28 = (_QWORD *)*i;
                  v24[3] = *i;
                  if ( v28 )
                    v28[1] = 0LL;
                  EnumStateClear(i);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                  break;
                }
              }
              v24 = v25;
            }
            while ( v25 );
          }
          RtlLeaveCriticalSection(&CriticalSection);
          v21 = KeyHandle;
        }
        v27 = NtClose(v21);
        if ( v27 < 0 )
          RtlNtStatusToDosError(v27);
        else
          KeyHandle = 0LL;
      }
    }
    if ( v22 )
    {
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v29 = v22[2]-- == 1;
      if ( v29 )
      {
        v32 = (_QWORD *)*((_QWORD *)v22 + 2);
        v33 = v32[1];
        if ( v22 != (_DWORD *)v33 || *(_QWORD *)v22 != *v32 )
        {
          *(_QWORD *)(*((_QWORD *)v22 + 2) + 8LL) = RemoveUnitFromList(v33, (__int64)v22);
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          RegCloseKey(*(HKEY *)v22);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
          return v9;
        }
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    }
    return v9;
  }
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    CLOSE_LOCAL_HANDLE_INTERNAL(v41, P);
    return 6;
  }
  else
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      v10 = BaseRegNotifyClassKey(KeyHandle, hEvent, Asynchroneous, WatchSubtree);
    else
      v10 = NtNotifyChangeKey(
              KeyHandle,
              hEvent,
              0LL,
              0LL,
              &LocalIoStatusBlock,
              dwNotifyFilter,
              Asynchroneous,
              0LL,
              0,
              WatchSubtree);
    if ( v10 < 0 )
      v11 = RtlNtStatusToDosError(v10);
    else
      v11 = 0;
    v12 = v41;
    v13 = P;
    KeyHandle = v41;
    if ( v41 )
    {
      if ( v41 == (void *)-2147483644LL || v41 == (void *)-2147483568LL || v41 == (void *)-2147483552LL )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v41) )
          PerfRegCloseKey(&KeyHandle);
      }
      else
      {
        if ( ((unsigned __int8)v41 & 2) != 0 )
        {
          RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
          v14 = KeyHandle;
          RtlEnterCriticalSection(&CriticalSection);
          v15 = (_QWORD *)qword_1803B0368;
          if ( qword_1803B0368 )
          {
            do
            {
              v16 = (_QWORD *)*v15;
              for ( j = (_QWORD *)v15[3]; j; j = (_QWORD *)*j )
              {
                if ( v14 == (HANDLE)j[2] )
                {
                  if ( j != (_QWORD *)v15[3] )
                  {
                    v34 = (_QWORD *)j[1];
                    v35 = (_QWORD *)*j;
                    if ( v34 )
                      *v34 = v35;
                    if ( v35 )
                      v35[1] = v34;
                    v36 = v15[3];
                    if ( v36 )
                    {
                      *j = v36;
                      *(_QWORD *)(v15[3] + 8LL) = j;
                    }
                    v15[3] = j;
                    j[1] = 0LL;
                  }
                  v20 = (_QWORD *)*j;
                  v15[3] = *j;
                  if ( v20 )
                    v20[1] = 0LL;
                  EnumStateClear(j);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, j);
                  break;
                }
              }
              v15 = v16;
            }
            while ( v16 );
          }
          RtlLeaveCriticalSection(&CriticalSection);
          v12 = KeyHandle;
        }
        v18 = NtClose(v12);
        if ( v18 < 0 )
          RtlNtStatusToDosError(v18);
        else
          KeyHandle = 0LL;
      }
    }
    if ( v13 )
    {
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v29 = v13[2]-- == 1;
      if ( !v29 || (v30 = (_QWORD *)*((_QWORD *)v13 + 2), v31 = v30[1], v13 == (_DWORD *)v31) && *(_QWORD *)v13 == *v30 )
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)v13 + 2) + 8LL) = RemoveUnitFromList(v31, (__int64)v13);
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        RegCloseKey(*(HKEY *)v13);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      }
    }
    return v11;
  }
}
