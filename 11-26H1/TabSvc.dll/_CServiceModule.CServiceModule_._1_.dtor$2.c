/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ
 */

void __fastcall CServiceModule::CServiceModule_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>((_QWORD *)(*(_QWORD *)(a2 + 48) + 400LL));
}
