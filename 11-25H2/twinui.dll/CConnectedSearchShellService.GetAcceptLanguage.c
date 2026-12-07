/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int Error; // edi
  PZZWSTR v5; // rbx
  HSTRING_HEADER *v6; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int16 *v10; // rsi
  wchar_t *v11; // r14
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-60h] BYREF
  ULONG pulNumLanguages; // [rsp+24h] [rbp-5Ch] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h]
  PZZWSTR pwszLanguagesBuffer; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-38h]
  const WCHAR *v20; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v21; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  pulNumLanguages = 0;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pwszLanguagesBuffer = 0LL;
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      v5 = pwszLanguagesBuffer;
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        do
        {
          if ( !*v5 )
          {
            break;
          }
          WindowsDeleteString(0LL);
          string = 0LL;
          v20 = v5;
          v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v20);
          Error = Bcp47Normalize((__int64)v6[1].Reserved.Reserved1);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &v17,
                      L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(string);
          v8 = -1LL;
          do
          {
            ++v8;
          }
          while ( v5[v8] );
          v5 += v8 + 1;
        }
        while ( Error >= 0 );
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v17);
        v9 = v18;
        v10 = v17;
        if ( v18 )
        {
          v11 = &v17[v18 - 1];
          do
          {
            if ( !wcschr(L", ", *v11) )
            {
              break;
            }
            --v11;
            --v9;
          }
          while ( v9 );
          if ( v9 != v18 )
          {
            v10[v9] = 0;
          }
        }
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a2 = v10;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
