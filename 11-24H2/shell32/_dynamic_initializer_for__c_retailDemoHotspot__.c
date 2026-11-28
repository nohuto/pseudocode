/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot__ @ 0x1800ACCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot__()
{
  __int64 v0; // rax
  __int64 v1; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_QWORD *)&qword_180742F10 = v0;
  qword_180742F20 = 17LL;
  qword_180742F28 = 23LL;
  *(_OWORD *)v0 = *(_OWORD *)L"WindowsRetailDemo";
  *(_OWORD *)(v0 + 16) = *(_OWORD *)L"etailDemo";
  *(_WORD *)(v0 + 32) = aWindowsretaild[16];
  *(_WORD *)(v0 + 34) = 0;
  *(_OWORD *)&pObjectName = 0LL;
  qword_180742F40 = 0LL;
  qword_180742F48 = 7LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *(_QWORD *)&pObjectName = v1;
  qword_180742F40 = 8LL;
  qword_180742F48 = 15LL;
  *(_OWORD *)v1 = *(_OWORD *)L"Y24k8UPs";
  *(_WORD *)(v1 + 16) = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot__);
}
