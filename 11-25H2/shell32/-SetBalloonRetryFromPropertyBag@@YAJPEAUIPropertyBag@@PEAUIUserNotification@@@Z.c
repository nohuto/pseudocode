/*
 * XREFs of ?SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18040CB60
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18040B900 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall SetBalloonRetryFromPropertyBag(IPropertyBag *propBag, struct IUserNotification *a2)
{
  HRESULT result; // eax
  DWORD v5; // [rsp+30h] [rbp-28h] BYREF
  DWORD v6; // [rsp+34h] [rbp-24h] BYREF
  DWORD value; // [rsp+38h] [rbp-20h] BYREF

  value = 0;
  result = PSPropertyBag_ReadDWORD(propBag, L"ShowTime", &value);
  if ( result >= 0 )
  {
    v6 = 0;
    result = PSPropertyBag_ReadDWORD(propBag, L"RetryInterval", &v6);
    if ( result >= 0 )
    {
      v5 = 0;
      result = PSPropertyBag_ReadDWORD(propBag, L"RetryCount", &v5);
      if ( result >= 0 )
        return ((__int64 (__fastcall *)(struct IUserNotification *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->SetBalloonRetry)(
                 a2,
                 value,
                 v6,
                 v5);
    }
  }
  return result;
}
