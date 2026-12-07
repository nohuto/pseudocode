/*
 * XREFs of ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 * Callers:
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     CanLaunchToThisPCOption
 *     ShowNetworkOptionEnabled
 *     ShowThisPCOptionEnabled
 *     wistd::__function::__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_::operator()
 *     wistd::__function::__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_::operator()
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z
 *     ?IsMSADefaultAccount@@YAJPEA_N@Z
 *     ?IsUserAdminMember@@YA_NXZ
 *     __security_check_cookie
 */

bool __fastcall NamespaceRestrictionOptionEnabled(const unsigned __int16 *a1)
{
  bool v2; // bl
  const unsigned __int16 *v3; // rcx
  bool v5; // [rsp+20h] [rbp-28h] BYREF
  struct PMPolicyRetrievedInfo *v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v2 = 1;
  if ( (int)IsMSADefaultAccount(&v5) >= 0 && v5 || IsUserAdminMember() )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = 0LL;
    if ( (int)GetPolicy_UserDevice(v3, a1, &v6) >= 0 )
    {
      v2 = *((_DWORD *)v6 + 4) != 0;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v6);
  return v2;
}
