/*
 * XREFs of _CAudioDeviceGraph::Initialize_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@QEAA@XZ
 */

CPipeInstance *__fastcall CAudioDeviceGraph::Initialize_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<CPipeInstance,wistd::default_delete<CPipeInstance>>::~unique_ptr<CPipeInstance,wistd::default_delete<CPipeInstance>>((CPipeInstance **)(a2 + 128));
}
