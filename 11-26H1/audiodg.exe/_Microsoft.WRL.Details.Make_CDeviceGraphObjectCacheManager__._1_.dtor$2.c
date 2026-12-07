/*
 * XREFs of _Microsoft::WRL::Details::Make_CDeviceGraphObjectCacheManager__::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

void __fastcall Microsoft::WRL::Details::Make_CDeviceGraphObjectCacheManager__::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Windows::Media::Devices::SendCommandAsyncOperation::OnCancel(*(Windows::Media::Devices::SendCommandAsyncOperation **)(a2 + 104));
}
