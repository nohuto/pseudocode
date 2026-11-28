/*
 * XREFs of ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18039CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x180018CE4 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x180398ABC (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

void __fastcall UserOobeHostAppManager::v_OnActivation(UserOobeHostAppManager *this, int a2)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(a2);
}
