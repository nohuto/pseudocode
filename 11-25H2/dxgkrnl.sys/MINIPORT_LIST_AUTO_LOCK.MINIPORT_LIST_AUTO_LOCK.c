/*
 * XREFs of ??0MINIPORT_LIST_AUTO_LOCK@@QEAA@_N@Z
 * Callers:
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     DpiMiracastFindDisplayAdapterFdo
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?IsMiniportListMutexOwnedByCurrentThread@@YAEXZ
 */

MINIPORT_LIST_AUTO_LOCK *__fastcall MINIPORT_LIST_AUTO_LOCK::MINIPORT_LIST_AUTO_LOCK(MINIPORT_LIST_AUTO_LOCK *this)
{
  *(_BYTE *)this = 0;
  if ( !IsMiniportListMutexOwnedByCurrentThread() )
  {
    AcquireMiniportListMutex();
    *(_BYTE *)this = 1;
  }
  return this;
}
