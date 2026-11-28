/*
 * XREFs of RegCreateKeyExInternalW @ 0x18005A850
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     RegCreateKeyExW @ 0x1800594A0 (RegCreateKeyExW.c)
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegSetKeyValueW @ 0x18006EA60 (RegSetKeyValueW.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18006EE14 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006F3A0 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x18006FE98 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18007024C (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800714F4 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18009BC98 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E52E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180107240 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x180114FE0 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ @ 0x180124AD0 (-EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18012D804 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     SetPersistedRegistryValue @ 0x180137140 (SetPersistedRegistryValue.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180148DB0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1801490BC (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     _lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator() @ 0x180149BAC (_lambda_24ba7880f722b17e98f1ec7135e0ae99_--operator().c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x1801788EC (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        void *a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  HKEY *v12; // rsi
  HANDLE *v13; // r15
  ULONG v14; // r12d
  int inited; // eax
  __int64 v16; // rbx
  _OWORD *v17; // rbx
  __int64 v18; // rdi
  unsigned __int64 v19; // r14
  HANDLE v20; // rcx
  __int64 v21; // r15
  HANDLE v22; // r14
  _QWORD *v23; // rcx
  _QWORD *v24; // rdi
  _QWORD *i; // rbx
  int v26; // eax
  _QWORD *v28; // rax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rax
  void *v35; // rdi
  ULONG v36; // r14d
  PVOID Heap; // rax
  NTSTATUS SelfRelativeSD; // eax
  unsigned __int64 v39; // r14
  bool v40; // dl
  unsigned int v41; // ecx
  int v42; // [rsp+30h] [rbp-C8h]
  HANDLE Handle; // [rsp+50h] [rbp-A8h] BYREF
  _UNICODE_STRING v44; // [rsp+58h] [rbp-A0h] BYREF
  ULONG v45; // [rsp+68h] [rbp-90h]
  _OWORD v46[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v47; // [rsp+90h] [rbp-68h]
  void *v48; // [rsp+98h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+100h] [rbp+8h] BYREF

  KeyHandle = a1;
  DestinationString = 0LL;
  v44 = 0LL;
  memset(v46, 0, 28);
  v12 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v13 = (HANDLE *)a8;
  if ( !a8 )
    return 1010LL;
  v14 = MapPredefinedHandleInternal(a1, &KeyHandle, &v48, &v49);
  if ( v14 )
    goto LABEL_17;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
    goto LABEL_82;
  DestinationString.Length += 2;
  if ( !a4 )
  {
    *(_DWORD *)&v44.Length = 0;
    v44.Buffer = 0LL;
    goto LABEL_11;
  }
  inited = RtlInitUnicodeStringEx(&v44, a4);
  if ( inited < 0 )
  {
LABEL_82:
    v14 = RtlNtStatusToDosError(inited);
    goto LABEL_17;
  }
  v44.Length += 2;
LABEL_11:
  v16 = a7;
  if ( !a7 )
  {
    v17 = 0LL;
    v18 = 8LL;
LABEL_13:
    v47 = v18;
    Handle = v17;
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        LODWORD(KeyHandle) = 0;
        v39 = v19 & 0xFFFFFFFFFFFFFFFEuLL;
        v40 = (unsigned __int8)IsBaseRegCloseKeyPresent()
           && !(unsigned int)BaseRegGetVersion(v39, &KeyHandle)
           && (_DWORD)KeyHandle == 6;
        v41 = a6 & 0xFFFFFCFF;
        if ( v40 )
          v41 = a6;
        v14 = BaseRegCreateKey(v39, &DestinationString, &v44, a5, v41, v17, v13, a9);
        v45 = v14;
        if ( !v14 )
          *v13 = (HANDLE)((unsigned __int64)*v13 | 1);
      }
    }
    else
    {
      v14 = BaseRegCreateKeyInternal(
              KeyHandle,
              &DestinationString,
              (__int64)&v44,
              a5,
              a6,
              (__int64)v17,
              v42,
              v13,
              (_DWORD *)a9,
              a10);
    }
    if ( v17 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)v18);
    goto LABEL_17;
  }
  *((_QWORD *)&v46[0] + 1) = 0LL;
  v35 = *(void **)(a7 + 8);
  if ( !v35 )
  {
    *(_QWORD *)&v46[1] = 0LL;
    v14 = 0;
LABEL_56:
    LODWORD(v46[0]) = *(_DWORD *)v16;
    BYTE8(v46[1]) = *(_BYTE *)(v16 + 16);
    v17 = v46;
    v18 = (__int64)v46 + 8;
    goto LABEL_13;
  }
  if ( RtlValidSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a7 + 8)) )
  {
    v36 = RtlLengthSecurityDescriptor(v35);
    Heap = (PVOID)*((_QWORD *)&v46[0] + 1);
    if ( *((_QWORD *)&v46[0] + 1) )
    {
      if ( LODWORD(v46[1]) >= v36 )
        goto LABEL_54;
      v14 = 14;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
      *((_QWORD *)&v46[0] + 1) = Heap;
      if ( Heap )
      {
        LODWORD(v46[1]) = v36;
LABEL_54:
        DWORD1(v46[1]) = v36;
        SelfRelativeSD = RtlMakeSelfRelativeSD(v35, Heap, (PULONG)&v46[1]);
        v14 = RtlNtStatusToDosError(SelfRelativeSD);
        goto LABEL_55;
      }
      v14 = 14;
    }
  }
  else
  {
    v14 = 87;
  }
LABEL_55:
  if ( !v14 )
    goto LABEL_56;
LABEL_17:
  v20 = v48;
  Handle = v48;
  v21 = v49;
  if ( v48 )
  {
    if ( v48 == (void *)-2147483644LL || v48 == (void *)-2147483568LL || v48 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v48 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v22 = Handle;
        RtlEnterCriticalSection(&CriticalSection);
        v23 = (_QWORD *)qword_1803B0368;
        if ( qword_1803B0368 )
        {
          do
          {
            v24 = (_QWORD *)*v23;
            for ( i = (_QWORD *)v23[3]; i; i = (_QWORD *)*i )
            {
              if ( v22 == (HANDLE)i[2] )
              {
                if ( i != (_QWORD *)v23[3] )
                {
                  v32 = (_QWORD *)i[1];
                  v33 = (_QWORD *)*i;
                  if ( v32 )
                    *v32 = v33;
                  if ( v33 )
                    v33[1] = v32;
                  v34 = v23[3];
                  if ( v34 )
                  {
                    *i = v34;
                    *(_QWORD *)(v23[3] + 8LL) = i;
                  }
                  v23[3] = i;
                  i[1] = 0LL;
                }
                v28 = (_QWORD *)*i;
                v23[3] = *i;
                if ( v28 )
                  v28[1] = 0LL;
                EnumStateClear(i);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                break;
              }
            }
            v23 = v24;
          }
          while ( v24 );
        }
        RtlLeaveCriticalSection(&CriticalSection);
        v20 = Handle;
      }
      v26 = NtClose(v20);
      if ( v26 < 0 )
        RtlNtStatusToDosError(v26);
      else
        Handle = 0LL;
    }
  }
  if ( v21 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v30 = *(_QWORD **)(v21 + 16);
      v31 = v30[1];
      if ( v21 != v31 || *(_QWORD *)v21 != *v30 )
      {
        v12 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v31, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v12 )
    {
      RegCloseKey(*v12);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
  }
  return v14;
}
