/*
 * XREFs of ?IsApplicationForeground@CImmersiveApp@@UEBA_NXZ
 * Callers:
 *     ?IsForeground@CImmersiveApp@@UEAAJPEAH@Z
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveApp::IsApplicationForeground(CImmersiveApp *this)
{
  return (*((_DWORD *)this + 114) & 2) != 0;
}
