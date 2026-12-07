/*
 * XREFs of ?GetUserActivityPayload@ActivityWrapper@MobilityExperience@@QEBA?AV?$com_ptr_t@UIUserActivityPayload@UserActivities@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?GetUrisFromActivity@ActivityToastNotificationCallback@ToastNotification@@AEAAXVActivityWrapper@MobilityExperience@@PEAPEAUHSTRING__@@1@Z
 *     ?SetActivityComplete@ActivityWrapper@MobilityExperience@@QEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UIUserActivityPayloadFactory@UserActivities@Internal@ApplicationModel@Windows@@@wil@@YA?AV?$com_ptr_t@UIUserActivityPayloadFactory@UserActivities@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Utf8StringToWString@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
const WCHAR *__fastcall MobilityExperience::ActivityWrapper::GetUserActivityPayload(__int64 a1, const WCHAR *a2)
{
  _BYTE *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, const WCHAR *); // rdi
  const WCHAR *v7; // rcx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  __int64 v11; // [rsp+28h] [rbp-21h] BYREF
  const WCHAR *v12[2]; // [rsp+30h] [rbp-19h] BYREF
  const void *v13[4]; // [rsp+40h] [rbp-9h] BYREF
  HSTRING_HEADER v14; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v12[1] = a2;
  wil::GetActivationFactory<Windows::ApplicationModel::Internal::UserActivities::IUserActivityPayloadFactory>((const WCHAR *)&v11);
  v4 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 136LL))(*(_QWORD *)(a1 + 8));
  CreativeFramework::CommonHelper::StringUtils::Utf8StringToWString((char *)v13, v4);
  *(_QWORD *)a2 = 0LL;
  v5 = v11;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, const WCHAR *))(*(_QWORD *)v11 + 56LL);
  *(_QWORD *)a2 = 0LL;
  v7 = (const WCHAR *)v13;
  if ( v13[3] >= (const void *)8 )
  {
    v7 = (const WCHAR *)v13[0];
  }
  v12[0] = v7;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, v12);
  v9 = v6(v5, v8[1].Reserved.Reserved1, a2);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      664LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\CDPActivityHelper.h",
      (const char *)(unsigned int)v9,
      1);
  }
  std::wstring::_Tidy(v13, 1, 0LL);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v11);
  return a2;
}
