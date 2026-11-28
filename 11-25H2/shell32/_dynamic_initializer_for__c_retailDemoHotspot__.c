/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot__ @ 0x1800870A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot__()
{
  __int64 v0; // rax
  __int64 v1; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_QWORD *)&qword_18075E030 = v0;
  qword_18075E040 = 17LL;
  qword_18075E048 = 23LL;
  *(_OWORD *)v0 = *(_OWORD *)L"WindowsRetailDemo";
  *(_OWORD *)(v0 + 16) = *(_OWORD *)L"etailDemo";
  *(_WORD *)(v0 + 32) = aWindowsretaild[16];
  *(_WORD *)(v0 + 34) = 0;
  *(_OWORD *)&pObjectName = 0LL;
  qword_18075E060 = 0LL;
  qword_18075E068 = 7LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *(_QWORD *)&pObjectName = v1;
  qword_18075E060 = 8LL;
  qword_18075E068 = 15LL;
  *(_OWORD *)v1 = *(_OWORD *)L"Y24k8UPs";
  *(_WORD *)(v1 + 16) = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot__);
}
