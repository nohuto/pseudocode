/*
 * XREFs of IsDomainJoined
 * Callers:
 *     IsCloudDomainJoined
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
bool IsDomainJoined()
{
  bool v0; // bl
  NTSTATUS v1; // eax
  NTSTATUS v2; // eax
  PVOID v3; // rcx
  PVOID v5; // rcx
  PVOID Buffer; // [rsp+20h] [rbp-60h] BYREF
  PVOID PolicyHandle; // [rsp+28h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v9[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v9[2] = 1;
  v9[0] = 12;
  v9[1] = 2;
  v0 = 1;
  memset(&ObjectAttributes, 0, 40);
  ObjectAttributes.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)v9;
  PolicyHandle = 0LL;
  v1 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x3B,
      (__int64)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
      (const char *)(unsigned int)v1);
    if ( PolicyHandle )
    {
      LsaClose(PolicyHandle);
    }
    return 0;
  }
  Buffer = 0LL;
  v2 = LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x43,
      (__int64)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
      (const char *)(unsigned int)v2);
    v5 = Buffer;
    Buffer = 0LL;
    if ( v5 )
    {
      LsaFreeMemory(v5);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&PolicyHandle);
    return 0;
  }
  v3 = Buffer;
  if ( !*((_WORD *)Buffer + 8) && !*((_WORD *)Buffer + 16) )
  {
    v0 = *((_QWORD *)Buffer + 8) != 0LL;
  }
  Buffer = 0LL;
  if ( v3 )
  {
    LsaFreeMemory(v3);
  }
  if ( PolicyHandle )
  {
    LsaClose(PolicyHandle);
  }
  return v0;
}
