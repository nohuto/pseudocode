/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x180016474
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CD9C (--1CServiceModule@@UEAA@XZ.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$0 @ 0x180038448 (_CServiceModule--CServiceModule_--_1_--dtor$0.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$1 @ 0x180038461 (_CServiceModule--CServiceModule_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[10];
  if ( v2 )
  {
    if ( v2 != a1 )
      operator delete[](v2);
  }
}
