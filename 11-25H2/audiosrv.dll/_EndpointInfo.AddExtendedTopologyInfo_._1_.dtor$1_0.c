/*
 * XREFs of _EndpointInfo::AddExtendedTopologyInfo_::_1_::dtor$1_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@QEAA@XZ
 */

void __fastcall EndpointInfo::AddExtendedTopologyInfo_::_1_::dtor_1_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>((__int64 *)(a2 + 32));
}
