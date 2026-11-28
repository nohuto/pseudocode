/*
 * XREFs of ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x18029C41C
 * Callers:
 *     ?resume_background@impl@winrt@@YA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x1801A4B54 (-resume_background@impl@winrt@@YA@U-$coroutine_handle@X@experimental@std@@@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x18022B36C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z @ 0x18022F880 (-submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z.c)
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ @ 0x180468424 (-create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ.c)
 * Callees:
 *     GetLastError_0 @ 0x1802343FE (GetLastError_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this, const struct winrt::impl::slim_source_location *a2)
{
  signed int LastError_0; // eax

  LastError_0 = GetLastError_0();
  if ( LastError_0 > 0 )
    LastError_0 = (unsigned __int16)LastError_0 | 0x80070000;
  winrt::throw_hresult(LastError_0, (unsigned int *)this);
}
