/*
 * XREFs of ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x1800DE658
 * Callers:
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z @ 0x180040754 (-submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x18017015C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x18005E9EE (GetLastError_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1800DE3F0 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this, const struct winrt::impl::slim_source_location *a2)
{
  signed int LastError_0; // eax

  LastError_0 = GetLastError_0();
  if ( LastError_0 > 0 )
    LastError_0 = (unsigned __int16)LastError_0 | 0x80070000;
  winrt::throw_hresult(LastError_0, (unsigned int *)this);
}
