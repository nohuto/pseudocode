/*
 * XREFs of ExpWnfLookupPermanentName
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpWnfComposeValueName
 *     ExpWnfGetNameStoreRegistryRoot
 *     ExpWnfSpecializeSecurityDescriptor
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     RtlLengthSecurityDescriptor
 *     RtlValidRelativeSecurityDescriptor
 *     ZwQueryValueKey
 */

__int64 __fastcall ExpWnfLookupPermanentName(unsigned __int64 a1, PSECURITY_DESCRIPTOR **a2)
{
  PSECURITY_DESCRIPTOR *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  _EJOB *v10; // rax
  _EJOB *v11; // r14
  char v12; // r15
  NTSTATUS NameStoreRegistryRoot; // ebx
  char *i; // rsi
  NTSTATUS v15; // eax
  char *v16; // rbx
  ULONG v17; // esi
  ULONG v18; // eax
  unsigned int v19; // esi
  char *v20; // rbx
  _DWORD *v21; // rcx
  char *Pool2; // rax
  ULONG Length; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  char v27; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&ValueName.Length = 2228224LL;
  KeyHandle = 0LL;
  Length = 0;
  v4 = 0LL;
  ValueName.Buffer = (wchar_t *)&v27;
  ExpWnfComposeValueName(a1, &ValueName);
  v9 = (a1 >> 4) & 3;
  if ( v9 )
  {
    v11 = 0LL;
    v12 = 0;
  }
  else
  {
    v10 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v6, v5, v7, v8);
    v11 = PsAttachSiloToCurrentThread(v10);
    v12 = 1;
  }
  NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot(v9, (volatile signed __int64 *)&KeyHandle);
  if ( NameStoreRegistryRoot < 0 )
  {
    goto LABEL_13;
  }
  for ( i = 0LL; ; i = Pool2 + 24 )
  {
    v15 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, i, Length, &Length);
    NameStoreRegistryRoot = v15;
    if ( v15 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, ' fnW');
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 24, ' fnW');
    v4 = (PSECURITY_DESCRIPTOR *)Pool2;
    if ( !Pool2 )
    {
      NameStoreRegistryRoot = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_13;
    }
  }
  if ( v15 >= 0 )
  {
    if ( *((_DWORD *)i + 1) == 3 )
    {
      v16 = i + 12;
      *(_OWORD *)v4 = 0LL;
      v4[2] = 0LL;
      v17 = *((_DWORD *)i + 2);
      v4[2] = v16;
      if ( RtlValidRelativeSecurityDescriptor(v16, v17, 0) )
      {
        ExpWnfSpecializeSecurityDescriptor(v4[2]);
        v18 = RtlLengthSecurityDescriptor(v4[2]);
        v19 = v17 - v18;
        v20 = &v16[v18];
        if ( v19 >= 4 )
        {
          v21 = v20 + 4;
          *(_DWORD *)v4 = *(_DWORD *)v20;
          NameStoreRegistryRoot = 0;
          if ( v19 - 4 < 0x10 )
          {
            v21 = 0LL;
          }
          v4[1] = v21;
          *a2 = v4;
          goto LABEL_13;
        }
      }
    }
    NameStoreRegistryRoot = STATUS_UNSUCCESSFUL;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, ' fnW');
  }
LABEL_13:
  if ( v12 )
  {
    PsDetachSiloFromCurrentThread(v11);
  }
  return (unsigned int)NameStoreRegistryRoot;
}
