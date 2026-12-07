/*
 * XREFs of _CAudioProcessor::AttachEndpointToConnection_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 */

void __fastcall CAudioProcessor::AttachEndpointToConnection_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CProcessorTransaction::operator delete(*(PVOID *)(a2 + 96));
}
