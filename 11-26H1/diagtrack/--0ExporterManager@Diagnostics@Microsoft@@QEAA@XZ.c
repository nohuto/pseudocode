/*
 * XREFs of ??0ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4A00
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800ABBE4 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5DD4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C5F08 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@Z @ 0x18011FF44 (--0-$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTransla.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ExporterManager *__fastcall Microsoft::Diagnostics::ExporterManager::ExporterManager(
        Microsoft::Diagnostics::ExporterManager *this)
{
  __int64 v2; // rcx
  unsigned __int64 size_of; // rax
  _QWORD *v4; // rax

  std::_Mutex_base::_Mutex_base(this, 256);
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 10) = v4;
  *((_QWORD *)this + 12) = 0LL;
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 104,
    0);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::ExporterManager *)((char *)this + 112));
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 96);
  return this;
}
