/*
 * XREFs of ?GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z @ 0x1801FF980
 * Callers:
 *     ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801C6310 (-SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1801FF0E8 (-EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV-$ComPtr@V-$AgileO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ @ 0x1801FECEC (--$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ.c)
 *     ??$swprintf_s@$0EI@@@YAHAEAY0EI@GPEBGZZ @ 0x1801FED24 (--$swprintf_s@$0EI@@@YAHAEAY0EI@GPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180200478 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasu_ea_180200478.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenHelper::GetOrCreateCurationChangeId(GUID *pguid)
{
  const char *v2; // r9
  __int64 result; // rax
  HRESULT Guid; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rax
  LSTATUS v7; // eax
  signed int v8; // ebx
  void *pvData; // [rsp+20h] [rbp-1E8h]
  DWORD *pcbData; // [rsp+28h] [rbp-1E0h]
  DWORD v11; // [rsp+70h] [rbp-198h] BYREF
  DWORD pdwType[3]; // [rsp+74h] [rbp-194h] BYREF
  wchar_t v13[40]; // [rsp+80h] [rbp-188h] BYREF
  _WORD v14[64]; // [rsp+D0h] [rbp-138h] BYREF
  OLECHAR sz[72]; // [rsp+150h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
    *pguid = 0LL;
    memset_0(v14, 0, sizeof(v14));
    v11 = 128;
    pdwType[0] = 0;
    if ( !SHGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
            L"LockScreenWidgetsSystemCurationChangeId",
            pdwType,
            v14,
            &v11)
      && pdwType[0] == 1
      && v14[0] )
    {
      memset_0(sz, 0, sizeof(sz));
      swprintf_s<72>((wchar_t *)sz, L"{%s}", v14);
      if ( IIDFromString(sz, pguid) >= 0 )
        return 0LL;
      *pguid = 0LL;
    }
    Guid = CoCreateGuid(pguid);
    v5 = Guid;
    if ( Guid >= 0 )
    {
      memset_0(v13, 0, sizeof(v13));
      LODWORD(pcbData) = pguid->Data4[0];
      LODWORD(pvData) = pguid->Data3;
      swprintf_s<40>(
        v13,
        L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",
        pguid->Data1,
        pguid->Data2,
        pvData,
        pcbData,
        pguid->Data4[1],
        pguid->Data4[2],
        pguid->Data4[3],
        pguid->Data4[4],
        pguid->Data4[5],
        pguid->Data4[6],
        pguid->Data4[7]);
      v6 = -1LL;
      do
        ++v6;
      while ( v13[v6] );
      v7 = SHSetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
             L"LockScreenWidgetsSystemCurationChangeId",
             1u,
             v13,
             2 * v6 + 2);
      v8 = v7;
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80070000;
      if ( v8 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        *pguid = 0LL;
        SHDeleteValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
          L"LockScreenWidgetsSystemCurationChangeId");
        result = (unsigned int)v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
        (const char *)(unsigned int)Guid);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x57,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
                           v2);
  }
  return result;
}
