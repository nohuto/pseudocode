/*
 * XREFs of ?SetActivityComplete@ActivityWrapper@MobilityExperience@@QEAAXXZ
 * Callers:
 *     ?PublishCompletedActivity@ActivityToastNotificationCallback@ToastNotification@@AEAAXVActivityWrapper@MobilityExperience@@PEAVICDPActivityStore@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UIJsonObjectStatics@Json@Data@Windows@@@wil@@YA?AV?$com_ptr_t@UIJsonObjectStatics@Json@Data@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?GetUserActivityPayload@ActivityWrapper@MobilityExperience@@QEBA?AV?$com_ptr_t@UIUserActivityPayload@UserActivities@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WStringToUtf8String@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall MobilityExperience::ActivityWrapper::SetActivityComplete(MobilityExperience::ActivityWrapper *this)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v4; // rax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  int v9; // eax
  WCHAR *StringRawBuffer; // rax
  const void **v11; // rdx
  int v12; // eax
  HSTRING string; // [rsp+28h] [rbp-19h] BYREF
  __int64 v14; // [rsp+30h] [rbp-11h] BYREF
  __int64 v15; // [rsp+38h] [rbp-9h] BYREF
  __int64 v16; // [rsp+40h] [rbp-1h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp+7h] BYREF
  const void *v18[4]; // [rsp+50h] [rbp+Fh] BYREF
  HSTRING_HEADER v19; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v17 = L"{ \"complete\": true }";
  MobilityExperience::ActivityWrapper::GetUserActivityPayload((__int64)this, (const WCHAR *)&v15);
  wil::GetActivationFactory<Windows::Data::Json::IJsonObjectStatics>((const WCHAR *)&v16);
  v14 = 0LL;
  v2 = v16;
  v3 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v16 + 48LL);
  v14 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, &v17);
  v5 = v3(v2, v4[1].Reserved.Reserved1, &v14);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      640LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\CDPActivityHelper.h",
      (const char *)(unsigned int)v5,
      (int)string);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 232LL))(v15, v14);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      642LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\CDPActivityHelper.h",
      (const char *)(unsigned int)v6,
      (int)string);
  }
  string = 0LL;
  v7 = v15;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 256LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v8(v7, &string);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      645LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\CDPActivityHelper.h",
      (const char *)(unsigned int)v9,
      (int)string);
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  CreativeFramework::CommonHelper::StringUtils::WStringToUtf8String((char *)v18, StringRawBuffer);
  v11 = v18;
  if ( v18[3] >= (const void *)0x10 )
  {
    v11 = (const void **)v18[0];
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, const void **))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1), v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      647LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\CDPActivityHelper.h",
      (const char *)(unsigned int)v12,
      (int)string);
  }
  std::string::_Tidy(v18, 1, 0LL);
  WindowsDeleteString(string);
  string = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v14);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v16);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v15);
}
