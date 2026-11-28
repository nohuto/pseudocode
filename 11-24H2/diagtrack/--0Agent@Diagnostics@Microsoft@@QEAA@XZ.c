/*
 * XREFs of ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222818
 * Callers:
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9FDC (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8214 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802149B0 (--1-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214FA0 (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180215410 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ??0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222A80 (--0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=17
Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::Agent(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  Microsoft::Diagnostics::AsimovSharedPartAState *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::Agent *v15; // [rsp+60h] [rbp-A0h]
  _BYTE v16[224]; // [rsp+70h] [rbp-90h] BYREF

  v15 = this;
  Microsoft::Diagnostics::IAgentIoReceiver::IAgentIoReceiver(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::Agent *)((char *)this + 56), 256);
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 500;
  LODWORD(v12) = 1;
  v13 = *(_OWORD *)&off_18039C460;
  v14 = *(_OWORD *)&off_18039C450;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v16,
         (int *)&v12,
         &v14,
         &v13,
         0);
  *((_BYTE *)this + 96) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    v3,
    v4,
    v5);
  v12 = (Microsoft::Diagnostics::Agent *)((char *)this + 104);
  v12 = (Microsoft::Diagnostics::AsimovSharedPartAState *)operator new(0x1A08uLL);
  *((_QWORD *)this + 13) = Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState(v12);
  v14 = *(_OWORD *)&off_18039C440;
  v13 = *(_OWORD *)&off_18039C450;
  v6 = (unsigned __int16 *)Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
                             (__int64)v16,
                             (__int128 *)&HV_GUID_PARENT,
                             &v13,
                             &v14);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(v6, (Microsoft::Diagnostics::Agent *)((char *)this + 116));
  Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    v7,
    v8,
    v9);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_BYTE *)this + 160) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  v12 = (Microsoft::Diagnostics::Agent *)((char *)this + 184);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::Agent *)((char *)this + 184), 256);
  *(_QWORD *)&v13 = (char *)this + 216;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 27) = v10;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 120) = 0;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::Agent *)((char *)this + 248), 256);
  *((_QWORD *)this + 42) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 344));
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 136);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 144);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 152);
  *((_DWORD *)this + 28) = *(_DWORD *)(*((_QWORD *)this + 13) + 232LL);
  return this;
}
