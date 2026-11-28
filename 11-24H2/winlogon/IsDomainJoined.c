/*
 * XREFs of IsDomainJoined @ 0x140036E68
 * Callers:
 *     IsCloudDomainJoined @ 0x140036E0C (IsCloudDomainJoined.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F8B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-LsaClose@@YAJ0@ZU-$integ.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400A5EB0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool IsDomainJoined()
{
  bool v0; // bl
  NTSTATUS v1; // eax
  unsigned int v2; // r8d
  NTSTATUS v3; // eax
  unsigned int v4; // r8d
  PVOID v5; // rcx
  PVOID v7; // rcx
  PVOID Buffer; // [rsp+20h] [rbp-60h] BYREF
  PVOID PolicyHandle; // [rsp+28h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v11[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v11[2] = 1;
  v11[0] = 12;
  v11[1] = 2;
  v0 = 1;
  memset(&ObjectAttributes, 0, 40);
  ObjectAttributes.SecurityQualityOfService = v11;
  PolicyHandle = 0LL;
  v1 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x3B, v2, (const char *)(unsigned int)v1, (int)Buffer);
    if ( PolicyHandle )
      LsaClose(PolicyHandle);
    return 0;
  }
  Buffer = 0LL;
  v3 = LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x43, v4, (const char *)(unsigned int)v3, (int)Buffer);
    v7 = Buffer;
    Buffer = 0LL;
    if ( v7 )
      LsaFreeMemory(v7);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&PolicyHandle);
    return 0;
  }
  v5 = Buffer;
  if ( !*((_WORD *)Buffer + 8) && !*((_WORD *)Buffer + 16) )
    v0 = *((_QWORD *)Buffer + 8) != 0LL;
  Buffer = 0LL;
  if ( v5 )
    LsaFreeMemory(v5);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
  return v0;
}
