/*
 * XREFs of BiIsOfflineHandle
 * Callers:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdCreateObject
 *     BcdDeleteObject
 *     BcdEnumerateObjects
 *     BcdFlushStore
 *     BcdForciblyUnloadStore
 *     BcdGetElementDataWithFlags
 *     BcdMarkAsSystemStore
 *     BcdOpenObject
 *     BcdQueryObject
 *     BcdSetElementDataWithFlags
 *     BiBindEfiBootManager
 *     BiDeleteElement
 * Callees:
 *     <none>
 */

char __fastcall BiIsOfflineHandle(char a1)
{
  return a1 & 1;
}
