/*
 * XREFs of _EndpointInfo::AddExtendedTopologyInfo_::_1_::dtor$0_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall EndpointInfo::AddExtendedTopologyInfo_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  std::vector<std::unique_ptr<_ConnectorInfo>>::~vector<std::unique_ptr<_ConnectorInfo>>(a2 + 56);
}
