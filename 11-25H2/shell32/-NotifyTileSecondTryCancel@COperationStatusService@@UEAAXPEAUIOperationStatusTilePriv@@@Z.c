/*
 * XREFs of ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803BE390
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180058370 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180059410 (-_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 */

void __fastcall COperationStatusService::NotifyTileSecondTryCancel(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_HideMainWindowIfNeeded((COperationStatusService *)((char *)this - 104), a2);
  COperationStatusService::_RemoveTile((COperationStatusService *)((char *)this - 104), a2);
  if ( *((_DWORD *)this + 43) < 4u )
    *((_DWORD *)this + 43) = 4;
}
