/*
 * XREFs of TtmiAcquireCurrentSession
 * Callers:
 *     TtmiSessionsRundown
 *     TtmNotifyDeviceArrival
 *     TtmNotifyDeviceDeparture
 *     TtmNotifyDeviceInput
 *     TtmpDispatchOpenTerminal
 * Callees:
 *     PsGetSessionIdEx
 *     TtmiLogError
 *     TtmpAcquireSessionById
 */

__int64 __fastcall TtmiAcquireCurrentSession(_QWORD *a1)
{
  int SessionId; // eax
  unsigned int v3; // ebx

  SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( SessionId == -1 )
  {
    v3 = -1073740715;
    TtmiLogError("TtmiAcquireCurrentSession", 1758, -1, -1073740715);
  }
  else
  {
    return (unsigned int)TtmpAcquireSessionById(a1, SessionId);
  }
  return v3;
}
