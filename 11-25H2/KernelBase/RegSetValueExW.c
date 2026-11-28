/*
 * XREFs of RegSetValueExW @ 0x180047280
 * Callers:
 *     AddExtensionProgId @ 0x1800451D0 (AddExtensionProgId.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180045A58 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     DuplicateKey @ 0x180045F84 (DuplicateKey.c)
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x1800466F8 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800467B8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     RegSetKeyValueW @ 0x180047F70 (RegSetKeyValueW.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     SHRegWriteUSValueW @ 0x1800AA630 (SHRegWriteUSValueW.c)
 *     SetPersistedRegistryValue @ 0x18012D640 (SetPersistedRegistryValue.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18013FF0C (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014099C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180142D30 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180142E44 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x180143C28 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180144254 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K1@Z @ 0x180173484 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV-$vector.c)
 *     ?SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z @ 0x180175EBC (-SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z.c)
 * Callees:
 *     BaseRegSetValueInternal @ 0x1800477B0 (BaseRegSetValueInternal.c)
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     EnumStateClear @ 0x18004C594 (EnumStateClear.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  HKEY *v10; // r12
  BYTE *v11; // r14
  ULONG v12; // edi
  __int64 v13; // rdx
  BYTE *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  int inited; // eax
  ULONG v18; // eax
  HANDLE v19; // rcx
  HANDLE v20; // rsi
  _QWORD *v21; // rcx
  _QWORD *v22; // rdi
  _QWORD *i; // rbx
  int v24; // eax
  __int64 v25; // rbx
  _QWORD *v27; // rax
  unsigned __int64 v28; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // r8
  size_t v33; // rsi
  BYTE *Heap; // rax
  _QWORD *v35; // rdx
  _QWORD *v36; // rax
  __int64 v37; // rax
  LSTATUS v38; // [rsp+30h] [rbp-58h]
  void *v39; // [rsp+40h] [rbp-48h] BYREF
  __int64 v40; // [rsp+48h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+8h] BYREF

  Handle = hKey;
  DestinationString = 0LL;
  v10 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v11 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData);
    return 6;
  }
  if ( Reserved )
    return 87;
  v38 = MapPredefinedHandleInternal(hKey, &Handle, &v39, &v40);
  if ( v38 )
    goto LABEL_16;
  v12 = cbData;
  v13 = cbData >> 1;
  if ( (cbData & 1) != 0 || dwType - 1 > 1 && dwType != 7 )
  {
    v14 = (BYTE *)lpData;
  }
  else
  {
    v14 = (BYTE *)lpData;
    if ( lpData )
    {
      if ( (_DWORD)v13 )
      {
        v32 = (unsigned __int64)&lpData[2 * (unsigned int)(v13 - 1)];
        if ( *(_WORD *)v32 )
        {
          v33 = 2 * v13;
          if ( ((v32 ^ (unsigned __int64)&lpData[2 * v13]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[2 * v13] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v11 = Heap;
            if ( !Heap )
            {
              v38 = 8;
              goto LABEL_16;
            }
            memcpy_0(Heap, v14, v33);
            *(_WORD *)&v11[v33] = 0;
            v12 += 2;
            v14 = v11;
          }
        }
      }
    }
  }
  if ( lpValueName )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( lpValueName[v16] );
    if ( (unsigned __int64)(2 * v16) > 0xFFFF )
    {
      v38 = 87;
      goto LABEL_16;
    }
    do
      ++v15;
    while ( lpValueName[v15] );
    DestinationString.Length = 2 * v15;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
  if ( inited >= 0 )
  {
    DestinationString.Length += 2;
    v28 = (unsigned __int64)Handle;
    if ( ((unsigned __int8)Handle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        v38 = BaseRegSetValue(v28 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, dwType, v14, v12);
      goto LABEL_16;
    }
    v18 = BaseRegSetValueInternal(Handle, &DestinationString, dwType, v14, v12);
  }
  else
  {
    v18 = RtlNtStatusToDosError(inited);
  }
  v38 = v18;
LABEL_16:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  v19 = v39;
  Handle = v39;
  if ( v39 )
  {
    if ( v39 == (void *)-2147483644LL || v39 == (void *)-2147483568LL || v39 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v39 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v20 = Handle;
        RtlEnterCriticalSection(&stru_1803AF478);
        v21 = (_QWORD *)qword_1803AF4B8;
        if ( qword_1803AF4B8 )
        {
          do
          {
            v22 = (_QWORD *)*v21;
            for ( i = (_QWORD *)v21[3]; i; i = (_QWORD *)*i )
            {
              if ( v20 == (HANDLE)i[2] )
              {
                if ( i != (_QWORD *)v21[3] )
                {
                  v35 = (_QWORD *)i[1];
                  v36 = (_QWORD *)*i;
                  if ( v35 )
                    *v35 = v36;
                  if ( v36 )
                    v36[1] = v35;
                  v37 = v21[3];
                  if ( v37 )
                  {
                    *i = v37;
                    *(_QWORD *)(v21[3] + 8LL) = i;
                  }
                  v21[3] = i;
                  i[1] = 0LL;
                }
                v27 = (_QWORD *)*i;
                v21[3] = *i;
                if ( v27 )
                  v27[1] = 0LL;
                EnumStateClear(i);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                break;
              }
            }
            v21 = v22;
          }
          while ( v22 );
        }
        RtlLeaveCriticalSection(&stru_1803AF478);
        v19 = Handle;
      }
      v24 = NtClose(v19);
      if ( v24 < 0 )
        RtlNtStatusToDosError(v24);
      else
        Handle = 0LL;
    }
  }
  v25 = v40;
  if ( v40 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v25 + 8))-- == 1 )
    {
      v30 = *(_QWORD **)(v25 + 16);
      v31 = v30[1];
      if ( v25 != v31 || *(_QWORD *)v25 != *v30 )
      {
        v10 = (HKEY *)v25;
        *(_QWORD *)(*(_QWORD *)(v25 + 16) + 8LL) = RemoveUnitFromList(v31, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    }
  }
  return v38;
}
