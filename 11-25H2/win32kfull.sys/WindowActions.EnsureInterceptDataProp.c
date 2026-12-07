/*
 * XREFs of ?EnsureInterceptDataProp@WindowActions@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?PostAsyncWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEAUWindowAction@AdvancedWindowPos@@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 */

bool __fastcall WindowActions::EnsureInterceptDataProp(WindowActions *this, struct tagWND *a2)
{
  return CInterceptWindowProp::GetOrCreate(this) != 0LL;
}
