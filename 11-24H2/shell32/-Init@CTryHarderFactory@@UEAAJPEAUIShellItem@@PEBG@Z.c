/*
 * XREFs of ?Init@CTryHarderFactory@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTryHarderFactory::Init(CTryHarderFactory *this, IUnknown *a2, const unsigned __int16 *a3)
{
  IUnknown_Set((IUnknown **)this + 2, a2);
  return SHStrDupW(a3, (LPWSTR *)this + 3);
}
