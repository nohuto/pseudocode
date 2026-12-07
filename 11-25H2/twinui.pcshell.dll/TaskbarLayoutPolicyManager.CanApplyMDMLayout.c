/*
 * XREFs of ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 * Callers:
 *     ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 *     ?PopulateEnterpriseLayoutItems@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMDMPolicyLayoutTimestamp@TaskbarLayoutPolicyManager@@AEAAJPEAK@Z
 *     ?GetMDMStartLayoutPolicy@TaskbarLayoutPolicyManager@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 */

__int64 __fastcall TaskbarLayoutPolicyManager::CanApplyMDMLayout(TaskbarLayoutPolicyManager *this)
{
  unsigned int v1; // ebx
  int MDMStartLayoutPolicy; // eax
  struct wil::WNF_CHANGE_STAMP_STRUCT *v3; // r9
  int v4; // eax
  TaskbarLayoutPolicyManager *v5; // rcx
  int MDMPolicyLayoutTimestamp; // eax
  LPVOID pv[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct _WNF_STATE_NAME v10; // [rsp+50h] [rbp+10h] BYREF
  int v11; // [rsp+58h] [rbp+18h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+20h] BYREF

  v10.Value = (ULONGLONG)this;
  v1 = 0;
  memset(pv, 0, 24);
  MDMStartLayoutPolicy = TaskbarLayoutPolicyManager::GetMDMStartLayoutPolicy((__int64)this, pv);
  if ( MDMStartLayoutPolicy < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      291LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
      (const char *)(unsigned int)MDMStartLayoutPolicy);
  }
  if ( !pv[0] )
  {
    return 0LL;
  }
  if ( !*(_WORD *)pv[0] )
  {
    CoTaskMemFree(pv[0]);
    return 0LL;
  }
  v11 = 0;
  LOBYTE(v10.Value) = 0;
  v4 = wil::wnf_query_nothrow(&WNF_SHEL_ENTERPRISE_START_LAYOUT_POLICY_VALUE_CHANGED, &v10, (bool *)&v11, v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      302LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v12 = 0;
  MDMPolicyLayoutTimestamp = TaskbarLayoutPolicyManager::GetMDMPolicyLayoutTimestamp(v5, &v12);
  if ( MDMPolicyLayoutTimestamp < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      308LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
      (const char *)(unsigned int)MDMPolicyLayoutTimestamp);
  }
  LOBYTE(v1) = v12 != v11;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
  return v1;
}
