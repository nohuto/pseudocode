/*
 * XREFs of SHELL32_CreateConfirmationInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateConfirmationInterrupt(const struct CONFIRMOP *a1, IID *a2, void **a3)
{
  return CConfirmationInterrupt::s_CreateInstance(a1, a2, a3);
}
