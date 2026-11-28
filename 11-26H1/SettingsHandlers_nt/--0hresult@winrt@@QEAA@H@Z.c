/*
 * XREFs of ??0hresult@winrt@@QEAA@H@Z @ 0x1800DC31C
 * Callers:
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x1800E51D8 (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 * Callees:
 *     <none>
 */

winrt::hresult *__fastcall winrt::hresult::hresult(winrt::hresult *this, int a2)
{
  *(_DWORD *)this = a2;
  return this;
}
