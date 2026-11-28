/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x1801502C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_18074B0B0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_18074B0C4 = 26;
  xmmword_18074B0B4 = PKEY_Sync_ItemStatusText;
  dword_18074B0D8 = 27;
  dword_18074B0EC = 28;
  xmmword_18074B0C8 = PKEY_Sync_ItemStatusDescription;
  dword_18074B100 = 29;
  result = 30LL;
  dword_18074B114 = 30;
  xmmword_18074B0DC = PKEY_Sync_ItemStatusAction;
  xmmword_18074B0F0 = (__int128)PKEY_Sync_GlobalActivityMessage;
  xmmword_18074B104 = (__int128)PKEY_Sync_LastSyncedMessage;
  return result;
}
