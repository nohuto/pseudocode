/*
 * XREFs of ACPIAmliEvaluateDsm
 * Callers:
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus
 *     ACPIEvaluateDsmMethodInOrderQueryHandling
 *     ACPIEvaluateDsmMethodOnBurstModeThreshold
 *     AcpiEvaluateDsmMethodOnPciRootBus
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIFanSetTripPoints
 *     ACPIPepEpmNotify
 *     ACPIPepInitializeEpmNotificationSupport
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIPepPlatformEntryExitNotify
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalStartDevice
 *     ACPIThermalWorker
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIAmliEvaluateDsm(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        _QWORD *a6)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 *v9; // rbp
  _WORD *Pool2; // rsi
  _WORD *v11; // rdi
  int v12; // eax
  int v13; // ebx

  v7 = a4;
  v8 = a3;
  v9 = AMLIGetNamedChild(a1, 1297302623);
  if ( v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'ApcA');
    if ( Pool2 )
    {
      v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
      if ( v11 )
      {
        Pool2[1] = 3;
        Pool2[21] = 1;
        Pool2[41] = 1;
        *((_DWORD *)Pool2 + 6) = 16;
        *((_QWORD *)Pool2 + 4) = a2;
        *((_QWORD *)Pool2 + 7) = v8;
        *((_QWORD *)Pool2 + 12) = v7;
        Pool2[61] = 4;
        if ( *a5 )
        {
          v12 = 40 * *a5 + 8;
        }
        else
        {
          v12 = 48;
        }
        *((_QWORD *)Pool2 + 19) = a5;
        *((_DWORD *)Pool2 + 36) = v12;
        v13 = AMLIEvalNameSpaceObject(v9, (__int64)v11, 4, (__int64)Pool2);
        if ( v13 >= 0 )
        {
          if ( (_DWORD)v7 || v11[1] == 3 )
          {
            *a6 = v11;
            v13 = 0;
          }
          else
          {
            v13 = -1073741823;
          }
        }
      }
      else
      {
        v13 = -1073741670;
      }
      ExFreePoolWithTag(Pool2, 'ApcA');
      if ( v13 < 0 && v11 )
      {
        ExFreePoolWithTag(v11, 'RpcA');
      }
    }
    else
    {
      v13 = -1073741670;
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v13;
}
