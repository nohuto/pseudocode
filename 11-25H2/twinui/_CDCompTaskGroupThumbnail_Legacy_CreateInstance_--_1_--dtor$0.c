/*
 * XREFs of _CDCompTaskGroupThumbnail_Legacy_CreateInstance_::_1_::dtor$0 @ 0x1803BA943
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompTaskGroupThumbnail_Legacy_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>::~com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>(
           (__int64 *)(a2 + 176),
           (volatile int *)a2);
}
