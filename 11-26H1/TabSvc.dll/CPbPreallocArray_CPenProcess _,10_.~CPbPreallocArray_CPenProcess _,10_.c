/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ
 *     _CServiceModule::CServiceModule_::_1_::dtor$0
 *     _CServiceModule::CServiceModule_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[10];
  if ( v2 )
  {
    if ( v2 != a1 )
    {
      operator delete(v2);
    }
  }
}
