/*
 * XREFs of ?SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x1804045C4
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x1804034E0 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetBalloonInfoFromPropertyBag(IPropertyBag *propBag, struct IUserNotification *a2)
{
  HRESULT Str; // ebx
  char *v5; // rax
  HGLOBAL v6; // r10
  char *v7; // rax
  HGLOBAL v8; // r10
  DWORD v10[4]; // [rsp+30h] [rbp-A28h] BYREF
  char v11[512]; // [rsp+40h] [rbp-A18h] BYREF
  WCHAR value[512]; // [rsp+240h] [rbp-818h] BYREF
  char v13[1024]; // [rsp+640h] [rbp-418h] BYREF

  Str = PSPropertyBag_ReadStr(propBag, L"Title", value, 512);
  if ( Str >= 0 )
  {
    v5 = (char *)BrandingFormatString(value);
    if ( v5 )
    {
      StringCchCopyW(v11, 256LL, v5);
      GlobalFree(v6);
      Str = PSPropertyBag_ReadStr(propBag, L"Text", value, 512);
      if ( Str >= 0 )
      {
        v7 = (char *)BrandingFormatString(value);
        if ( v7 )
        {
          StringCchCopyW(v13, 512LL, v7);
          GlobalFree(v8);
          v10[0] = 0;
          Str = PSPropertyBag_ReadDWORD(propBag, L"TypeFlags", v10);
          if ( Str >= 0 )
            return ((unsigned int (__fastcall *)(struct IUserNotification *, char *, char *, _QWORD))a2->lpVtbl->SetBalloonInfo)(
                     a2,
                     v11,
                     v13,
                     v10[0]);
        }
      }
    }
  }
  return (unsigned int)Str;
}
