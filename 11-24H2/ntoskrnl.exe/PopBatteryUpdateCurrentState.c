/*
 * XREFs of PopBatteryUpdateCurrentState
 * Callers:
 *     PopCurrentPowerStatePrecise
 * Callees:
 *     ExBlockOnAddressPushLock
 *     PopBatteryQueueWork
 */

__int64 __fastcall PopBatteryUpdateCurrentState(LARGE_INTEGER *a1)
{
  unsigned int i; // edx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i != 258; i = ExBlockOnAddressPushLock(&qword_140F0C730, &qword_140F0C728, &v4, 8LL, a1) )
  {
    v4 = qword_140F0C728;
    if ( (unsigned __int64)(qword_140F0C728 + 50000000) > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      break;
    }
    PopBatteryQueueWork(0x20u);
  }
  return i;
}
