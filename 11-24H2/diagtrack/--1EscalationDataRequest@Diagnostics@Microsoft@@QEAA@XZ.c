/*
 * XREFs of ??1EscalationDataRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180253490
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180255470 (-_Destroy@-$_Ref_count_obj2@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U?$default_delete@VFileWrapStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180253470 (--1-$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U-$default_delete@VFileWrapStream@Diagnos.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationDataRequest::~EscalationDataRequest(
        Microsoft::Diagnostics::EscalationDataRequest *this,
        unsigned int a2)
{
  std::unique_ptr<Microsoft::Diagnostics::FileWrapStream>::~unique_ptr<Microsoft::Diagnostics::FileWrapStream>(
    (Microsoft::Diagnostics::FileWrapStream **)this + 8,
    a2);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 7);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)this + 4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
