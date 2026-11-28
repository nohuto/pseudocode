/*
 * XREFs of ??1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019772C
 * Callers:
 *     ??_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801553D0 (--_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@V?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@U?$default_delete@V?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18019776C (--1-$unique_ptr@V-$unordered_multimap@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::~GetMemoryInfoActionDef(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this)
{
  std::unique_ptr<std::unordered_multimap<unsigned long,std::wstring>>::~unique_ptr<std::unordered_multimap<unsigned long,std::wstring>>((char *)this + 200);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetMemoryInfoActionDef *)((char *)this + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetMemoryInfoActionDef *)((char *)this + 128));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
