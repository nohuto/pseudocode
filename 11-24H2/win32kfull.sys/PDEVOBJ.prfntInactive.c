/*
 * XREFs of ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 * Callers:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 *     ?vUnlinkAllEudcFromRFONTListInternal@@YAXPEAUHDEV__@@@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 * Callees:
 *     <none>
 */

struct _LIST_ENTRY *__fastcall PDEVOBJ::prfntInactive(PDEVOBJ *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x800000) != 0 )
  {
    v1 = *(_QWORD *)(v1 + 3512);
  }
  return (struct _LIST_ENTRY *)(v1 + 1536);
}
