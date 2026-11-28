/*
 * XREFs of RegSetKeySecurity @ 0x18003C1F0
 * Callers:
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z @ 0x180117CF4 (-SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x18003C810 (MapPredefinedRegistryHandleToIndex.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     BaseRegCloseKeyInternal @ 0x18005D100 (BaseRegCloseKeyInternal.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LSTATUS __stdcall RegSetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  HKEY *v6; // rbx
  HKEY v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // r13d
  int v10; // eax
  LSTATUS result; // eax
  ULONG v12; // esi
  HANDLE v13; // r12
  void *v14; // r12
  ULONG v15; // edi
  PVOID Heap; // rax
  NTSTATUS SelfRelativeSD; // eax
  HANDLE v18; // rdi
  int v19; // esi
  __int64 v20; // rdi
  NTSTATUS KeySemantics; // eax
  int v22; // eax
  void **v23; // rcx
  void *v24; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-258h] BYREF
  ULONG BufferLength[4]; // [rsp+48h] [rbp-250h] BYREF
  HANDLE v30; // [rsp+58h] [rbp-240h] BYREF
  HKEY hKeya; // [rsp+60h] [rbp-238h] BYREF
  ULONG v32; // [rsp+68h] [rbp-230h]
  HANDLE v33; // [rsp+70h] [rbp-228h] BYREF
  void *v34; // [rsp+78h] [rbp-220h]
  HKEY v35; // [rsp+80h] [rbp-218h] BYREF
  __int64 v36; // [rsp+88h] [rbp-210h] BYREF
  int v37; // [rsp+90h] [rbp-208h] BYREF
  __int64 v38; // [rsp+94h] [rbp-204h]
  int v39; // [rsp+9Ch] [rbp-1FCh]
  PVOID P; // [rsp+A0h] [rbp-1F8h]
  UNICODE_STRING Source; // [rsp+A8h] [rbp-1F0h] BYREF
  _BYTE v42[400]; // [rsp+C0h] [rbp-1D8h] BYREF

  Handle = hKey;
  *(_OWORD *)BufferLength = 0LL;
  v6 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v7 = hKey + 0x20000000;
  v8 = 239LL;
  if ( ((unsigned __int64)v7 > 7 || !_bittest64(&v8, (unsigned __int64)v7))
    && hKey != HKEY_PERFORMANCE_TEXT
    && hKey != HKEY_PERFORMANCE_NLSTEXT
    || (SecurityInformation & 8) == 0 )
  {
    hKeya = 0LL;
    v12 = MapPredefinedHandleInternal(hKey, &Handle, &v35, &v36);
    v9 = 0x2000000;
    v13 = Handle;
LABEL_14:
    if ( !v12 )
    {
      v34 = 0LL;
      if ( ((unsigned __int8)v13 & 1) != 0 || ((unsigned __int8)v13 & 2) == 0 && hKey != HKEY_CLASSES_ROOT )
        goto LABEL_16;
      v38 = 0LL;
      Source = 0LL;
      memset_0(v42, 0, 0x18AuLL);
      v30 = 0LL;
      v33 = 0LL;
      P = v42;
      v39 = 394;
      v37 = 0;
      KeySemantics = BaseRegGetKeySemantics(v13, &Source);
      if ( KeySemantics >= 0 )
      {
        if ( (v37 & 2) != 0 )
        {
          v30 = v13;
          v22 = 2;
          v23 = &v33;
        }
        else
        {
          v33 = v13;
          v22 = 1;
          v23 = &v30;
        }
        BaseRegOpenClassKeyFromLocation(&v37, v13, &Source, v9 & 0x1000300 | 0x2000000, v22, 0, v23, 0LL);
        if ( (v37 & 0x20) != 0 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( v30 )
        {
          v24 = v33;
          if ( v33 )
          {
            v14 = v33;
            if ( v30 != Handle )
              v14 = v30;
            v34 = v14;
            if ( hKey == HKEY_CLASSES_ROOT )
              v24 = v30;
            Handle = v24;
LABEL_17:
            *(_QWORD *)BufferLength = 0LL;
            if ( !RtlValidSecurityDescriptor(pSecurityDescriptor) )
            {
              v12 = 87;
              goto LABEL_22;
            }
            v15 = RtlLengthSecurityDescriptor(pSecurityDescriptor);
            Heap = *(PVOID *)BufferLength;
            if ( *(_QWORD *)BufferLength )
            {
              if ( BufferLength[2] >= v15 )
                goto LABEL_21;
              v12 = 14;
            }
            else
            {
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
              *(_QWORD *)BufferLength = Heap;
              if ( Heap )
              {
                BufferLength[2] = v15;
LABEL_21:
                BufferLength[3] = v15;
                SelfRelativeSD = RtlMakeSelfRelativeSD(pSecurityDescriptor, Heap, &BufferLength[2]);
                v12 = RtlNtStatusToDosError(SelfRelativeSD);
LABEL_22:
                Heap = *(PVOID *)BufferLength;
                goto LABEL_23;
              }
              v12 = 14;
            }
LABEL_23:
            if ( !v12 )
            {
              v18 = Handle;
              if ( ((unsigned __int8)Handle & 1) != 0 )
              {
                if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
                {
                  v12 = BaseRegSetKeySecurity(
                          (unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL,
                          SecurityInformation,
                          BufferLength);
                  v32 = v12;
                }
              }
              else if ( Heap )
              {
                if ( Handle == (HANDLE)-2147483644LL
                  || Handle == (HANDLE)-2147483568LL
                  || Handle == (HANDLE)-2147483552LL )
                {
                  v19 = -1073741816;
                }
                else
                {
                  if ( RtlValidRelativeSecurityDescriptor(Heap, BufferLength[2], SecurityInformation) )
                    v19 = NtSetSecurityObject(v18, SecurityInformation, *(PSECURITY_DESCRIPTOR *)BufferLength);
                  else
                    v19 = -1073741811;
                  if ( v19 >= 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
                    TermsrvSetKeySecurity(v18, SecurityInformation, *(_QWORD *)BufferLength);
                }
                v12 = RtlNtStatusToDosError(v19);
              }
              else
              {
                v12 = 87;
              }
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)BufferLength);
              if ( v14 )
                NtClose(v14);
            }
            goto LABEL_35;
          }
        }
LABEL_16:
        v14 = 0LL;
        goto LABEL_17;
      }
      v12 = RtlNtStatusToDosError(KeySemantics);
    }
LABEL_35:
    if ( hKeya )
      RegCloseKey(hKeya);
    hKeya = v35;
    v20 = v36;
    if ( v35 )
      BaseRegCloseKeyInternal(&hKeya);
    if ( v20 )
    {
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( (*(_DWORD *)(v20 + 8))-- == 1 )
      {
        v26 = *(_QWORD **)(v20 + 16);
        v27 = v26[1];
        if ( v20 != v27 || *(_QWORD *)v20 != *v26 )
        {
          v6 = (HKEY *)v20;
          *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v27, v20);
        }
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( v6 )
      {
        RegCloseKey(*v6);
        FreeEnvironmentStringsW((LPWCH)v6);
      }
    }
    return v12;
  }
  if ( (SecurityInformation & 4) != 0 )
  {
    v9 = 50593792;
  }
  else
  {
    v9 = 50331648;
    if ( (SecurityInformation & 1) != 0 )
      v9 = 50855936;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) > 7 || !_bittest64(&v8, (unsigned __int64)(hKey + 0x20000000)))
    && hKey != HKEY_PERFORMANCE_TEXT
    && hKey != HKEY_PERFORMANCE_NLSTEXT )
  {
    return 1010;
  }
  v10 = MapPredefinedRegistryHandleToIndex((unsigned int)hKey);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, HANDLE *))*(&off_1803AD1E0 + 4 * v10))(0LL, v9, &Handle);
  if ( !result )
  {
    v12 = 0;
    v13 = Handle;
    hKeya = (HKEY)Handle;
    goto LABEL_14;
  }
  return result;
}
