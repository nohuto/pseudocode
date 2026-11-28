/*
 * XREFs of ?CreateShareFlow@CSharePlatformHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802ECB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePlatformHost::CreateShareFlow(CSharePlatformHost *this, const struct _GUID *a2, void **ppv)
{
  return CoCreateInstance(&CLSID_ShareFlow, 0LL, 4u, a2, ppv);
}
