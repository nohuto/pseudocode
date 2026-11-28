/*
 * XREFs of ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20
 * Callers:
 *     ??$make_unique@VRegionMetadata@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U?$default_delete@VRegionMetadata@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180240EA8 (--$make_unique@VRegionMetadata@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VRegionMeta.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011FB9C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801DCEB8 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801FE518 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x18024E478 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 *     ??$_Construct_n@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAX_K$$QEAPEBV?$vector@NV?$allocator@N@std@@@1@1@Z @ 0x18027B5A4 (--$_Construct_n@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@@-$vector@V-$vector@NV-$allocator.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x18027BA80 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@AEBV01@@Z.c)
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
  int v20; // [rsp+50h] [rbp-B0h]
  int v21; // [rsp+54h] [rbp-ACh]
  int v22; // [rsp+58h] [rbp-A8h]
  Microsoft::Diagnostics::RegionMetadata *v23; // [rsp+60h] [rbp-A0h]
  _QWORD v24[9]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v26[3]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v27[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v28[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v29[3]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v30[3]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v31; // [rsp+140h] [rbp+40h] BYREF

  v23 = this;
  std::vector<double>::vector<double>(v25, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental);
  std::vector<double>::vector<double>(v26, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK);
  std::vector<double>::vector<double>(v27, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS);
  std::vector<double>::vector<double>(v28, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_GU_MP);
  std::vector<double>::vector<double>(v29, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI);
  std::vector<double>::vector<double>(v30, (__int64)&Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)&v19 = &v31;
  *(_QWORD *)&v17 = v25;
  std::vector<std::vector<double>>::_Construct_n<std::vector<double> const *,std::vector<double> const *>(
    this,
    6uLL,
    &v17,
    &v19);
  `eh vector destructor iterator'(
    (char *)v25,
    24LL,
    6LL,
    (void (__fastcall *)(char *))std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>);
  LODWORD(v19) = 15;
  *(_QWORD *)&v17 = L"RegionMetadataInputs";
  *((_QWORD *)&v17 + 1) = 20LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 24,
    (int *)&v19,
    &v17,
    1);
  *((_BYTE *)this + 249) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_BYTE *)this + 256) = 1;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v2,
                         v3,
                         v4);
  v24[0] = off_1803A35E0;
  v24[7] = v24;
  v17 = *(_OWORD *)&Microsoft::Diagnostics::RegionMetadata::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer((__int64)SystemStateManager, &v17, (__int64)v24);
  *(_QWORD *)&v19 = 2576980378200000LL;
  *((_QWORD *)&v19 + 1) = 2576980378200000LL;
  v20 = 600000;
  v21 = 600000;
  v22 = 300000;
  v9 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         v6,
         v7,
         v8);
  v17 = *(_OWORD *)&Microsoft::Diagnostics::RegionMetadata::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(v9, &v17, (__int64)&v19);
  v13 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v10,
          v11,
          v12);
  v17 = *(_OWORD *)&Microsoft::Diagnostics::RegionMetadata::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v13, &v17, 1);
  v18[0] = 0;
  v17 = *(_OWORD *)&off_1803AAE70;
  v19 = *(_OWORD *)&off_1803AAE60;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v19, &v17, v18);
  v15 = v18[0];
  if ( Dword >= 0 )
  {
    LOBYTE(v19) = v18[0] == 0;
    BYTE1(v19) = 1;
    *((_WORD *)this + 124) = v19;
  }
  std::bitset<64>::set((__int64)&qword_180488628, 2uLL, v15 != 0);
  return this;
}
