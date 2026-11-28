/*
 * XREFs of ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180271C50
 * Callers:
 *     CanLaunchToThisPCOption @ 0x180271EE0 (CanLaunchToThisPCOption.c)
 *     ShowNetworkOptionEnabled @ 0x1802721E0 (ShowNetworkOptionEnabled.c)
 *     ShowThisPCOptionEnabled @ 0x180272200 (ShowThisPCOptionEnabled.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803727A0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     wistd::__function::__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_::operator() @ 0x180449040 (wistd--__function--__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_--operato.c)
 *     wistd::__function::__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_::operator() @ 0x180449060 (wistd--__function--__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B93D0 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z @ 0x1801BCCF0 (-GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsMSADefaultAccount@@YAJPEA_N@Z @ 0x180271A04 (-IsMSADefaultAccount@@YAJPEA_N@Z.c)
 *     ?IsUserAdminMember@@YA_NXZ @ 0x180271AD8 (-IsUserAdminMember@@YA_NXZ.c)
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
      v2 = *((_DWORD *)v6 + 4) != 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v6);
  return v2;
}
