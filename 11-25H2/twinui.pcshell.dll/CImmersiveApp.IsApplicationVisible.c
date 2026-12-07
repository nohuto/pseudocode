/*
 * XREFs of ?IsApplicationVisible@CImmersiveApp@@UEBA_NXZ
 * Callers:
 *     ?IsVisible@CImmersiveApp@@UEAAJPEAH@Z
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveApp::IsApplicationVisible(CImmersiveApp *this)
{
  return (*((_DWORD *)this + 114) & 4) != 0;
}
