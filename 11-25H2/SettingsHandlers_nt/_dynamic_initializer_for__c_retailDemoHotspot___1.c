/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot___1 @ 0x18003FEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot___1()
{
  _OWORD *v0; // rax
  _WORD *v1; // rax

  v0 = operator new(0x30uLL);
  qword_18042B160 = (__int64)v0;
  *(_QWORD *)&xmmword_18042B170 = 17LL;
  *((_QWORD *)&xmmword_18042B170 + 1) = 23LL;
  *v0 = *(_OWORD *)L"WindowsRetailDemo";
  v0[1] = *(_OWORD *)L"etailDemo";
  *((_WORD *)v0 + 16) = aWindowsretaild[16];
  *((_WORD *)v0 + 17) = 0;
  xmmword_18042B180 = 0LL;
  *(_QWORD *)&xmmword_18042B190 = 0LL;
  *((_QWORD *)&xmmword_18042B190 + 1) = 7LL;
  v1 = operator new(0x20uLL);
  *(_QWORD *)&xmmword_18042B180 = v1;
  *(_QWORD *)&xmmword_18042B190 = 8LL;
  *((_QWORD *)&xmmword_18042B190 + 1) = 15LL;
  *(_OWORD *)v1 = *(_OWORD *)L"Y24k8UPs";
  v1[8] = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot__);
}
