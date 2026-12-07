/*
 * XREFs of ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 *     ?IsUserOOBE@@YA_NXZ
 */

void __fastcall UserOobeHostAppManager::v_OnActivation(UserOobeHostAppManager *this, int a2)
{
  if ( IsUserOOBE() )
  {
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(a2);
  }
}
