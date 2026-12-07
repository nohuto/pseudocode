/*
 * XREFs of ?OnPlaceModeMoveToInitialPosition@CDragVisualAcc@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z
 */

void __fastcall CDragVisualAcc::OnPlaceModeMoveToInitialPosition(IRawElementProviderSimple *this)
{
  const unsigned __int16 *lpVtbl; // rdx

  lpVtbl = (const unsigned __int16 *)this[13].lpVtbl;
  if ( lpVtbl )
  {
    CDragVisualAcc::SetDropEffect(this, lpVtbl);
  }
}
