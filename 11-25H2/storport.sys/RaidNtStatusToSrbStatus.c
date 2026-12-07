/*
 * XREFs of RaidNtStatusToSrbStatus
 * Callers:
 *     NvmeNamespaceExecuteNvmeSrbComplete
 *     NvmeNamespaceExecuteScsiSrbComplete
 *     NvmeNamespaceExecuteScsiSrbEx
 *     NvmeNamespaceExecuteScsiSrbExComplete
 *     NvmeNamespaceProcessRequest
 *     NvmeNamespaceScsiIrp
 *     RaDriverScsiIrp
 *     RaidUnitProcessBusyRequest
 *     RaidUnitSubmitResetRequest
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     ScsiModeSelectRequest
 *     ScsiReadWriteRequest
 * Callees:
 *     <none>
 */

char __fastcall RaidNtStatusToSrbStatus(int a1)
{
  char result; // al

  if ( a1 > -1073741667 )
  {
    switch ( a1 )
    {
      case -1073741643:
        return 9;
      case -1073741632:
        return 8;
      case -1073741300:
        return 37;
      case -1073740682:
        return 24;
      default:
        result = 4;
        if ( a1 >= 0 )
        {
          return 1;
        }
        break;
    }
  }
  else
  {
    switch ( a1 )
    {
      case -1073741667:
        return 10;
      case -2147483643:
        return 18;
      case -2147483631:
        return 5;
      case -1073741808:
        return 34;
      case -1073741790:
        return 23;
      default:
        result = 4;
        if ( a1 == -1073741670 )
        {
          return 48;
        }
        break;
    }
  }
  return result;
}
