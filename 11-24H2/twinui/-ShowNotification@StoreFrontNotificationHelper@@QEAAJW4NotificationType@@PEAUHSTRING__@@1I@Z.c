/*
 * XREFs of ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18034BF28
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18034A0B4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800203B4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004640C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093270 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800A5AA0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x1801A3A1C (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18034AC10 (-GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x18034C8AC (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::ShowNotification(
        void *a1,
        int a2,
        HSTRING a3,
        HSTRING a4,
        unsigned int a5)
{
  int v6; // ebx
  HSTRING *v7; // rdi
  HSTRING *v8; // rcx
  struct Microsoft::WRL::Wrappers::HString *v9; // r8
  int TimeStringFromMinutes; // eax
  int v11; // eax
  __int64 v12; // rdx
  PCWSTR StringRawBuffer; // rax
  unsigned int v14; // r8d
  StoreFrontNotificationHelper *v16; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING Reserved1; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v21; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  WCHAR sourceString[120]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v21 = a3;
  Reserved1 = a4;
  if ( a3 && a4 )
  {
    hMem = 0LL;
    v6 = CTLocalAllocPolicy::Alloc(a1, 64, 0x28uLL, &hMem);
    if ( v6 >= 0 )
    {
      v7 = (HSTRING *)hMem;
      v8 = (HSTRING *)((char *)hMem + 16);
      *(_DWORD *)hMem = a2;
      Microsoft::WRL::Wrappers::HString::Set(v8, &v21);
      Microsoft::WRL::Wrappers::HString::Set(v7 + 3, &Reserved1);
      string = 0LL;
      TimeStringFromMinutes = StoreFrontHelperUtils::GetTimeStringFromMinutes((StoreFrontHelperUtils *)a5, &string, v9);
      v6 = TimeStringFromMinutes;
      if ( TimeStringFromMinutes < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A,
          (__int64)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          (const char *)(unsigned int)TimeStringFromMinutes);
LABEL_11:
        WindowsDeleteString(string);
        return (unsigned int)v6;
      }
      Reserved1 = string;
      Microsoft::WRL::Wrappers::HString::Set(v7 + 1, &Reserved1);
      v19 = 0LL;
      hMem = 0LL;
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Uri",
        0x17u,
        0x16u);
      v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
              v23,
              &v19);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 34LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hMem);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        goto LABEL_11;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v7[2], 0LL);
      v11 = StringCchPrintfW(
              (unsigned __int16 *)sourceString,
              114LL,
              L"ms-windows-store://pdp/?PFN=%s",
              StringRawBuffer);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 38LL;
        goto LABEL_10;
      }
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             sourceString,
                             v14)[1].Reserved.Reserved1;
      Microsoft::WRL::Wrappers::HString::Set(v7 + 4, &Reserved1);
      v6 = StoreFrontNotificationHelper::_ShowNotificationWorker(v16, (struct NotificationData *)v7);
      LocalFree(v7);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hMem);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      WindowsDeleteString(string);
      if ( v6 >= 0 )
        return (unsigned int)v6;
    }
    StoreFrontHelperTelemetry::TraceLoggingInfo("ShowNotification failed! with 0x%x", v6);
    return (unsigned int)v6;
  }
  return 2147942487LL;
}
