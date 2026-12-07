/*
 * XREFs of ndisEtwWriteRundown
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ndisEtwRundownFilterDrivers
 *     ndisEtwRundownMiniportDrivers
 *     ndisEtwRundownMiniports
 *     ndisEtwRundownProtocolDrivers
 */

void ndisEtwWriteRundown()
{
  if ( (byte_140123106 & 8) != 0 )
  {
    ndisEtwRundownMiniports();
    if ( (byte_140123106 & 8) != 0 )
    {
      ndisEtwRundownMiniportDrivers();
      if ( (byte_140123106 & 8) != 0 )
      {
        ndisEtwRundownFilterDrivers();
        if ( (byte_140123106 & 8) != 0 )
        {
          ndisEtwRundownProtocolDrivers();
        }
      }
    }
  }
}
