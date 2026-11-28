/*
 * XREFs of ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180512450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180512D14 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180513230 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     INamedPropertyStore_SetString @ 0x180535DD4 (INamedPropertyStore_SetString.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COpenSearchLocationCreator::CreateLocationFromURL(
        COpenSearchLocationCreator *this,
        HWND a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT LocationFromStream; // ebx
  PCWSTR v8; // r14
  struct IStream *v10; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppv = 0LL;
  LocationFromStream = SHCreateItemFromParsingName(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( LocationFromStream >= 0 )
  {
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszFirst) < 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147909632LL, &pszFirst) >= 0 )
      {
        if ( StrStrIW(pszFirst, L"{searchTerms}") || StrStrIW(pszFirst, L"{searchTerms?}") )
        {
          v8 = pszFirst;
          LocationFromStream = COpenSearchLocationCreator::_InitializeLocation(this);
          if ( LocationFromStream >= 0 )
          {
            LocationFromStream = INamedPropertyStore_SetString(*((_QWORD *)this + 4), L"OpenSearchQueryTemplate", v8);
            if ( LocationFromStream >= 0 )
              LocationFromStream = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
                                     *((_QWORD *)this + 3),
                                     a4,
                                     a5);
          }
        }
        else
        {
          ppbc = 0LL;
          LocationFromStream = CreateBindCtx(0, &ppbc);
          if ( LocationFromStream >= 0 )
          {
            v10 = 0LL;
            LocationFromStream = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   ppbc,
                                   &BHID_Storage,
                                   &GUID_0000000c_0000_0000_c000_000000000046,
                                   &v10);
            if ( LocationFromStream >= 0 )
              LocationFromStream = COpenSearchLocationCreator::_CreateLocationFromStream(this, v10, a4, a5);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppbc);
        }
      }
    }
    else
    {
      v10 = 0LL;
      LocationFromStream = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                             ppv,
                             0LL,
                             &BHID_Stream,
                             &GUID_0000000c_0000_0000_c000_000000000046,
                             &v10);
      if ( LocationFromStream >= 0 )
        LocationFromStream = COpenSearchLocationCreator::_CreateLocationFromStream(this, v10, a4, a5);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszFirst);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)LocationFromStream;
}
