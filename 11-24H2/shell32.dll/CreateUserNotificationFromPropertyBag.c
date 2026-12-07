/*
 * XREFs of ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z
 *     ?SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z
 *     ?SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CUserNotification_CreateInstance
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateUserNotificationFromPropertyBag(IPropertyBag *propBag, struct IUserNotification **a2)
{
  int Instance; // ebx
  struct IUserNotification *v5; // rcx
  struct IUserNotification *v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Instance = CUserNotification_CreateInstance(0LL, &GUID_ba9711ba_5893_4787_a7e1_41277151550b, (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = SetBalloonInfoFromPropertyBag(propBag, v7);
    if ( Instance >= 0 )
    {
      SetBalloonRetryFromPropertyBag(propBag, v7);
      SetBalloonIconFromPropertyBag(propBag, v7);
      v5 = v7;
      if ( v7 )
      {
        ((void (__fastcall *)(struct IUserNotification *))v7->lpVtbl->AddRef)(v7);
        v5 = v7;
      }
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)Instance;
}
