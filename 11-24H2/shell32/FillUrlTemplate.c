/*
 * XREFs of FillUrlTemplate @ 0x1805359FC
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18028C0E0 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18003BDD8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800E3A60 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18011A764 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x1801D2850 (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 *     INamedPropertyStore_GetString_ErrorIfNotFound @ 0x180535D04 (INamedPropertyStore_GetString_ErrorIfNotFound.c)
 *     UrlEncode @ 0x180535E9C (UrlEncode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall FillUrlTemplate(const WCHAR *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const WCHAR *v6; // rdi
  _QWORD *v7; // r12
  int v8; // ebx
  bool v9; // sf
  _WORD *v10; // rsi
  int v11; // r14d
  unsigned int v12; // esi
  UINT v13; // eax
  int String_ErrorIfNotFound; // eax
  WCHAR v15; // ax
  WCHAR v16; // cx
  LPCWSTR pszStr1; // [rsp+20h] [rbp-40h] BYREF
  _WORD *v19; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  void *v22[3]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v23; // [rsp+58h] [rbp-8h]

  v6 = a1;
  v7 = a5;
  v23 = a5;
  *a5 = 0LL;
  v8 = 0;
  memset(v22, 0, sizeof(v22));
  if ( !*a1 )
    goto LABEL_39;
  while ( 1 )
  {
    v9 = v8 < 0;
    if ( v8 )
      break;
    v10 = v6 + 1;
    if ( *v6 == 123 )
    {
      ++v6;
      if ( *v10 )
      {
        v11 = 0;
        if ( a2 )
        {
          v20 = 0;
          v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v20);
          if ( v8 >= 0 )
          {
            v12 = 0;
            while ( v8 >= 0 )
            {
              if ( v12 < v20 )
              {
                pszStr1 = 0LL;
                v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)a2 + 48LL))(a2, v12, &pszStr1);
                if ( v8 >= 0 )
                {
                  v13 = ATL::CComBSTR::Length((BSTR *)&pszStr1);
                  if ( !StrCmpNCW(pszStr1, v6, v13)
                    && (v6[ATL::CComBSTR::Length((BSTR *)&pszStr1)] == 125
                     || v6[ATL::CComBSTR::Length((BSTR *)&pszStr1)] == 63) )
                  {
                    v19 = 0LL;
                    String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(a2, pszStr1, &v19);
                    v8 = 0;
                    if ( String_ErrorIfNotFound != -2147023728 )
                      v8 = String_ErrorIfNotFound;
                    if ( v8 >= 0 && v19 && *v19 )
                    {
                      v21 = 0LL;
                      v8 = UrlEncode(v19, &v21);
                      if ( v8 >= 0 )
                      {
                        v11 = 1;
                        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                               (__int64)v22,
                               v21);
                      }
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v21);
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
                  }
                }
                SysFreeString((BSTR)pszStr1);
                ++v12;
                if ( !v11 )
                  continue;
              }
              if ( v11 )
                goto LABEL_29;
              break;
            }
          }
        }
        v19 = 0LL;
        v8 = UrlEncode(&pszStart, &v19);
        if ( v8 >= 0 )
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 (__int64)v22,
                 (__int64)v19);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
LABEL_29:
        if ( v8 >= 0 )
        {
          v15 = *v6;
          if ( *v6 )
          {
            v16 = *v6;
            do
            {
              v15 = v16;
              if ( v16 == 125 )
                break;
              v15 = *++v6;
              v16 = *v6;
            }
            while ( *v6 );
          }
          if ( v15 == 125 )
            ++v6;
        }
      }
    }
    else
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             v22,
             (__int64)v6++,
             1uLL);
    }
    if ( !*v6 )
    {
      v9 = v8 < 0;
      break;
    }
  }
  v7 = v23;
  if ( !v9 )
LABEL_39:
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           (__int64 *)v22,
           v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22);
  return (unsigned int)v8;
}
