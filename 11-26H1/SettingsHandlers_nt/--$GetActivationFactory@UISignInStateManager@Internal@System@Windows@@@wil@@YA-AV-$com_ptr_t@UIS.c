/*
 * XREFs of ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x1802556CC
 * Callers:
 *     ??R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ @ 0x180256130 (--R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ.c)
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180256948 (-GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z.c)
 *     ?GetUserType@UserHelpers@@YA?AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z @ 0x180256BD0 (-GetUserType@UserHelpers@@YA-AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

const WCHAR *__fastcall wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>(const WCHAR *a1)
{
  HSTRING_HEADER *v2; // rax
  int ActivationFactory; // eax
  const WCHAR *v5[3]; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER v6; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5[2] = a1;
  v5[0] = (const WCHAR *)L"Windows.System.Internal.UserManager";
  *(_QWORD *)a1 = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, v5);
  ActivationFactory = RoGetActivationFactory(v2[1].Reserved.Reserved1, &GUID_100eb64b_b24c_4c38_8964_720d926d05a4, a1);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1860LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)ActivationFactory,
      1);
  return a1;
}
