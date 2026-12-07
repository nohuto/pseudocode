/*
 * XREFs of TtmDispatchApi
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     TtmiLogDispatchApiStart
 *     TtmiLogDispatchApiStop
 *     TtmiLogError
 *     TtmIsEnabled
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchGetTerminalEvent
 *     TtmpDispatchOpenTerminal
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 */

__int64 __fastcall TtmDispatchApi(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        HANDLE **a6,
        unsigned int *a7,
        _BYTE *a8)
{
  unsigned int v12; // esi
  HANDLE *Pool2; // rbx
  int v14; // edi
  int v15; // edx
  unsigned int v16; // eax
  int Terminal; // eax

  TtmiLogDispatchApiStart(a1);
  v12 = 0;
  Pool2 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  *a8 = 0;
  if ( !TtmIsEnabled() )
  {
    v14 = -1073741637;
    v15 = 1057;
LABEL_58:
    TtmiLogError("TtmDispatchApi", v15, -1, v14);
    goto LABEL_59;
  }
  if ( a1 > 4101 )
  {
    if ( a1 != 4102 && a1 != 4103 && a1 != 4104 && (unsigned int)(a1 - 4105) >= 2 )
    {
      goto LABEL_28;
    }
    goto LABEL_15;
  }
  switch ( a1 )
  {
    case 4101:
LABEL_15:
      v16 = 24;
      goto LABEL_16;
    case 4096:
      v16 = 12;
LABEL_12:
      v12 = 8;
      goto LABEL_16;
    case 4097:
      v12 = 16;
      goto LABEL_15;
  }
  if ( a1 != 4098 )
  {
    if ( a1 != 4099 )
    {
      if ( a1 == 4100 )
      {
        v16 = 16;
        v12 = 544;
        goto LABEL_16;
      }
LABEL_28:
      v14 = -1073741811;
      v15 = 1123;
      goto LABEL_58;
    }
    v16 = 16;
    goto LABEL_12;
  }
  v16 = 16;
LABEL_16:
  if ( a3 < v16 || !a4 && v12 || a5 < v12 )
  {
    v14 = -1073741789;
    v15 = 1134;
    goto LABEL_58;
  }
  if ( v12 )
  {
    Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, v12, ' meM');
    if ( !Pool2 )
    {
      v14 = -1073741801;
      v15 = 1149;
      goto LABEL_58;
    }
  }
  if ( a1 > 4101 )
  {
    switch ( a1 )
    {
      case 4102:
        Terminal = TtmpDispatchAssignDevice(a2);
        break;
      case 4103:
        Terminal = TtmpDispatchSetDisplayState(a2);
        break;
      case 4104:
        Terminal = TtmpDispatchSetDisplayTimeouts(a2);
        break;
      case 4105:
        Terminal = TtmpDispatchSetDisplayPowerRequest(a2);
        break;
      case 4106:
        Terminal = TtmpDispatchSetInputWakeCapability(a2);
        break;
      default:
        v14 = -1073741811;
        TtmiLogError("TtmDispatchApi", 1218, -1, -1073741811);
        goto LABEL_53;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 4101:
        Terminal = TtmpDispatchSetDefaultDeviceAssignment(a2);
        break;
      case 4096:
        Terminal = TtmpDispatchOpenTerminal(a2, Pool2);
        break;
      case 4097:
        Terminal = TtmpDispatchCreateTerminal(a2, (__int64)Pool2);
        break;
      case 4098:
        Terminal = TtmpDispatchEvacuateDevices(a2);
        break;
      case 4099:
        Terminal = TtmpDispatchCreateEventQueue(a2, (__int64 *)Pool2);
        break;
      default:
        Terminal = TtmpDispatchGetTerminalEvent(a2, Pool2);
        break;
    }
  }
  v14 = Terminal;
LABEL_53:
  if ( Pool2 )
  {
    if ( v14 < 0 )
    {
      ExFreePoolWithTag(Pool2, ' meM');
    }
    else
    {
      *a6 = Pool2;
      *a7 = v12;
      *a8 = 1;
    }
  }
LABEL_59:
  TtmiLogDispatchApiStop(a1, v14);
  return (unsigned int)v14;
}
