/*
 * XREFs of ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x1800E51D8
 * Callers:
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z @ 0x1800E4F2C (-submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x180118194 (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x18000DD09 (GetLastError_0.c)
 *     ?hresult_from_win32@impl@winrt@@YAHI@Z @ 0x180014F8C (-hresult_from_win32@impl@winrt@@YAHI@Z.c)
 *     ??0hresult@winrt@@QEAA@H@Z @ 0x1800DC31C (--0hresult@winrt@@QEAA@H@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1800E4FAC (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this, const struct winrt::impl::slim_source_location *a2)
{
  DWORD LastError_0; // eax
  int v4; // eax
  unsigned int *v5; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  LastError_0 = GetLastError_0();
  v4 = winrt::impl::hresult_from_win32((winrt::impl *)LastError_0);
  v5 = (unsigned int *)winrt::hresult::hresult((winrt::hresult *)&v6, v4);
  winrt::throw_hresult(*v5, (unsigned int *)this);
}
