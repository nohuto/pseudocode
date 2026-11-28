/*
 * XREFs of ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802366E8
 * Callers:
 *     ??$make_unique@VRegionMetadata@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U?$default_delete@VRegionMetadata@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E998C (--$make_unique@VRegionMetadata@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VRegionMeta.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003A154 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180045720 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B31C0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800E94AC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A0C8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801F8B98 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 *     ??$_Construct_n@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAX_K$$QEAPEBV?$vector@NV?$allocator@N@std@@@1@1@Z @ 0x1802361AC (--$_Construct_n@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@@-$vector@V-$vector@NV-$allocator.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x180236654 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::RegionMetadata *__fastcall Microsoft::Diagnostics::RegionMetadata::RegionMetadata(
        Microsoft::Diagnostics::RegionMetadata *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::SystemStateManager *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::SystemStateManager *v13; // rax
  int Dword; // eax
  int v15; // edx
  __int128 v17; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v20[8]; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::RegionMetadata *v21; // [rsp+70h] [rbp-90h]
  _QWORD v22[9]; // [rsp+78h] [rbp-88h] BYREF
  void *v23[3]; // [rsp+C0h] [rbp-40h] BYREF
  void *v24; // [rsp+D8h] [rbp-28h] BYREF
  void *v25; // [rsp+F0h] [rbp-10h] BYREF
  void *v26; // [rsp+108h] [rbp+8h] BYREF
  void *v27; // [rsp+120h] [rbp+20h] BYREF
  void *v28; // [rsp+138h] [rbp+38h] BYREF
  __int64 v29; // [rsp+150h] [rbp+50h] BYREF

  v21 = this;
  std::vector<double>::vector<double>(v23, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental);
  std::vector<double>::vector<double>(&v24, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK);
  std::vector<double>::vector<double>(&v25, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS);
  std::vector<double>::vector<double>(&v26, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_GU_MP);
  std::vector<double>::vector<double>(&v27, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI);
  std::vector<double>::vector<double>(&v28, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)&v19 = &v29;
  *(_QWORD *)&v17 = v23;
  std::vector<std::vector<double>>::_Construct_n<std::vector<double> const *,std::vector<double> const *>(
    this,
    6uLL,
    &v17,
    &v19);
  `eh vector destructor iterator'(
    (char *)v23,
    24LL,
    6LL,
    (void (__fastcall *)(char *))std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>);
  *(_QWORD *)&v17 = L"RegionMetadataInputs";
  *((_QWORD *)&v17 + 1) = 20LL;
  LODWORD(v19) = 15;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 24, (int *)&v19);
  *((_BYTE *)this + 201) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_BYTE *)this + 208) = 1;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v2,
                         v3,
                         v4);
  v22[0] = off_180392818;
  v22[7] = v22;
  v17 = *(_OWORD *)&Microsoft::Diagnostics::RegionMetadata::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer((__int64)SystemStateManager, &v17, (__int64)v22);
  v20[0] = 600000;
  v20[1] = 600000;
  v20[2] = 600000;
  v20[3] = 600000;
  v20[4] = 600000;
  v20[5] = 600000;
  v20[6] = 300000;
  v9 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         v6,
         v7,
         v8);
  v17 = *(_OWORD *)&Microsoft::Diagnostics::RegionMetadata::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(v9, &v17, (__int64)v20);
  v13 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v10,
          v11,
          v12);
  v17 = *(_OWORD *)&Microsoft::Diagnostics::RegionMetadata::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v13, &v17, 1);
  v18[0] = 0;
  v17 = *(_OWORD *)&off_18039AA50;
  v19 = *(_OWORD *)&off_18039AA40;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v19, &v17, v18);
  v15 = v18[0];
  if ( Dword >= 0 )
  {
    LOBYTE(v19) = v18[0] == 0;
    BYTE1(v19) = 1;
    *((_WORD *)this + 100) = v19;
  }
  std::bitset<64>::set((__int64)&qword_180473228, 2uLL, v15 != 0);
  return this;
}
