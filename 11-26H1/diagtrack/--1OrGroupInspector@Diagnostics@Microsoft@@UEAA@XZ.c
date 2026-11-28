/*
 * XREFs of ??1OrGroupInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180331EB8
 * Callers:
 *     ??_EOrGroupInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180331FA0 (--_EOrGroupInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18019A040 (-_Tidy@-$vector@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@D.c)
 */

void __fastcall Microsoft::Diagnostics::OrGroupInspector::~OrGroupInspector(
        Microsoft::Diagnostics::OrGroupInspector *this)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Tidy((_QWORD *)this + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
