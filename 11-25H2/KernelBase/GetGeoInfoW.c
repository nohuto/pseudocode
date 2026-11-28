/*
 * XREFs of GetGeoInfoW @ 0x18005D690
 * Callers:
 *     <none>
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetUserDefaultLCID @ 0x18003D810 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     NlsConvertIntegerToString @ 0x1800565C0 (NlsConvertIntegerToString.c)
 *     GetGeoInfoWorker @ 0x18005DB40 (GetGeoInfoWorker.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x18005F0D0 (GetLocaleInfoW.c)
 *     StringCchCopyNW @ 0x180091390 (StringCchCopyNW.c)
 *     StringCchCatW @ 0x180091510 (StringCchCatW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v7; // rbp
  unsigned __int16 UserDefaultLCID; // r12
  _DWORD *v10; // rdx
  __int64 LocaleHashNode; // rbx
  int v12; // eax
  int v13; // r9d
  int i; // r8d
  int v15; // r8d
  __int64 v16; // rbx
  GEOID v17; // r10d
  int v18; // ecx
  ULONG v19; // ecx
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  WCHAR *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  char *v29; // r9
  WCHAR v30; // dx
  WCHAR *v31; // rax
  ULONG v32; // ecx
  ULONG v33; // edx
  unsigned int v34; // r8d
  int v35; // eax
  int v36; // r10d
  wchar_t LCData[80]; // [rsp+30h] [rbp-E8h] BYREF

  v7 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v10 = CheckSpecialLocales(LangId);
  if ( !v10 )
  {
    LocaleHashNode = *((_QWORD *)P
                     + (((unsigned __int8)LangId ^ (unsigned __int8)((LangId ^ ((unsigned __int64)LangId >> 7)) >> 7)) & 0x7F));
    if ( !LocaleHashNode )
      goto LABEL_74;
    do
    {
      if ( *(_DWORD *)LocaleHashNode == LangId )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( !LocaleHashNode )
    {
LABEL_74:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(LangId);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v21);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_73;
    }
    v10 = *(_DWORD **)(LocaleHashNode + 104);
    if ( !v10 )
    {
LABEL_73:
      if ( IsUnspecifiedLcid(LangId) )
        v10 = GetCurrentNlsCache()[2];
    }
  }
  if ( (v7 & 0x80000000) != 0LL || !lpGeoData && (int)v7 > 0 || !v10 )
  {
LABEL_19:
    v19 = 87;
LABEL_20:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  if ( Location == -1 )
    return 0;
  v12 = 0;
  v13 = dword_1803B30D0 - 1;
  for ( i = dword_1803B30D0 - 1; ; i = v12 + v18 )
  {
    v15 = i >> 1;
    if ( v12 > v13 )
      goto LABEL_19;
    v16 = qword_1803B30D8 + 104LL * v15;
    v17 = *(_DWORD *)v16;
    if ( Location == *(_DWORD *)v16 )
      break;
    v18 = v15 - 1;
    if ( Location >= v17 )
      v18 = v13;
    v13 = v18;
    if ( Location >= v17 )
      v12 = v15 + 1;
  }
  if ( !v16 )
    goto LABEL_19;
  if ( GeoType == 1 )
  {
    if ( *(_DWORD *)(v16 + 52) != 16 )
      return 0;
    v34 = 0;
    v32 = *(_DWORD *)v16;
    goto LABEL_67;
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
      goto LABEL_59;
    }
    if ( GeoType != 13 )
      return GetGeoInfoWorker(v16, GeoType, lpGeoData, (unsigned int)v7);
    v32 = *(_DWORD *)(v16 + 56);
    v34 = 3;
LABEL_67:
    v33 = 10;
LABEL_59:
    NlsConvertIntegerToString(v32, v33, v34, (char *)LCData, 0x50u);
    goto LABEL_60;
  }
  if ( !LangId )
    UserDefaultLCID = GetUserDefaultLCID();
  if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, LCData, 80) )
  {
    v22 = UserDefaultLCID & 0x3FF | 0x400;
    if ( v22 != UserDefaultLCID )
      GetLocaleInfoW(v22, 0x59u, LCData, 80);
  }
  if ( !LCData[0] )
    return 0;
  v23 = 80LL;
  v24 = LCData;
  do
  {
    if ( !*v24 )
      break;
    ++v24;
    --v23;
  }
  while ( v23 );
  v25 = 80 - v23;
  if ( !v23 )
    goto LABEL_53;
  v26 = &LCData[v25];
  v27 = 80 - v25;
  if ( v25 != 80 )
  {
    v28 = 2147483646LL;
    v29 = (char *)((char *)L"-" - (char *)v26);
    do
    {
      if ( !v28 )
        break;
      v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
      if ( !v30 )
        break;
      *v26 = v30;
      --v28;
      ++v26;
      --v27;
    }
    while ( v27 );
  }
  v31 = v26 - 1;
  if ( v27 )
    v31 = v26;
  *v31 = 0;
  if ( !v27 || StringCchCatW(LCData, 0x50uLL, (STRSAFE_LPCWSTR)(v16 + 60)) < 0 )
    goto LABEL_53;
  _wcslwr(LCData);
LABEL_60:
  v35 = NlsStrLenW(LCData);
  v36 = v35 + 1;
  if ( (_DWORD)v7 )
  {
    if ( (int)v7 >= v36 )
    {
      if ( StringCchCopyNW(lpGeoData, v7, LCData, v35) >= 0 )
        return v36;
      return 0;
    }
LABEL_53:
    v19 = 122;
    goto LABEL_20;
  }
  return v36;
}
