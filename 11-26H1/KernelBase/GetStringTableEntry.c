/*
 * XREFs of GetStringTableEntry @ 0x1800879D0
 * Callers:
 *     GetGeoInfoWorker @ 0x180083C50 (GetGeoInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x1800874A0 (VerLanguageNameW.c)
 *     GetConstructedLocaleName @ 0x180087588 (GetConstructedLocaleName.c)
 *     GetCPInfoExW @ 0x1800877B0 (GetCPInfoExW.c)
 *     GetConstructedLanguageName @ 0x18008973C (GetConstructedLanguageName.c)
 *     GetConstructedRegionName @ 0x180117100 (GetConstructedRegionName.c)
 *     Internal_EnumSystemLanguageGroups @ 0x18013DE30 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FindResourceExW @ 0x1800891C0 (FindResourceExW.c)
 *     LoadResource @ 0x180089600 (LoadResource.c)
 *     SizeofResource @ 0x1800DE8E0 (SizeofResource.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall GetStringTableEntry(unsigned __int16 a1, void *a2, int a3, int a4)
{
  __int64 v5; // rsi
  HMODULE v8; // rcx
  __int64 v9; // r10
  DWORD v10; // r9d
  DWORD v11; // r11d
  DWORD v12; // ebx
  __int64 v13; // r8
  DWORD v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  HRSRC v17; // rax
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  char *v20; // r9
  int i; // ebx
  char *v22; // rcx
  int v23; // edi
  __int64 result; // rax
  HRSRC v25; // rax
  HRSRC v26; // rbx
  HGLOBAL v27; // rax
  HRSRC Resource; // rax
  HGLOBAL v29; // rax

  v5 = a4;
  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !hWinnlsResModule )
    hWinnlsResModule = LoadLibraryExW(L"winnlsres.dll", 0LL, 2u);
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  v8 = hWinnlsResModule;
  if ( !hWinnlsResModule )
    return 0LL;
  if ( !qword_1803AFC20 )
  {
    Resource = FindResourceExW(hWinnlsResModule, (LPCWSTR)0xA, (LPCWSTR)1, 0);
    if ( Resource && (v29 = LoadResource(hWinnlsResModule, Resource)) != 0LL )
      qword_1803AFC20 = (__int64)v29;
    else
      v29 = (HGLOBAL)qword_1803AFC20;
    if ( !v29 )
      return 0LL;
    v8 = hWinnlsResModule;
  }
  v9 = qword_1803AFC18;
  if ( qword_1803AFC18 )
  {
    v10 = dword_1803AFC14;
    goto LABEL_7;
  }
  v25 = FindResourceExW(v8, (LPCWSTR)0xA, (LPCWSTR)2, 0);
  v26 = v25;
  if ( v25 && (v27 = LoadResource(hWinnlsResModule, v25)) != 0LL )
  {
    qword_1803AFC18 = (__int64)v27;
    v10 = SizeofResource(hWinnlsResModule, v26) / 6;
    dword_1803AFC14 = v10;
  }
  else
  {
    v10 = dword_1803AFC14;
  }
  v9 = qword_1803AFC18;
  if ( !qword_1803AFC18 )
    return 0LL;
LABEL_7:
  v11 = 0;
  v12 = v10;
  if ( v10 )
  {
    do
    {
      v13 = v11 + ((v12 - v11) >> 1);
      v14 = v13 + 1;
      if ( *(unsigned __int16 *)(v9 + 6 * v13) >= (unsigned int)a1 )
      {
        v14 = v11;
        v12 = v11 + ((v12 - v11) >> 1);
      }
      v11 = v14;
    }
    while ( v14 < v12 );
  }
  if ( v11 >= v10 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11) != a1 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11 + 4) < (int)v5 + 1 )
    return 0LL;
  _mm_lfence();
  v15 = v5 + *(unsigned __int16 *)(qword_1803AFC18 + 6LL * v11 + 2);
  if ( !*(_WORD *)(qword_1803AFC20 + 2 * v15) )
    return 0LL;
  v16 = *(unsigned __int16 *)(qword_1803AFC20 + 2 * v15);
  v17 = FindResourceExW(hWinnlsResModule, (LPCWSTR)6, (LPCWSTR)((v16 >> 4) + 1LL), 0);
  if ( !v17 )
    return 0LL;
  v18 = (unsigned __int16 *)LoadResource(hWinnlsResModule, v17);
  if ( !v18 )
    return 0LL;
  v19 = *v18;
  v20 = (char *)(v18 + 1);
  for ( i = v16 & 0xF; i; --i )
  {
    v22 = &v20[2 * v19];
    v19 = *(unsigned __int16 *)v22;
    v20 = v22 + 2;
  }
  if ( !(_DWORD)v19 )
    return 0LL;
  v23 = a3 - 1;
  if ( (int)v19 < a3 )
    v23 = v19;
  memcpy_0(a2, v20, 2LL * v23);
  result = (unsigned int)v23;
  *((_WORD *)a2 + v23) = 0;
  return result;
}
