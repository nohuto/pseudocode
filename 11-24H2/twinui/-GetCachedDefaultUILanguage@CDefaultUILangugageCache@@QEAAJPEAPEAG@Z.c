/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x18025BA40
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x18025B830 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EC3C0 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180058AD4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180125450 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDefaultUILangugageCache::GetCachedDefaultUILanguage(
        CDefaultUILangugageCache *this,
        unsigned __int16 **a2)
{
  int Error; // ebx
  char v4; // al
  PZZWSTR v5; // rdi
  PZZWSTR pwszLanguagesBuffer[4]; // [rsp+20h] [rbp-20h] BYREF
  CDefaultUILangugageCache *pcchLanguagesBuffer; // [rsp+60h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+68h] [rbp+28h] BYREF

  pcchLanguagesBuffer = this;
  *a2 = 0LL;
  Error = 0;
  if ( qword_1804D32A0[0] && *(_WORD *)qword_1804D32A0[0] )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           qword_1804D32A0,
                           a2);
  AcquireSRWLockExclusive(&s_defaultUILanguageCache);
  if ( !qword_1804D32A0[0] || (v4 = 0, !*(_WORD *)qword_1804D32A0[0]) )
    v4 = 1;
  if ( !v4 )
    goto LABEL_18;
  memset(pwszLanguagesBuffer, 0, 24);
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)pwszLanguagesBuffer,
            0x104uLL);
  if ( Error >= 0 )
  {
    LODWORD(pcchLanguagesBuffer) = 260;
    v5 = pwszLanguagesBuffer[0];
    pulNumLanguages = 0;
    if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
      goto LABEL_14;
    if ( GetLastError() == 122 )
    {
      LODWORD(pcchLanguagesBuffer) = 0;
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, (PULONG)&pcchLanguagesBuffer) )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)pwszLanguagesBuffer,
                  (unsigned int)pcchLanguagesBuffer);
        if ( Error < 0 )
          goto LABEL_17;
        v5 = pwszLanguagesBuffer[0];
        if ( GetThreadPreferredUILanguages(
               0x38u,
               &pulNumLanguages,
               pwszLanguagesBuffer[0],
               (PULONG)&pcchLanguagesBuffer) )
        {
LABEL_14:
          if ( v5 && *v5 )
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)qword_1804D32A0,
                      (__int64)v5,
                      0xFFFFFFFFFFFFFFFFuLL);
          goto LABEL_17;
        }
      }
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_14;
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pwszLanguagesBuffer);
LABEL_18:
  ReleaseSRWLockExclusive(&s_defaultUILanguageCache);
  if ( Error >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           qword_1804D32A0,
                           a2);
  return (unsigned int)Error;
}
