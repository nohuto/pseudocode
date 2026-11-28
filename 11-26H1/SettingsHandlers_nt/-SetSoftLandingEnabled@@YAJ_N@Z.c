/*
 * XREFs of ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800BE5C4
 * Callers:
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BE780 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1800967A0 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessContextualSuggestionsEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessContextualSuggestionsEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BD510 (--$ActivateInstance@V-$ComPtr@UIProcessContextualSuggestionsEvent@ContentManagement@@@WRL@Micros.c)
 *     ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800BD988 (--$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z.c)
 *     ??$WaitForCompletionNoThrow@UIAsyncAction@Foundation@Windows@@@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x1800BDB84 (--$WaitForCompletionNoThrow@UIAsyncAction@Foundation@Windows@@@wil@@YAJPEAUIAsyncAction@Foundati.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800BE580 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetSoftLandingEnabled(
        CreativeFramework::ContentDeliveryManagerSettings *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // si
  int v4; // r14d
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD); // rdi
  __int64 v10; // rdx
  int v11; // eax
  DWORD v12; // edx
  int v13; // r8d
  __int64 v14; // rdx
  char v16[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = (char)a1;
  v16[0] = (char)a1;
  LOBYTE(a3) = (_BYTE)a1;
  v4 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(a1, L"SoftLandingEnabled", a3);
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v5 = (__int64 *)Windows::Internal::StringReference::StringReference(
                      &string,
                      L"ContentManagement.ContentManagementService");
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessContextualSuggestionsEvent>>(
           *v5,
           &v18);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"shellcommon\\internal\\shell\\inc\\softlanding.h",
        (const char *)(unsigned int)v6);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      return v7;
    }
    v17 = 0LL;
    v8 = v18;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    LOBYTE(v10) = v3;
    v11 = v9(v8, v10, &v17);
    v7 = v11;
    if ( v11 < 0 )
    {
      v14 = 125LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shellcommon\\internal\\shell\\inc\\softlanding.h",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_9;
    }
    v11 = wil::WaitForCompletionNoThrow<Windows::Foundation::IAsyncAction>(v17, v12, v13);
    v7 = v11;
    if ( v11 < 0 )
    {
      v14 = 126LL;
      goto LABEL_8;
    }
    SoftLandingTelemetry::SettingChanged<bool &>(v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  return (unsigned int)v4;
}
