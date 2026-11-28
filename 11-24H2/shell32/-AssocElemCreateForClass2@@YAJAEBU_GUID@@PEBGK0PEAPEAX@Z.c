/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180163BEC
 * Callers:
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180105F54 (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AssocElemCreateForClass2(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a5 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v5 = AssocCreateElement(&CLSID_AssocSyncRootShellElement, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 0LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 114LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h",
        (const char *)(unsigned int)v8);
      goto LABEL_12;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v12 + 40LL))(v12, L"AllSyncRootObjects");
    if ( v10 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v12)(
             v12,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a5);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 116LL;
        goto LABEL_11;
      }
    }
    else
    {
      v6 = v10;
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x71,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h",
    (const char *)(unsigned int)v5);
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
