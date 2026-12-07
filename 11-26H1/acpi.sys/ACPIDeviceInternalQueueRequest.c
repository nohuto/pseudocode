/*
 * XREFs of ACPIDeviceInternalQueueRequest
 * Callers:
 *     ACPIDeviceInitializePowerRequest
 *     ACPIDeviceIrpWaitWakeRequestComplete
 * Callees:
 *     ACPIPowerScheduleDpc
 */

char __fastcall ACPIDeviceInternalQueueRequest(__int64 a1, _QWORD *a2, __int16 a3)
{
  char v3; // r10
  _QWORD *v5; // r8
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // r11

  v3 = a3;
  if ( (a3 & 0x100) != 0 )
  {
    v6 = (_QWORD *)AcpiPowerSynchronizeList;
    if ( *(__int64 **)(AcpiPowerSynchronizeList + 8) != &AcpiPowerSynchronizeList )
    {
      goto LABEL_12;
    }
    *a2 = AcpiPowerSynchronizeList;
    a2[1] = &AcpiPowerSynchronizeList;
    v6[1] = a2;
    AcpiPowerSynchronizeList = (__int64)a2;
  }
  else
  {
    v5 = *(_QWORD **)(a1 + 592);
    v6 = a2 + 2;
    v7 = (_QWORD *)(a1 + 584);
    v8 = (_QWORD *)*v5;
    if ( (_QWORD *)*v7 == v7 )
    {
      if ( v8 != v7 )
      {
        goto LABEL_12;
      }
      *v6 = v7;
      a2[3] = v5;
      *v5 = v6;
      *(_QWORD *)(a1 + 592) = v6;
      if ( (v3 & 1) == 0 )
      {
        v6 = (_QWORD *)qword_14008DC48;
        if ( *(__int64 **)qword_14008DC48 == &AcpiPowerQueueList )
        {
          *a2 = &AcpiPowerQueueList;
          a2[1] = v6;
          *v6 = a2;
          qword_14008DC48 = (__int64)a2;
          goto LABEL_7;
        }
LABEL_12:
        __fastfail(3u);
      }
      v6 = (_QWORD *)qword_14008DC38;
      if ( *(__int64 **)qword_14008DC38 != &AcpiPowerDelayedQueueList )
      {
        goto LABEL_12;
      }
      *a2 = &AcpiPowerDelayedQueueList;
      a2[1] = v6;
      *v6 = a2;
      qword_14008DC38 = (__int64)a2;
    }
    else
    {
      if ( v8 != v7 )
      {
        goto LABEL_12;
      }
      *v6 = v7;
      a2[3] = v5;
      *v5 = v6;
      *(_QWORD *)(a1 + 592) = v6;
    }
  }
LABEL_7:
  AcpiPowerDpcFlags |= 2u;
  if ( (v3 & 1) == 0 )
  {
    LOBYTE(v6) = ACPIPowerScheduleDpc();
  }
  return (char)v6;
}
