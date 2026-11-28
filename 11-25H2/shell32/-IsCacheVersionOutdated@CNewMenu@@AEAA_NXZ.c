/*
 * XREFs of ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ @ 0x1800251D0
 * Callers:
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x180025148 (-ConsolidateMenuItems@CNewMenu@@AEAA_NXZ.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800254AC (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z @ 0x180026968 (-GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18009AA00 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CNewMenu::IsCacheVersionOutdated(CNewMenu *this)
{
  char v1; // di
  void *v2; // rdx
  int v4; // [rsp+20h] [rbp-38h]
  wil::details *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = 1;
  _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
    (char *)this + 160,
    &v5);
  if ( !v5 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x890,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x800705B4LL,
      v4);
  v6 = 0LL;
  if ( v5 && (int)GetNewMenuCacheStamp((struct SHELLNEW_CACHE_STAMP *)&v6) >= 0 && v6 == 0x6000000000008LL )
    v1 = 0;
  if ( v5 )
    wil::details::ReleaseMutex(v5, v2);
  return v1;
}
