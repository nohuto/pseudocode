/*
 * XREFs of ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetString
 *     IPropertyStore_SetString
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenSearchLocationCreator::_ValidateTemplate(__int64 **this, const unsigned __int16 *a2)
{
  signed int v3; // ebx
  BSTR v4; // rsi
  BSTR v5; // r8
  PCWSTR psz2; // [rsp+20h] [rbp-50h] BYREF
  LPVOID v8[3]; // [rsp+28h] [rbp-48h] BYREF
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
    if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl->GetScheme)(ppURI, &v9) >= 0 && (v9 == 2 || v9 == 11) )
    {
      v12 = 0LL;
      v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl->GetSchemeName)(ppURI, &v12);
      if ( v3 >= 0 )
      {
        memset(v8, 0, sizeof(v8));
        v4 = (BSTR)&pszStart;
        v5 = (BSTR)&pszStart;
        if ( v12 )
        {
          v5 = v12;
        }
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               v8,
               (wchar_t *)L"%s%s",
               v5,
               L"://");
        if ( v3 >= 0 )
        {
          bstrString = 0LL;
          v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl->GetAuthority)(ppURI, &bstrString);
          if ( v3 >= 0 )
          {
            if ( bstrString )
            {
              v4 = bstrString;
            }
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   v8,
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
                            (struct IPropertyStore *)this[5],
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
                  v3 = IPropertyStore_SetString(
                         (struct IPropertyStore *)this[5],
                         (__int64)&PKEY_Search_ProviderWebDomain,
                         (__int64)psz2);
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
