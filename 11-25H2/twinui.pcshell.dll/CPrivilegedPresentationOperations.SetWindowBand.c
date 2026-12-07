/*
 * XREFs of ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z
 * Callers:
 *     ?PushZbidToWindow@UwpWindowWrapperBase@@AEAAXW4ZBID@@@Z
 *     ?RaiseTaskbarWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0H@Z
 *     ?SetWindowBand@UwpWindowWrapperBase@@UEAAJK@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 */

signed int __fastcall CPrivilegedPresentationOperations::SetWindowBand(
        CPrivilegedPresentationOperations *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  wil::details *v4; // rcx

  if ( (unsigned int)SetWindowBand(a2, a3, a4) )
  {
    return 0;
  }
  else
  {
    return wil::details::GetLastErrorFailHr(v4);
  }
}
