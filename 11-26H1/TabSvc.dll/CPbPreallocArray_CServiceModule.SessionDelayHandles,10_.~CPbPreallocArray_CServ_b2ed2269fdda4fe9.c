/*
 * XREFs of ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ
 *     _CServiceModule::CServiceModule_::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>(
        _QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[20];
  if ( v2 )
  {
    if ( v2 != a1 )
    {
      operator delete(v2);
    }
  }
}
