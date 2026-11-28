/*
 * XREFs of _DoesCloudItemSupportDragTray_::_1_::dtor$5 @ 0x1805E78CB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DoesCloudItemSupportDragTray_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a2 + 64));
}
