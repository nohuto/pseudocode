/*
 * XREFs of _CDCompVirtualDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1803B9750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>::~com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>(
           (__int64 *)(a2 + 144),
           (volatile int *)a2);
}
