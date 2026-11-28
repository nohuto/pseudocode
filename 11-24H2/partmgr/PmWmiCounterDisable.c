/*
 * XREFs of PmWmiCounterDisable @ 0x14002ACC0
 * Callers:
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000697C (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     PmIoctlPerformanceOff @ 0x14001F290 (PmIoctlPerformanceOff.c)
 *     ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x1400225C0 (-PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall PmWmiCounterDisable(PVOID *a1, char a2, char a3)
{
  char v3; // bl
  volatile __int32 *v5; // r9
  signed __int32 v7; // ecx
  bool v8; // cc
  int v9; // ecx
  bool v10; // zf

  v3 = 0;
  if ( !a1 )
    return v3;
  v5 = (volatile __int32 *)*a1;
  if ( !*a1 )
    return v3;
  if ( a2 )
  {
    _InterlockedExchange(v5 + 14, 0);
LABEL_11:
    if ( a3 )
    {
      ExFreePoolWithTag(*a1, 0);
      *a1 = 0LL;
    }
    return v3;
  }
  v7 = _InterlockedExchangeAdd(v5 + 14, 0xFFFFFFFF);
  v8 = v7 <= 1;
  v9 = v7 - 1;
  if ( !v8 )
    return 1;
  v10 = v9 == 0;
  if ( v9 < 0 )
    v10 = _InterlockedIncrement((volatile signed __int32 *)*a1 + 14) == 0;
  if ( v10 )
    goto LABEL_11;
  return v3;
}
