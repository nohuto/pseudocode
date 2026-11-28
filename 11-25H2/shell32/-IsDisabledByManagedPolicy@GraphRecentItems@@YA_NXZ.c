/*
 * XREFs of ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ @ 0x1804D30A0
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1804D312C (-IsDisabledByPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B93D0 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

bool __fastcall GraphRecentItems::IsDisabledByManagedPolicy(GraphRecentItems *this)
{
  bool v1; // bl
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v4[2]; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v4[0] = 1;
  v3 = 0LL;
  v4[1] = 2;
  if ( (int)PolicyManager_GetPolicy(L"FileExplorer", L"DisableGraphRecentItems", v4, &v3) >= 0
    && *(_DWORD *)(v3 + 8) == 1 )
  {
    v1 = *(_DWORD *)(v3 + 16) != 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v3);
  return v1;
}
