/*
 * XREFs of ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x1801AF724
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BA410 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BBAEC (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18011CECC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011D5B0 (-IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMeasuresCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011D684 (-IsMeasuresCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsCriticalCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011D758 (-IsCriticalCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x180143574 (-set@-$bitset@$07@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180167808 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ??$?0$$CBW4byte@gsl@@$07$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x180168F18 (--$-0$$CBW4byte@gsl@@$07$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016C494 (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x180231D04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::GenerateUtcFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2)
{
  char IsPersonalizationEnabled; // si
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  char v10; // r8
  int v11; // r11d
  int v12; // r11d
  unsigned int v13; // r13d
  int v14; // r11d
  unsigned int v15; // r15d
  int v16; // r11d
  unsigned int v17; // r14d
  char IsMeasuresCategory; // al
  char IsTelemetryCategory; // al
  char v20; // r8
  char v21; // r11
  char v22; // r11
  char IsCriticalCategory; // al
  char v24; // r11
  unsigned int v25; // r11d
  char v26; // r11
  char v27; // r11
  char v28; // r11
  char v29; // r11
  char IsEnabled; // al
  __int16 v31; // r11
  int v33; // [rsp+20h] [rbp-50h] BYREF
  int v34; // [rsp+24h] [rbp-4Ch] BYREF
  _BYTE *v35; // [rsp+28h] [rbp-48h] BYREF
  bool v36; // [rsp+30h] [rbp-40h] BYREF
  __int128 v37; // [rsp+40h] [rbp-30h] BYREF
  __int64 v38; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v39[5]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v40; // [rsp+65h] [rbp-Bh]
  char v41; // [rsp+67h] [rbp-9h]

  IsPersonalizationEnabled = 0;
  std::wstring::operator std::wstring_view((_QWORD *)this + 38, &v37);
  if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
    && (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(v5, (int *)&v35, 0) & 0x1000) != 0 )
  {
    UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v6,
                    v7,
                    v8);
    IsPersonalizationEnabled = Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(
                                 (__int64)UserManager,
                                 (const void **)&v37);
  }
  v10 = *((_BYTE *)a2 + 12);
  v33 = 0;
  std::bitset<8>::set((__int64)&v33, 0LL, v10);
  std::bitset<8>::set((__int64)&v33, 1uLL, *((_BYTE *)a2 + 13));
  std::bitset<8>::set((__int64)&v33, (unsigned int)(v11 + 1), v11 & ~(*((_BYTE *)this + 697) >> 4));
  v13 = v12 + 2;
  std::bitset<8>::set((__int64)&v33, (unsigned int)(v12 + 2), v12 & (*((_BYTE *)this + 696) >> 2));
  v15 = v14 + 3;
  std::bitset<8>::set((__int64)&v33, (unsigned int)(v14 + 3), v14 & (*((_BYTE *)this + 696) >> 3));
  v17 = v16 + 4;
  std::bitset<8>::set((__int64)&v33, (unsigned int)(v16 + 4), v16 & (*((_BYTE *)this + 696) >> 4));
  IsMeasuresCategory = Microsoft::Diagnostics::IAsimovEvent::IsMeasuresCategory(this);
  std::bitset<8>::set((__int64)&v33, v13 + 3, IsMeasuresCategory);
  IsTelemetryCategory = Microsoft::Diagnostics::IAsimovEvent::IsTelemetryCategory(this);
  std::bitset<8>::set((__int64)&v33, v13 + 4, IsTelemetryCategory);
  Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)this + 280, &v36);
  v20 = (*((_BYTE *)this + 696) & 0x20) != 0;
  v34 = 0;
  std::bitset<8>::set((__int64)&v34, 0LL, v20);
  std::bitset<8>::set((__int64)&v34, v13 - 2, (*((_BYTE *)this + 696) & 0x40) != 0);
  std::bitset<8>::set((__int64)&v34, v13 - 1, v21 & 1);
  std::bitset<8>::set((__int64)&v34, v13, (v22 & 2) != 0);
  IsCriticalCategory = Microsoft::Diagnostics::IAsimovEvent::IsCriticalCategory(this);
  std::bitset<8>::set((__int64)&v34, v15, IsCriticalCategory);
  std::bitset<8>::set((__int64)&v34, v17, (v13 - 2) ^ IsPersonalizationEnabled);
  std::bitset<8>::set((__int64)&v34, v13 + 3, *((_BYTE *)a2 + 6840));
  std::bitset<8>::set((__int64)&v34, v13 + 4, ((unsigned __int8)(v13 + 3) & *((_BYTE *)this + 698)) != 0);
  LODWORD(v35) = 0;
  std::bitset<8>::set((__int64)&v35, 0LL, v24 & (*((_BYTE *)this + 698) >> 4));
  std::bitset<8>::set((__int64)&v35, v25, v25 & (*((_BYTE *)this + 698) >> 5));
  std::bitset<8>::set((__int64)&v35, v13 - 1, v26 & (*((_BYTE *)this + 698) >> 6));
  std::bitset<8>::set((__int64)&v35, v13, *((_BYTE *)this + 698) >> 7);
  std::bitset<8>::set((__int64)&v35, v15, v27 & *((_BYTE *)this + 699));
  std::bitset<8>::set((__int64)&v35, v17, v28 & (*((_BYTE *)this + 699) >> 1));
  std::bitset<8>::set((__int64)&v35, v13 + 3, v29 & (*((_BYTE *)this + 699) >> 2));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl);
  v31 = 0;
  if ( IsEnabled )
    std::bitset<8>::set((__int64)&v35, v13 + 4, *((_BYTE *)a2 + 6841));
  v39[0] = *((_BYTE *)a2 + 14);
  v39[1] = *((_BYTE *)a2 + 224);
  v39[2] = v33;
  v39[3] = v34;
  v39[4] = (_BYTE)v35;
  v35 = v39;
  v40 = v31;
  v41 = v31;
  v37 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(&v38, (__int64 *)&v35);
  return *(_QWORD *)gslp::bytes_to_value<unsigned __int64>(&v37);
}
