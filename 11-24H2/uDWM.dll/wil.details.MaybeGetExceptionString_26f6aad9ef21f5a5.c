/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z
 * Callers:
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$0
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$6
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$0
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$3
 * Callees:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 */

void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const struct wil::ResultException *a2,
        unsigned __int16 *a3)
{
  if ( a2 )
  {
    wil::GetFailureLogString(a2, a3, (__int64)this + 16, (const struct wil::FailureInfo *)a3);
  }
}
