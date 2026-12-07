/*
 * XREFs of ?IsTsf3OverrideEnabledByMdm@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z
 * Callers:
 *     ?IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z
 */

__int64 __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByMdm(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !IsWindowsVersionOrGreaterEx() )
  {
    return 0LL;
  }
  v4 = 2;
  v6 = 0LL;
  v5[1] = 2;
  v5[0] = 1;
  v7 = 0LL;
  if ( (int)PolicyManager_GetPolicy((__int64)L"TextInput", a1, (__int64)v5, (__int64)&v7) < 0 )
  {
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v7 + 16) != 1 )
  {
    LOBYTE(v2) = *(_DWORD *)(v7 + 16) == 2;
LABEL_6:
    v4 = v2;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v7);
  return v4;
}
