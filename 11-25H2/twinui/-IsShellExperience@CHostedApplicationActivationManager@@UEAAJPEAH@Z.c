/*
 * XREFs of ?IsShellExperience@CHostedApplicationActivationManager@@UEAAJPEAH@Z @ 0x18014DD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::IsShellExperience(
        CHostedApplicationActivationManager *this,
        int *a2)
{
  *a2 = *((_BYTE *)this + 91) != 0;
  return 0LL;
}
