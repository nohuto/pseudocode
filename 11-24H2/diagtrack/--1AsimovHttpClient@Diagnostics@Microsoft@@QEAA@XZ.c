/*
 * XREFs of ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019353C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801D71C0 (-_Destroy@-$_Ref_count_obj2@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801935AC (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801935EC (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  std::_Ref_count_base *v2; // rcx

  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1592));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 198);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 864));
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 152));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 104));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 8));
}
