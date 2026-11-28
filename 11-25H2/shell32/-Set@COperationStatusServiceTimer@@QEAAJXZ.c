/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1801E28D8
 * Callers:
 *     ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x1801D7450 (-NotifyTileUserEvent@COperationStatusService@@UEAAXXZ.c)
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C1030 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     <none>
 */

signed int __fastcall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  int v1; // edx

  v1 = 0;
  if ( *((_BYTE *)this + 13) || *((_BYTE *)this + 14) )
    v1 = 1;
  return COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)this, v1);
}
