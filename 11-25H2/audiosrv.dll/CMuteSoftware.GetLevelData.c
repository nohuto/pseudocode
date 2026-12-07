/*
 * XREFs of ?GetLevelData@CMuteSoftware@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadMuteState@CMuteSoftware@@AEAAJXZ
 */

__int64 __fastcall CMuteSoftware::GetLevelData(CMuteSoftware *this)
{
  CMuteSoftware::LoadMuteState(this);
  return 0LL;
}
