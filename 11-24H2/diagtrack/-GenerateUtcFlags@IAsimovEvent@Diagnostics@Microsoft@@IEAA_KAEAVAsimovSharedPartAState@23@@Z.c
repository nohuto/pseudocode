/*
 * XREFs of ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18016217C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169AF0 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 * Callees:
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18001A2FC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E9A14 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x1800EED80 (-set@-$bitset@$07@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?IsCriticalCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18010E0C4 (-IsCriticalCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMeasuresCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18010E4DC (-IsMeasuresCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180110084 (-IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??$?0$$CBW4byte@gsl@@$07$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x180113E4C (--$-0$$CBW4byte@gsl@@$07$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180121E34 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180121EF8 (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x1801CEF2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::GenerateUtcFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2)
{
  char IsPersonalizationEnabled; // si
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  char v9; // r8
  char IsMeasuresCategory; // al
  char IsTelemetryCategory; // al
  char v12; // r8
  char v13; // r11
  char v14; // r11
  char IsCriticalCategory; // al
  char v16; // r11
  unsigned int v17; // r11d
  char v18; // r11
  char v19; // r11
  char v20; // r11
  char v21; // r11
  char IsEnabled; // al
  __int16 v23; // r11
  int v25; // [rsp+20h] [rbp-50h] BYREF
  int v26; // [rsp+24h] [rbp-4Ch] BYREF
  _BYTE *v27; // [rsp+28h] [rbp-48h] BYREF
  bool v28; // [rsp+30h] [rbp-40h] BYREF
  __int128 v29; // [rsp+40h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v31[5]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v32; // [rsp+65h] [rbp-Bh]
  char v33; // [rsp+67h] [rbp-9h]

  IsPersonalizationEnabled = 0;
  std::wstring::operator std::wstring_view((__int64)this + 304);
  if ( (unsigned __int16)(qword_180475172 - 3) > 1u
    && (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v27, 0) & 0x1000) != 0 )
  {
    UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v5,
                    v6,
                    v7);
    IsPersonalizationEnabled = Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(
                                 (__int64)UserManager,
                                 (const void **)&v29);
  }
  v9 = *((_BYTE *)a2 + 12);
  v25 = 0;
  std::bitset<8>::set((__int64)&v25, 0LL, v9);
  std::bitset<8>::set((__int64)&v25, 1uLL, *((_BYTE *)a2 + 13));
  std::bitset<8>::set((__int64)&v25, 2uLL, (*((_BYTE *)this + 697) & 0x10) == 0);
  std::bitset<8>::set((__int64)&v25, 3uLL, (*((_BYTE *)this + 696) & 4) != 0);
  std::bitset<8>::set((__int64)&v25, 4uLL, (*((_BYTE *)this + 696) & 8) != 0);
  std::bitset<8>::set((__int64)&v25, 5uLL, (*((_BYTE *)this + 696) & 0x10) != 0);
  IsMeasuresCategory = Microsoft::Diagnostics::IAsimovEvent::IsMeasuresCategory(this);
  std::bitset<8>::set((__int64)&v25, 6uLL, IsMeasuresCategory);
  IsTelemetryCategory = Microsoft::Diagnostics::IAsimovEvent::IsTelemetryCategory(this);
  std::bitset<8>::set((__int64)&v25, 7uLL, IsTelemetryCategory);
  Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)this + 280, &v28);
  v12 = (*((_BYTE *)this + 696) & 0x20) != 0;
  v26 = 0;
  std::bitset<8>::set((__int64)&v26, 0LL, v12);
  std::bitset<8>::set((__int64)&v26, 1uLL, (*((_BYTE *)this + 696) & 0x40) != 0);
  std::bitset<8>::set((__int64)&v26, 2uLL, v13 & 1);
  std::bitset<8>::set((__int64)&v26, 3uLL, (v14 & 2) != 0);
  IsCriticalCategory = Microsoft::Diagnostics::IAsimovEvent::IsCriticalCategory(this);
  std::bitset<8>::set((__int64)&v26, 4uLL, IsCriticalCategory);
  std::bitset<8>::set((__int64)&v26, 5uLL, IsPersonalizationEnabled ^ 1);
  std::bitset<8>::set((__int64)&v26, 6uLL, *((_BYTE *)a2 + 6504));
  std::bitset<8>::set((__int64)&v26, 7uLL, (*((_BYTE *)this + 698) & 6) != 0);
  LODWORD(v27) = 0;
  std::bitset<8>::set((__int64)&v27, 0LL, v16 & (*((_BYTE *)this + 698) >> 4));
  std::bitset<8>::set((__int64)&v27, v17, v17 & (*((_BYTE *)this + 698) >> 5));
  std::bitset<8>::set((__int64)&v27, 2uLL, v18 & (*((_BYTE *)this + 698) >> 6));
  std::bitset<8>::set((__int64)&v27, 3uLL, *((_BYTE *)this + 698) >> 7);
  std::bitset<8>::set((__int64)&v27, 4uLL, v19 & *((_BYTE *)this + 699));
  std::bitset<8>::set((__int64)&v27, 5uLL, v20 & (*((_BYTE *)this + 699) >> 1));
  std::bitset<8>::set((__int64)&v27, 6uLL, v21 & (*((_BYTE *)this + 699) >> 2));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl);
  v23 = 0;
  if ( IsEnabled )
    std::bitset<8>::set((__int64)&v27, 7uLL, *((_BYTE *)a2 + 6505));
  v31[0] = *((_BYTE *)a2 + 14);
  v31[1] = *((_BYTE *)a2 + 224);
  v31[2] = v25;
  v31[3] = v26;
  v31[4] = (_BYTE)v27;
  v27 = v31;
  v32 = v23;
  v33 = v23;
  v29 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(&v30, (__int64 *)&v27);
  return *(_QWORD *)gslp::bytes_to_value<unsigned __int64>(&v29);
}
