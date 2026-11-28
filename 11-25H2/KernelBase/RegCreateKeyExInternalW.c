/*
 * XREFs of RegCreateKeyExInternalW @ 0x180048FD0
 * Callers:
 *     AddExtensionProgId @ 0x1800451D0 (AddExtensionProgId.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180045918 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     DuplicateKey @ 0x180045F84 (DuplicateKey.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800467B8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180047DEC (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegSetKeyValueW @ 0x180047F70 (RegSetKeyValueW.c)
 *     RegCreateKeyExW @ 0x180048360 (RegCreateKeyExW.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087650 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A45EC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x1800A8D40 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4D8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E3C74 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180104120 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ @ 0x18010F6E0 (-EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180110F50 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x18011F728 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 *     SetPersistedRegistryValue @ 0x18012D640 (SetPersistedRegistryValue.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18013FF0C (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180140230 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     _lambda_1e46b86d817732201322cb5038af5bad_::operator() @ 0x180140D5C (_lambda_1e46b86d817732201322cb5038af5bad_--operator().c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180144254 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x180049590 (BaseRegCreateKeyInternal.c)
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     EnumStateClear @ 0x18004C594 (EnumStateClear.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        void *a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9)
{
  unsigned int v11; // r12d
  HKEY *v12; // r13
  _QWORD *v13; // r14
  ULONG v14; // ebx
  int inited; // eax
  __int64 v16; // rcx
  __int64 v17; // rsi
  PVOID *v18; // rdi
  unsigned __int64 v19; // rsi
  HANDLE v20; // rcx
  HANDLE v21; // rsi
  _QWORD *v22; // rcx
  _QWORD *v23; // rdi
  _QWORD *i; // rbx
  int v25; // eax
  __int64 v26; // rdi
  _QWORD *v28; // rax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rax
  void *v35; // rbx
  ULONG v36; // r15d
  PVOID Heap; // rax
  NTSTATUS SelfRelativeSD; // eax
  __int64 v39; // rcx
  unsigned __int64 v40; // rsi
  bool v41; // al
  unsigned int v42; // ecx
  ULONG v43; // [rsp+50h] [rbp-88h]
  void *v44; // [rsp+60h] [rbp-78h] BYREF
  __int64 v45; // [rsp+68h] [rbp-70h] BYREF
  _UNICODE_STRING v46; // [rsp+70h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-58h] BYREF
  __int128 v48; // [rsp+90h] [rbp-48h] BYREF
  __int64 BufferLength; // [rsp+A0h] [rbp-38h] BYREF
  int v50; // [rsp+A8h] [rbp-30h]
  HANDLE Handle; // [rsp+E0h] [rbp+8h] BYREF

  Handle = a1;
  v11 = a6;
  DestinationString = 0LL;
  v46 = 0LL;
  v48 = 0LL;
  BufferLength = 0LL;
  v50 = 0;
  v12 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v13 = a8;
  if ( !a8 )
    return 1010LL;
  v14 = MapPredefinedHandleInternal(a1, &Handle, &v44, &v45);
  v43 = v14;
  if ( v14 )
    goto LABEL_16;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
    goto LABEL_70;
  DestinationString.Length += 2;
  if ( !a4 )
    goto LABEL_10;
  inited = RtlInitUnicodeStringEx(&v46, a4);
  if ( inited < 0 )
  {
LABEL_70:
    v14 = RtlNtStatusToDosError(inited);
    v43 = v14;
    goto LABEL_16;
  }
  v46.Length += 2;
LABEL_10:
  v17 = a7;
  if ( !a7 )
  {
    v18 = 0LL;
LABEL_12:
    v19 = (unsigned __int64)Handle;
    if ( ((unsigned __int8)Handle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
      {
        LODWORD(Handle) = 0;
        v40 = v19 & 0xFFFFFFFFFFFFFFFEuLL;
        v41 = (unsigned __int8)IsBaseRegCloseKeyPresent(v39)
           && !(unsigned int)BaseRegGetVersion(v40, &Handle)
           && (_DWORD)Handle == 6;
        v42 = v11 & 0xFFFFFCFF;
        if ( v41 )
          v42 = v11;
        v14 = BaseRegCreateKey(v40, &DestinationString, &v46, a5, v42, v18, v13, a9);
        v43 = v14;
        if ( !v14 )
          *v13 |= 1uLL;
      }
    }
    else
    {
      v14 = BaseRegCreateKeyInternal(Handle, &DestinationString, &v46, a5, v11, v18);
      v43 = v14;
    }
    if ( v18 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18[1]);
      v14 = v43;
    }
    goto LABEL_16;
  }
  v18 = (PVOID *)&v48;
  v35 = *(void **)(a7 + 8);
  if ( !v35 )
  {
    v14 = 0;
LABEL_55:
    LODWORD(v48) = *(_DWORD *)v17;
    LOBYTE(v50) = *(_BYTE *)(v17 + 16);
    goto LABEL_56;
  }
  if ( RtlValidSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a7 + 8)) )
  {
    v36 = RtlLengthSecurityDescriptor(v35);
    Heap = (PVOID)*((_QWORD *)&v48 + 1);
    if ( *((_QWORD *)&v48 + 1) )
    {
      if ( (unsigned int)BufferLength >= v36 )
      {
LABEL_54:
        HIDWORD(BufferLength) = v36;
        SelfRelativeSD = RtlMakeSelfRelativeSD(v35, Heap, (PULONG)&BufferLength);
        v14 = RtlNtStatusToDosError(SelfRelativeSD);
        if ( v14 )
          goto LABEL_56;
        goto LABEL_55;
      }
      v14 = 14;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
      *((_QWORD *)&v48 + 1) = Heap;
      if ( Heap )
      {
        LODWORD(BufferLength) = v36;
        goto LABEL_54;
      }
      v14 = 14;
    }
  }
  else
  {
    v14 = 87;
  }
LABEL_56:
  v43 = v14;
  if ( !v14 )
    goto LABEL_12;
LABEL_16:
  v20 = v44;
  Handle = v44;
  if ( v44 )
  {
    if ( v44 == (void *)-2147483644LL || v44 == (void *)-2147483568LL || v44 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v44) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v44 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v21 = Handle;
        RtlEnterCriticalSection(&stru_1803AF478);
        v22 = (_QWORD *)qword_1803AF4B8;
        if ( qword_1803AF4B8 )
        {
          do
          {
            v23 = (_QWORD *)*v22;
            for ( i = (_QWORD *)v22[3]; i; i = (_QWORD *)*i )
            {
              if ( v21 == (HANDLE)i[2] )
              {
                if ( i != (_QWORD *)v22[3] )
                {
                  v32 = (_QWORD *)i[1];
                  v33 = (_QWORD *)*i;
                  if ( v32 )
                    *v32 = v33;
                  if ( v33 )
                    v33[1] = v32;
                  v34 = v22[3];
                  if ( v34 )
                  {
                    *i = v34;
                    *(_QWORD *)(v22[3] + 8LL) = i;
                  }
                  v22[3] = i;
                  i[1] = 0LL;
                }
                v28 = (_QWORD *)*i;
                v22[3] = *i;
                if ( v28 )
                  v28[1] = 0LL;
                EnumStateClear(i);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                break;
              }
            }
            v22 = v23;
          }
          while ( v23 );
          v14 = v43;
        }
        RtlLeaveCriticalSection(&stru_1803AF478);
        v20 = Handle;
      }
      v25 = NtClose(v20);
      if ( v25 < 0 )
        RtlNtStatusToDosError(v25);
      else
        Handle = 0LL;
    }
  }
  v26 = v45;
  if ( v45 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v26 + 8))-- == 1 )
    {
      v30 = *(_QWORD **)(v26 + 16);
      v31 = v30[1];
      if ( v26 != v31 || *(_QWORD *)v26 != *v30 )
      {
        v12 = (HKEY *)v26;
        *(_QWORD *)(*(_QWORD *)(v26 + 16) + 8LL) = RemoveUnitFromList(v31, v26);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v12 )
    {
      RegCloseKey(*v12);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      return v43;
    }
  }
  return v14;
}
