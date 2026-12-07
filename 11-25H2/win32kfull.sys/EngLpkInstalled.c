/*
 * XREFs of EngLpkInstalled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL EngLpkInstalled(void)
{
  Gre::Base *v0; // rcx

  return *(_DWORD *)(*((_QWORD *)Gre::Base::Globals(v0) + 221) + 1573012LL) != 0;
}
