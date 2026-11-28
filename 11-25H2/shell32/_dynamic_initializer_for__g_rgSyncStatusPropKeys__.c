/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180149810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_1807665C0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_1807665D4 = 26;
  xmmword_1807665C4 = PKEY_Sync_ItemStatusText;
  dword_1807665E8 = 27;
  dword_1807665FC = 28;
  xmmword_1807665D8 = PKEY_Sync_ItemStatusDescription;
  dword_180766610 = 29;
  result = 30LL;
  dword_180766624 = 30;
  xmmword_1807665EC = PKEY_Sync_ItemStatusAction;
  xmmword_180766600 = (__int128)PKEY_Sync_GlobalActivityMessage;
  xmmword_180766614 = (__int128)PKEY_Sync_LastSyncedMessage;
  return result;
}
