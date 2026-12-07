/*
 * XREFs of ?SetForcedVisibilityWhileEnsured@CImmersiveApp@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSource@@@Z
 *     ?SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4VisibilityOverrideSource@@@Z
 */

void __fastcall CImmersiveApp::SetForcedVisibilityWhileEnsured(CImmersiveApp *this, char a2)
{
  CImmersiveApp::CImmersiveWindowCollection *v2; // rcx

  v2 = (CImmersiveApp *)((char *)this + 176);
  if ( a2 )
  {
    CImmersiveApp::CImmersiveWindowCollection::SetVisibilityOverride(v2, 2, 3u);
  }
  else
  {
    CImmersiveApp::CImmersiveWindowCollection::ClearVisibilityOverride((__int64 **)v2, 3u);
  }
}
