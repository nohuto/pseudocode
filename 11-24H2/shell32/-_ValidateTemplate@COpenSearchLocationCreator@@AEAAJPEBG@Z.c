/*
 * XREFs of ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x180513E0C
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180512E94 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18003BDD8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IPropertyStore_GetString @ 0x1800AFE64 (IPropertyStore_GetString.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800E3A60 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801152C0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IPropertyStore_SetString @ 0x1801DD780 (IPropertyStore_SetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenSearchLocationCreator::_ValidateTemplate(__int64 **this, const unsigned __int16 *a2)
{
  signed int v3; // ebx
  BSTR v4; // rsi
  BSTR v5; // r8
  PCWSTR psz2; // [rsp+20h] [rbp-50h] BYREF
  void *v8[3]; // [rsp+28h] [rbp-48h] BYREF
  int v9; // [rsp+40h] [rbp-30h] BYREF
  IUri *ppURI; // [rsp+48h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-20h] BYREF
  BSTR v12; // [rsp+58h] [rbp-18h] BYREF
  PCWSTR psz1; // [rsp+60h] [rbp-10h] BYREF

  ppURI = 0LL;
  v3 = CreateUri(a2, 0, 0LL, &ppURI);
  if ( v3 >= 0 )
  {
    v9 = 0;
    if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v9) >= 0 && (v9 == 2 || v9 == 11) )
    {
      v12 = 0LL;
      v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[6].AddRef)(ppURI, &v12);
      if ( v3 >= 0 )
      {
        memset(v8, 0, sizeof(v8));
        v4 = (BSTR)&pszStart;
        v5 = (BSTR)&pszStart;
        if ( v12 )
          v5 = v12;
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               (__int64)v8,
               (__int64)L"%s%s",
               v5,
               L"://");
        if ( v3 >= 0 )
        {
          bstrString = 0LL;
          v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[2].Release)(ppURI, &bstrString);
          if ( v3 >= 0 )
          {
            if ( bstrString )
              v4 = bstrString;
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   (__int64)v8,
                   (__int64)v4);
            if ( v3 >= 0 )
            {
              psz2 = 0LL;
              v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                     (__int64 *)v8,
                     &psz2);
              if ( v3 >= 0 )
              {
                psz1 = 0LL;
                if ( (int)IPropertyStore_GetString(
                            (__int64)this[5],
                            (__int64)&PKEY_Search_ProviderWebDomain,
                            (PWSTR *)&psz1) >= 0
                  && *psz1 )
                {
                  v3 = UrlCompareW(psz1, psz2, 0) != 0 ? 0x80028CA0 : 0;
                }
                else if ( StrChrW(psz2, 0x25u) )
                {
                  v3 = -2147286953;
                }
                else
                {
                  v3 = IPropertyStore_SetString(this[5], (__int64)&PKEY_Search_ProviderWebDomain, (__int64)psz2);
                }
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&psz1);
              }
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&psz2);
            }
          }
          SysFreeString(bstrString);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
      }
      SysFreeString(v12);
    }
    else
    {
      v3 = -2147286953;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppURI);
  return (unsigned int)v3;
}
