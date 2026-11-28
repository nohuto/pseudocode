/*
 * XREFs of ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x18034BAD0
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18034A0B4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18034BC04 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowConcurrencyLimitDialog(StorePopup *this, unsigned __int16 *a2, bool *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v9[2]; // [rsp+30h] [rbp-428h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-418h] BYREF
  unsigned __int16 v11[256]; // [rsp+240h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  *(_BYTE *)a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x34B5u, Buffer, 256) - 1) > 0xFF )
  {
    v5 = -2147024774;
    v6 = 76LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)v5);
    return v5;
  }
  v5 = StringCchPrintfW(v11, 256LL, (const unsigned __int16 *)Buffer, this);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 79LL;
    goto LABEL_3;
  }
  v9[0] = 0LL;
  v7 = StorePopup::ShowDialog(v11, 0x346Au, 0x3475u, (__int64)v9);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v5 = 0;
    *(_BYTE *)a2 = *(_DWORD *)(v9[0] + 80) == 13429;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return v5;
}
