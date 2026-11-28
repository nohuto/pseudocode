/*
 * XREFs of ConvertTimeZoneMuiStrings @ 0x180026DD0
 * Callers:
 *     GetDynamicTimeZoneInformation @ 0x180099420 (GetDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformationForYear @ 0x18009A070 (GetTimeZoneInformationForYear.c)
 *     EnumDynamicTimeZoneInformation @ 0x1800DF390 (EnumDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformation @ 0x1800E25D0 (GetTimeZoneInformation.c)
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     LoadStringBaseExW @ 0x180027640 (LoadStringBaseExW.c)
 *     StoreTimeZoneCache @ 0x1800998E0 (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     AltGetSystemDefaultUILanguage @ 0x180140400 (AltGetSystemDefaultUILanguage.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

errno_t __fastcall ConvertTimeZoneMuiStrings(const wchar_t *a1, wchar_t *a2, wchar_t *a3)
{
  char *v6; // rsi
  int v7; // r12d
  int SystemDefaultUILanguage; // eax
  _RTL_SRWLOCK *v9; // rbx
  unsigned int i; // ecx
  __int64 v11; // rdx
  _RTL_SRWLOCK *v12; // rdx
  unsigned __int16 *v13; // rax
  int v14; // ecx
  int v15; // edx
  unsigned __int16 *v16; // rax
  int v17; // ecx
  int v18; // edx
  wchar_t *v19; // rax
  wchar_t *v20; // rbx
  HMODULE Library; // rax
  HMODULE v22; // rbx
  errno_t result; // eax
  wchar_t *v24; // rax
  wchar_t *v25; // rbx
  HMODULE v26; // rax
  HMODULE v27; // rbx
  int v28; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+30h] [rbp-D0h]
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  ULONG Value; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h]
  wchar_t *v33; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v35; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t v36[32]; // [rsp+62h] [rbp-9Eh] BYREF
  wchar_t Source[32]; // [rsp+A2h] [rbp-5Eh] BYREF
  wchar_t v38[32]; // [rsp+E2h] [rbp-1Eh] BYREF
  wchar_t v39[127]; // [rsp+122h] [rbp+22h] BYREF
  wchar_t Destination[264]; // [rsp+220h] [rbp+120h] BYREF

  v33 = a2;
  memset_0(&v35, 0, 0x1B8uLL);
  v6 = (char *)(a1 + 2);
  if ( a1[2] != 64 && a1[44] != 64 )
  {
    wcscpy_s(a2, 0x20uLL, a1 + 2);
    return wcscpy_s(a3, 0x20uLL, a1 + 44);
  }
  v32 = 0;
  v29 = 0;
  if ( NtCurrentTeb()->PreferredLanguages )
  {
    LOWORD(v30) = 0;
    v7 = 0;
  }
  else
  {
    LOWORD(v30) = 0;
    v7 = 1;
    if ( (unsigned int)RtlpQueryDefaultUILanguage(&v30, 0LL) )
    {
      SystemDefaultUILanguage = AltGetSystemDefaultUILanguage();
      if ( !(_WORD)SystemDefaultUILanguage )
        SystemDefaultUILanguage = 1033;
    }
    else
    {
      SystemDefaultUILanguage = (unsigned __int16)v30;
    }
    v9 = TimeZoneCaches;
    v30 = SystemDefaultUILanguage;
    v35 = SystemDefaultUILanguage;
    if ( TimeZoneCaches )
    {
      RtlAcquireSRWLockExclusive(TimeZoneCaches);
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)qword_1803AE44C )
        {
          RtlReleaseSRWLockExclusive(v9);
          goto LABEL_21;
        }
        v11 = 56LL * i;
        if ( HIDWORD(v9[v11 + 2].Ptr) )
        {
          v12 = &v9[v11 + 3];
          if ( LOWORD(v12->Ptr) == v35 )
            break;
        }
      }
      memcpy_0(&v35, v12, HIDWORD(qword_1803AE44C));
      RtlReleaseSRWLockExclusive(v9);
      v13 = (unsigned __int16 *)(a1 + 2);
      do
      {
        v14 = *(unsigned __int16 *)((char *)v13 + (char *)v36 - v6);
        v15 = *v13 - v14;
        if ( v15 )
          break;
        ++v13;
      }
      while ( v14 );
      if ( !v15 )
      {
        wcscpy_s(a2, 0x20uLL, Source);
        v32 = 1;
      }
      v16 = (unsigned __int16 *)(a1 + 44);
      do
      {
        v17 = *(unsigned __int16 *)((char *)v16 + (char *)v38 - (char *)(a1 + 44));
        v18 = *v16 - v17;
        if ( v18 )
          break;
        ++v16;
      }
      while ( v17 );
      if ( !v18 )
      {
        wcscpy_s(a3, 0x20uLL, v39);
        v29 = 1;
      }
      if ( v32 )
        goto LABEL_29;
    }
  }
LABEL_21:
  Value = 0;
  DestinationString = 0LL;
  wcscpy_s(a2, 0x20uLL, a1 + 2);
  if ( *(_WORD *)v6 == 64 && !wcschr(a1 + 2, 0x5Cu) && !wcschr(a1 + 2, 0x2Fu) )
  {
    v19 = wcschr(a1 + 2, 0x2Cu);
    v20 = v19;
    if ( v19 )
    {
      if ( v19[1] == 45 )
      {
        RtlInitUnicodeString(&DestinationString, v19 + 2);
        if ( RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) >= 0 )
        {
          wcsncpy_s(Destination, 0x104uLL, a1 + 3, (int)((((char *)v20 - v6) >> 1) - 1));
          Library = LoadLibraryExW(Destination, 0LL, 0x822u);
          v22 = Library;
          if ( Library )
          {
            LoadStringBaseExW(Library, Value, a2, 32LL, 0);
            FreeLibrary(v22);
          }
        }
      }
    }
  }
LABEL_29:
  result = v29;
  if ( !v29 )
  {
    Value = 0;
    DestinationString = 0LL;
    wcscpy_s(a3, 0x20uLL, a1 + 44);
    if ( a1[44] == 64 && !wcschr(a1 + 44, 0x5Cu) && !wcschr(a1 + 44, 0x2Fu) )
    {
      v24 = wcschr(a1 + 44, 0x2Cu);
      v25 = v24;
      if ( v24 )
      {
        if ( v24[1] == 45 )
        {
          RtlInitUnicodeString(&DestinationString, v24 + 2);
          if ( RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) >= 0 )
          {
            wcsncpy_s(Destination, 0x104uLL, a1 + 45, (int)(v25 - (a1 + 44) - 1));
            v26 = LoadLibraryExW(Destination, 0LL, 0x822u);
            v27 = v26;
            if ( v26 )
            {
              LOWORD(v28) = 0;
              LoadStringBaseExW(v26, Value, a3, 32LL, v28);
              FreeLibrary(v27);
            }
          }
        }
      }
    }
    result = 0;
  }
  if ( v7 && (!v32 || !result) )
  {
    v35 = v30;
    wcscpy_s(v36, 0x20uLL, a1 + 2);
    wcscpy_s(Source, 0x20uLL, v33);
    wcscpy_s(v38, 0x20uLL, a1 + 44);
    wcscpy_s(v39, 0x20uLL, a3);
    return StoreTimeZoneCache(0LL, &v35);
  }
  return result;
}
