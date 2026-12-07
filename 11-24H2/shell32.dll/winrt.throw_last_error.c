/*
 * XREFs of ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 *     ?resume_background@impl@winrt@@YA@U?$coroutine_handle@X@experimental@std@@@Z
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     GetLastError_0
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this, const struct winrt::impl::slim_source_location *a2)
{
  signed int LastError_0; // eax
  __int64 v4; // r8

  LastError_0 = GetLastError_0();
  if ( LastError_0 > 0 )
  {
    LastError_0 = (unsigned __int16)LastError_0 | 0x80070000;
  }
  winrt::throw_hresult(LastError_0, (unsigned int *)this, v4);
}
