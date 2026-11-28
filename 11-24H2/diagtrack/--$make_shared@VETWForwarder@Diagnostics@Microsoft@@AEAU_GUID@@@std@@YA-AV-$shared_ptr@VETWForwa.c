/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18022CAB0
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022DBD8 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@Z @ 0x18022BC80 (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YAXAEAVETWForwarder.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &>(_QWORD *a1, int a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xA0uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID &>((_QWORD *)v5 + 2, a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
