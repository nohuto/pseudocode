/*
 * XREFs of PpmParkParkingAvailable
 * Callers:
 *     PpmCheckReInit
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkRegisterParking
 *     PpmParkRegisterParkingEx
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeIsEmptyAffinityEx
 */

unsigned __int8 PpmParkParkingAvailable()
{
  unsigned __int8 v0; // bl
  unsigned int i; // ebp
  __int64 v2; // rdi
  unsigned int j; // r14d
  unsigned __int8 result; // al
  __int64 v5; // rsi
  unsigned __int16 v6; // ax

  if ( PpmParkNumNodes == 1 && KeGetCurrentPrcb()->LogicalProcessorsPerCore == *(unsigned __int16 *)(PpmParkNodes + 10) )
  {
    return 0;
  }
  v0 = 0;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v2 = PpmParkNodes + 1296LL * i;
    if ( *(_WORD *)(v2 + 1168) || *(_WORD *)(v2 + 1172) )
    {
LABEL_16:
      v0 = 1;
      break;
    }
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !(unsigned int)KeIsEmptyAffinityEx((unsigned __int16 *)(v2 + 312)) )
      {
        goto LABEL_16;
      }
    }
    else if ( *(_QWORD *)(v2 + 24) )
    {
      goto LABEL_16;
    }
    if ( !(unsigned int)KeIsEmptyAffinityEx(&PpmPerfCoreParkingMask.Count) )
    {
      goto LABEL_16;
    }
    for ( j = 0; j < *(unsigned __int8 *)(v2 + 12); ++j )
    {
      v5 = *(_QWORD *)(v2 + 1288) + 640LL * j;
      if ( *(_WORD *)v5 )
      {
        v6 = *(_WORD *)(v5 + 4);
        if ( *(_WORD *)(v5 + 2) < v6 || v6 < *(_WORD *)v5 )
        {
          v0 = 1;
          break;
        }
        if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( !(unsigned int)KeIsEmptyAffinityEx((unsigned __int16 *)(v5 + 304)) )
          {
            v0 = 1;
          }
        }
        else if ( *(_QWORD *)(v5 + 32) )
        {
          v0 = 1;
        }
      }
    }
  }
  result = v0;
  PpmIsParkingEnabled = v0;
  return result;
}
