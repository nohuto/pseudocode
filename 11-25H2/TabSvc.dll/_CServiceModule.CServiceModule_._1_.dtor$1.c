/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ
 */

__int64 __fastcall CServiceModule::CServiceModule_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(*(_QWORD *)(a2 + 48) + 304LL);
}
