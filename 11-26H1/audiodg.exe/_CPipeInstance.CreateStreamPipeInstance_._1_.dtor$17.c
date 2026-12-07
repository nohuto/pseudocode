/*
 * XREFs of _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$17
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VCPipeInstance@@@ATL@@QEAA@XZ
 */

CPipeInstance *__fastcall CPipeInstance::CreateStreamPipeInstance_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<CPipeInstance>::~CAutoPtr<CPipeInstance>((CPipeInstance **)(a2 + 64));
}
