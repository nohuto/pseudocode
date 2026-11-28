/*
 * XREFs of RegNotifyChangeKeyValue @ 0x180049CD0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     EnumStateClear @ 0x18004C594 (EnumStateClear.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     BaseRegNotifyClassKey @ 0x1800BCE98 (BaseRegNotifyClassKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegNotifyChangeKeyValue(
        HKEY hKey,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        HANDLE hEvent,
        BOOL fAsynchronous)
{
  HKEY *v5; // r14
  BOOLEAN Asynchroneous; // bp
  BOOLEAN WatchSubtree; // bl
  LSTATUS v10; // r15d
  int v11; // eax
  ULONG v12; // ebp
  HANDLE v13; // rcx
  HANDLE v14; // rsi
  _QWORD *v15; // rcx
  _QWORD *v16; // rdi
  _QWORD *j; // rbx
  int v18; // eax
  __int64 v19; // rbx
  _QWORD *v21; // rax
  HANDLE v22; // rcx
  HANDLE v23; // rsi
  _QWORD *v24; // rcx
  _QWORD *v25; // rdi
  _QWORD *i; // rbx
  int v27; // eax
  __int64 v28; // rbx
  _QWORD *v29; // rax
  bool v30; // zf
  _QWORD *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rdx
  _QWORD *v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rdx
  _QWORD *v39; // rax
  __int64 v40; // rax
  void *v41; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v42[4]; // [rsp+58h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+8h] BYREF

  v5 = 0LL;
  KeyHandle = 0LL;
  v41 = 0LL;
  Asynchroneous = bWatchSubtree;
  v42[0] = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  WatchSubtree = fAsynchronous;
  if ( fAsynchronous && !hEvent )
    return 87;
  v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v41, v42);
  if ( v10 )
  {
    v22 = v41;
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
          RtlEnterCriticalSection(&stru_1803AF478);
          v24 = (_QWORD *)qword_1803AF4B8;
          if ( qword_1803AF4B8 )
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
                    v38 = (_QWORD *)i[1];
                    v39 = (_QWORD *)*i;
                    if ( v38 )
                      *v38 = v39;
                    if ( v39 )
                      v39[1] = v38;
                    v40 = v24[3];
                    if ( v40 )
                    {
                      *i = v40;
                      *(_QWORD *)(v24[3] + 8LL) = i;
                    }
                    v24[3] = i;
                    i[1] = 0LL;
                  }
                  v29 = (_QWORD *)*i;
                  v24[3] = *i;
                  if ( v29 )
                    v29[1] = 0LL;
                  EnumStateClear(i);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                  break;
                }
              }
              v24 = v25;
            }
            while ( v25 );
          }
          RtlLeaveCriticalSection(&stru_1803AF478);
          v22 = KeyHandle;
        }
        v27 = NtClose(v22);
        if ( v27 < 0 )
          RtlNtStatusToDosError(v27);
        else
          KeyHandle = 0LL;
      }
    }
    v28 = v42[0];
    if ( v42[0] )
    {
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v30 = (*(_DWORD *)(v28 + 8))-- == 1;
      if ( v30 )
      {
        v33 = *(_QWORD **)(v28 + 16);
        v34 = v33[1];
        if ( v28 != v34 || *(_QWORD *)v28 != *v33 )
        {
          v5 = (HKEY *)v28;
          *(_QWORD *)(*(_QWORD *)(v28 + 16) + 8LL) = RemoveUnitFromList(v34, v28);
        }
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( v5 )
      {
        RegCloseKey(*v5);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
    }
    return v10;
  }
  else if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    CLOSE_LOCAL_HANDLE_INTERNAL(v41, v42[0]);
    return 6;
  }
  else
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      v11 = BaseRegNotifyClassKey(KeyHandle, hEvent, Asynchroneous, WatchSubtree);
    else
      v11 = NtNotifyChangeKey(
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
    if ( v11 < 0 )
      v12 = RtlNtStatusToDosError(v11);
    else
      v12 = 0;
    v13 = v41;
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
          RtlEnterCriticalSection(&stru_1803AF478);
          v15 = (_QWORD *)qword_1803AF4B8;
          if ( qword_1803AF4B8 )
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
                    v35 = (_QWORD *)j[1];
                    v36 = (_QWORD *)*j;
                    if ( v35 )
                      *v35 = v36;
                    if ( v36 )
                      v36[1] = v35;
                    v37 = v15[3];
                    if ( v37 )
                    {
                      *j = v37;
                      *(_QWORD *)(v15[3] + 8LL) = j;
                    }
                    v15[3] = j;
                    j[1] = 0LL;
                  }
                  v21 = (_QWORD *)*j;
                  v15[3] = *j;
                  if ( v21 )
                    v21[1] = 0LL;
                  EnumStateClear(j);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, j);
                  break;
                }
              }
              v15 = v16;
            }
            while ( v16 );
          }
          RtlLeaveCriticalSection(&stru_1803AF478);
          v13 = KeyHandle;
        }
        v18 = NtClose(v13);
        if ( v18 < 0 )
          RtlNtStatusToDosError(v18);
        else
          KeyHandle = 0LL;
      }
    }
    v19 = v42[0];
    if ( v42[0] )
    {
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v30 = (*(_DWORD *)(v19 + 8))-- == 1;
      if ( v30 )
      {
        v31 = *(_QWORD **)(v19 + 16);
        v32 = v31[1];
        if ( v19 != v32 || *(_QWORD *)v19 != *v31 )
        {
          v5 = (HKEY *)v19;
          *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v32, v19);
        }
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( v5 )
      {
        RegCloseKey(*v5);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
    }
    return v12;
  }
}
