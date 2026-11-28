/*
 * XREFs of ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1802F8F48
 * Callers:
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x1802FB714 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180158B54 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18027901C (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027911C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180279160 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     SetTemplateText @ 0x1802F8D44 (SetTemplateText.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShowToast(const WCHAR *a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD); // rdi
  __int64 *v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-49h] BYREF
  __int64 v16; // [rsp+28h] [rbp-41h] BYREF
  __int64 v17; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-19h] BYREF
  HSTRING v22; // [rsp+70h] [rbp+7h] BYREF

  v18 = 0LL;
  Windows::Internal::StringReference::StringReference(&v22, L"Windows.UI.Notifications.ToastNotificationManager");
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)v22,
         &v18);
  if ( v6 >= 0 )
  {
    v7 = v18;
    v17 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v18 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)string,
      (const WCHAR *)L"Windows.SystemToast.Devices");
    v6 = v8(v7, string[0], &v17);
    if ( v6 >= 0 )
    {
      v9 = v18;
      v15 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      v6 = v10(v9, 5LL, &v15);
      if ( v6 >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a1);
        v6 = SetTemplateText(v15, 1u, (GUID *)string[0]);
        if ( v6 >= 0 )
        {
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a2);
          v6 = SetTemplateText(v15, 2u, (GUID *)string[0]);
          if ( v6 >= 0 )
          {
            v19 = 0LL;
            v11 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               string,
                               L"Windows.UI.Notifications.ToastNotification");
            v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                   *v11,
                   &v19);
            if ( v6 >= 0 )
            {
              v12 = v19;
              v16 = 0LL;
              v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 48LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
              v6 = v13(v12, v15, &v16);
              if ( v6 >= 0 )
              {
                v20 = 0LL;
                v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 88LL))(v16, a3, &v20);
                if ( v6 >= 0 )
                  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL))(v17, v16);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)v6;
}
