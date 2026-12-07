/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlComModule__
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 *     ?Term@CAtlComModule@ATL@@QEAAXXZ
 */

void ATL::_dynamic_atexit_destructor_for___AtlComModule__()
{
  ATL::CAtlComModule::Term((ATL::CAtlComModule *)&ATL::_AtlComModule);
  Windows::Media::Devices::SendCommandAsyncOperation::OnCancel((Windows::Media::Devices::SendCommandAsyncOperation *)&ATL::_AtlComModule);
}
