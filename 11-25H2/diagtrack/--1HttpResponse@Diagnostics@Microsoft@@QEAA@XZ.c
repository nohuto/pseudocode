/*
 * XREFs of ??1HttpResponse@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001727C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180155350 (-_Destroy@-$_Ref_count_obj2@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpResponse::~HttpResponse(Microsoft::Diagnostics::HttpResponse *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::HttpResponse *)((char *)this + 128));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::HttpResponse *)((char *)this + 72));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
