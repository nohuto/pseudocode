/*
 * XREFs of ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E6658
 * Callers:
 *     ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E6720 (--_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180188550 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18018E820 (--1-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPoolW.c)
 *     ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802E6628 (--1-$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VTriggerBuffer@Diagnosti.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E6F10 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F583C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(Microsoft::Diagnostics::SevilleTenant *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::SevilleTenant::`vftable';
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems(this);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 76);
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>((__int64 (__fastcall ****)(_QWORD, __int64))this + 75);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 568));
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>((_TP_WAIT **)this + 70);
  std::unique_ptr<Microsoft::Diagnostics::TriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::TriggerBuffer>((Microsoft::Diagnostics::TriggerBuffer **)this + 69);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 120));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 80));
  Microsoft::Diagnostics::Tenant::~Tenant(this);
}
