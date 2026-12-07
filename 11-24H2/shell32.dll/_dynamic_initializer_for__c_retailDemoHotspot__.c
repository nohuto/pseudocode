/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot__()
{
  _OWORD *v0; // rax
  _WORD *v1; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_QWORD *)&qword_180742F10 = v0;
  qword_180742F20 = 17LL;
  qword_180742F28 = 23LL;
  *v0 = *(_OWORD *)L"WindowsRetailDemo";
  v0[1] = *(_OWORD *)L"etailDemo";
  *((_WORD *)v0 + 16) = aWindowsretaild[16];
  *((_WORD *)v0 + 17) = 0;
  *(_OWORD *)&pObjectName = 0LL;
  qword_180742F40 = 0LL;
  qword_180742F48 = 7LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *(_QWORD *)&pObjectName = v1;
  qword_180742F40 = 8LL;
  qword_180742F48 = 15LL;
  *(_OWORD *)v1 = *(_OWORD *)L"Y24k8UPs";
  v1[8] = 0;
  return atexit(dynamic_atexit_destructor_for__c_retailDemoHotspot__);
}
