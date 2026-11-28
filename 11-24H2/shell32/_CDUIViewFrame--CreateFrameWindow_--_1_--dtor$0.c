/*
 * XREFs of _CDUIViewFrame::CreateFrameWindow_::_1_::dtor$0 @ 0x1805EB31D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::CreateFrameWindow_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a2 + 40));
}
