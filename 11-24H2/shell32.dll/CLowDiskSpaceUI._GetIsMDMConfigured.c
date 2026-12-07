/*
 * XREFs of ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLowDiskSpaceUI::_GetIsMDMConfigured(CLowDiskSpaceUI *this, const unsigned __int16 *a2, int *a3)
{
  int v3; // ebx
  unsigned int Policy; // edi
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1865LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a3 = 0;
  v9[0] = 1;
  v9[1] = 2;
  v8 = 0LL;
  Policy = PolicyManager_GetPolicy((__int64)L"Storage", (__int64)a2, (__int64)v9, (__int64)&v8);
  if ( Policy != -2147024769 )
  {
    if ( (Policy & 0x80000000) != 0 )
    {
      v7 = 1883LL;
    }
    else
    {
      if ( *(_DWORD *)(v8 + 8) == 1 )
      {
        LOBYTE(v3) = *(_DWORD *)(v8 + 4) == 2;
        *a3 = v3;
        PolicyManager_FreeGetPolicyData();
        return Policy;
      }
      Policy = -2147467259;
      v7 = 1885LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"shell\\shell32\\lowdisk.cpp", (const char *)Policy);
    wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v8);
    return Policy;
  }
  if ( v8 )
  {
    PolicyManager_FreeGetPolicyData();
  }
  return 0LL;
}
