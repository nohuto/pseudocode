/*
 * XREFs of GetGeoInfoW @ 0x1800837B0
 * Callers:
 *     <none>
 * Callees:
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     GetGeoInfoWorker @ 0x180083C50 (GetGeoInfoWorker.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     GetUserDefaultLCID @ 0x18008B320 (GetUserDefaultLCID.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v6; // rbp
  unsigned __int16 UserDefaultLCID; // r15
  _DWORD *v10; // rdx
  __int64 LocaleHashNode; // rbx
  int v12; // r11d
  int v13; // r9d
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  GEOID v17; // r10d
  int v18; // edx
  int v19; // r8d
  int v20; // ecx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  __int64 v25; // rdx
  WCHAR *v26; // rax
  int v27; // ecx
  const wchar_t *v28; // r9
  __int64 v29; // rcx
  WCHAR *v30; // r8
  WCHAR *v31; // rcx
  ULONG v32; // ecx
  ULONG v33; // edx
  unsigned int v34; // r8d
  int v35; // eax
  int v36; // r10d
  wchar_t LCData[80]; // [rsp+30h] [rbp-E8h] BYREF

  v6 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v10 = CheckSpecialLocales(LangId);
  if ( v10 )
    goto LABEL_5;
  LocaleHashNode = *((_QWORD *)P
                   + (((unsigned __int8)LangId ^ (unsigned __int8)((LangId ^ ((unsigned __int64)LangId >> 7)) >> 7)) & 0x7F));
  if ( LocaleHashNode )
  {
    while ( *(_DWORD *)LocaleHashNode != LangId )
    {
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      if ( !LocaleHashNode )
        goto LABEL_25;
    }
LABEL_4:
    v10 = *(_DWORD **)(LocaleHashNode + 104);
    if ( v10 )
      goto LABEL_5;
    goto LABEL_28;
  }
LABEL_25:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(LangId);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v22);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
    goto LABEL_4;
LABEL_28:
  if ( IsUnspecifiedLcid(LangId) )
    v10 = GetCurrentNlsCache(v23, (__int64)v10)[2];
LABEL_5:
  if ( (v6 & 0x80000000) != 0LL || !lpGeoData && (int)v6 > 0 || !v10 )
  {
LABEL_30:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  if ( Location == -1 )
    return 0;
  v12 = 0;
  v13 = dword_1803B3ED0 - 1;
  v14 = dword_1803B3ED0 - 1;
  while ( 1 )
  {
    v15 = v14 >> 1;
    if ( v12 > v13 )
      goto LABEL_30;
    v16 = qword_1803B3ED8 + 104LL * v15;
    v17 = *(_DWORD *)v16;
    if ( Location == *(_DWORD *)v16 )
      break;
    v18 = v12;
    if ( Location >= v17 )
      v18 = v15 + 1;
    v19 = v15 - 1;
    if ( Location >= v17 )
      v19 = v13;
    v20 = v15 + v13 + 1;
    v14 = v12 - 1 + v15;
    v13 = v19;
    v12 = v18;
    if ( Location >= v17 )
      v14 = v20;
  }
  if ( GeoType == 1 )
  {
    if ( *(_DWORD *)(v16 + 52) != 16 )
      return 0;
    v34 = 0;
    v32 = *(_DWORD *)v16;
    goto LABEL_66;
  }
  if ( GeoType != 6 )
  {
    if ( GeoType == 7 )
    {
      if ( !LangId )
        UserDefaultLCID = GetUserDefaultLCID();
      v32 = UserDefaultLCID | 0x400;
      if ( UserDefaultLCID >= 0x400u )
        v32 = UserDefaultLCID;
      v33 = 16;
      v34 = 8;
      goto LABEL_58;
    }
    if ( GeoType != 13 )
      return GetGeoInfoWorker(v16, GeoType, lpGeoData, (unsigned int)v6);
    v32 = *(_DWORD *)(v16 + 56);
    v34 = 3;
LABEL_66:
    v33 = 10;
LABEL_58:
    NlsConvertIntegerToString(v32, v33, v34, LCData, 0x50u);
    goto LABEL_59;
  }
  if ( !LangId )
    UserDefaultLCID = GetUserDefaultLCID();
  if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, LCData, 80) )
  {
    v24 = UserDefaultLCID & 0x3FF | 0x400;
    if ( v24 != UserDefaultLCID )
      GetLocaleInfoW(v24, 0x59u, LCData, 80);
  }
  if ( !LCData[0] )
    return 0;
  v25 = 80LL;
  v26 = LCData;
  do
  {
    if ( !*v26 )
      break;
    ++v26;
    --v25;
  }
  while ( v25 );
  v27 = -2147024809;
  if ( v25 )
  {
    v28 = L"-";
    v29 = 2147483646LL;
    v30 = &LCData[80 - v25];
    do
    {
      if ( !v29 )
        break;
      if ( !*v28 )
        break;
      *v30++ = *v28++;
      --v29;
      --v25;
    }
    while ( v25 );
    v31 = v30 - 1;
    if ( v25 )
      v31 = v30;
    *v31 = 0;
    v27 = -2147024774;
    if ( v25 )
      v27 = 0;
  }
  if ( v27 < 0 || StringCchCatW(LCData, 0x50uLL, (STRSAFE_LPCWSTR)(v16 + 60)) < 0 )
    goto LABEL_52;
  _wcslwr(LCData);
LABEL_59:
  v35 = NlsStrLenW(LCData);
  v36 = v35 + 1;
  if ( (_DWORD)v6 )
  {
    if ( (int)v6 >= v36 )
    {
      if ( StringCchCopyNW(lpGeoData, v6, LCData, v35) >= 0 )
        return v36;
      return 0;
    }
LABEL_52:
    RtlSetLastWin32Error(0x7Au);
    return 0;
  }
  return v36;
}
