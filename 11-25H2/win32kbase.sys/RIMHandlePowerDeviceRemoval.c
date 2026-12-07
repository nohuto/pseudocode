/*
 * XREFs of RIMHandlePowerDeviceRemoval
 * Callers:
 *     rimDoRimDevChange
 *     RIMUnregisterForInput
 * Callees:
 *     isChildPartition
 *     RIMHandleTTMDeviceRemoval
 */

__int64 __fastcall RIMHandlePowerDeviceRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !isChildPartition(a1, a2, a3) && *(_BYTE *)W32GetUserGdiSessionState() )
  {
    return RIMHandleTTMDeviceRemoval(a1);
  }
  else
  {
    return 0LL;
  }
}
