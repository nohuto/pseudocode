/*
 * XREFs of ACPIAmliBuildObjectPathnameUnicode
 * Callers:
 *     AcpiDiagTraceActiveCoolingDevicePower
 *     AcpiDiagTraceButtonIrpCompletion
 *     AcpiDiagTraceButtonNotification
 *     AcpiDiagTraceConstraintEvent
 *     AcpiDiagTraceDeviceActiveCooling
 *     AcpiDiagTraceDeviceCoolingRundown
 *     AcpiDiagTraceDevicePassiveCooling
 *     AcpiDiagTraceFanEvent
 *     AcpiDiagTraceTemperatureChange
 *     AcpiDiagTraceTemperatureTelemetry
 *     AcpiDiagTraceThermalNotification
 *     AcpiDiagTraceThermalZoneRundown
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     ACPIProcessorContainerComputeIoctlPayloadSize
 *     ACPIProcessorContainerFillIoctlBuffer
 *     ACPIReserveDependencies
 *     ACPIThermalGetOverrideHandle
 * Callees:
 *     ACPIAmliBuildObjectPathname
 */

__int64 __fastcall ACPIAmliBuildObjectPathnameUnicode(__int64 *a1, __int64 a2, char a3)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  char *v6; // rbp
  unsigned __int16 v7; // dx
  __int16 *Pool2; // r8
  int v9; // esi
  unsigned __int16 v10; // bx
  char *v11; // r10
  __int16 *v12; // r11
  char v13; // r9
  char v14; // cl
  __int16 v15; // ax
  unsigned __int16 v16; // ax
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  P = 0LL;
  result = ACPIAmliBuildObjectPathname(a1, &P, a3);
  v5 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v6 = (char *)P;
  v7 = 0;
  Pool2 = 0LL;
  v9 = 0;
LABEL_3:
  if ( v9 >= 2 )
  {
    *(_WORD *)a2 = v7 - 2;
    v16 = v7;
    goto LABEL_27;
  }
  v10 = 0;
  v11 = v6;
  v12 = Pool2;
  v13 = 1;
  while ( 1 )
  {
    if ( !v13 )
    {
      if ( v10 > v7 )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 'SpcA');
          Pool2 = 0LL;
        }
        if ( v9 )
        {
          v5 = -2147483643;
          goto LABEL_42;
        }
        Pool2 = (__int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'SpcA');
        if ( !Pool2 )
        {
          v5 = -1073741670;
          goto LABEL_40;
        }
        v7 = v10;
      }
      v5 = 0;
      ++v9;
      goto LABEL_3;
    }
    if ( v10 > 0xFFFDu )
    {
      v5 = -1073741675;
      goto LABEL_42;
    }
    v14 = *v11;
    v10 += 2;
    if ( v7 < v10 )
    {
      v13 = v14 != 0 ? v13 : 0;
      goto LABEL_20;
    }
    if ( (unsigned __int8)(v14 - 97) > 0x19u )
    {
      if ( v14 >= 65 )
      {
        if ( v14 > 90 )
        {
          if ( v14 == 95 )
          {
            v15 = 95;
          }
          else
          {
            if ( v14 != 92 )
            {
              break;
            }
            v15 = 92;
          }
          goto LABEL_19;
        }
        goto LABEL_37;
      }
      if ( v14 < 48 )
      {
        if ( v14 == 46 )
        {
          v15 = 46;
        }
        else
        {
          if ( v14 )
          {
            break;
          }
          v15 = 0;
          v13 = 0;
        }
        goto LABEL_19;
      }
      if ( v14 > 57 )
      {
        break;
      }
    }
LABEL_37:
    v15 = *v11;
LABEL_19:
    *v12++ = v15;
LABEL_20:
    ++v11;
  }
  v5 = -1073741811;
LABEL_42:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'SpcA');
  }
LABEL_40:
  Pool2 = 0LL;
  *(_OWORD *)a2 = 0LL;
  v16 = 0;
LABEL_27:
  *(_WORD *)(a2 + 2) = v16;
  *(_QWORD *)(a2 + 8) = Pool2;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'SpcA');
  }
  return v5;
}
