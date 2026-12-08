/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CProviderDelay::Process(CProviderDelay *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
  return 0LL;
}
