/*
 * XREFs of Usbd_BusQueryBusTime @ 0x140008BA0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x140018D54 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Usbd_BusQueryBusTime(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // esi
  int v7; // edi
  int v9; // ebp
  int v10; // edx
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // al
  char v14; // [rsp+28h] [rbp-20h]

  v2 = a2;
  if ( a2 )
  {
    v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a1,
                       off_14002B8C0)
                   + 24);
    v4 = *(_QWORD *)(v3 + 40);
    if ( *(_QWORD *)(v3 + 72) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 1004));
      if ( *(_BYTE *)(v3 + 1008) )
      {
        v9 = *(_DWORD *)(v3 + 1000);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1004), 0xFFFFFFFF) == 1 )
        {
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 992));
          v12 = (KSPIN_LOCK *)(v3 + 992);
          if ( *(_BYTE *)(v3 + 1009) || v9 != *(_DWORD *)(v3 + 1000) )
          {
            KeReleaseSpinLock(v12, v11);
          }
          else
          {
            *(_BYTE *)(v3 + 1009) = 1;
            KeReleaseSpinLock(v12, v11);
            StateMachineEngine_EventAdd((_QWORD *)(v3 + 504), 0xEBE40031);
          }
        }
        v6 = 0;
        v10 = *(_DWORD *)(v3 + 984);
        *v2 = v10;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v14 = v10;
          LOBYTE(v10) = 4;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v10,
            1,
            95,
            (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
            v14);
        }
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(v3 + 72))(v4, v2);
        *(_DWORD *)(v3 + 984) = *v2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v5) = 5;
          WPP_RECORDER_SF_dd(
            WPP_GLOBAL_Control->DeviceExtension,
            v5,
            1,
            94,
            (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
            *v2,
            v6);
        }
        v7 = *(_DWORD *)(v3 + 1000);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1004), 0xFFFFFFFF) == 1 )
        {
          v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 992));
          if ( *(_BYTE *)(v3 + 1009) || v7 != *(_DWORD *)(v3 + 1000) )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 992), v13);
          }
          else
          {
            *(_BYTE *)(v3 + 1009) = 1;
            KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 992), v13);
            StateMachineEngine_EventAdd((_QWORD *)(v3 + 504), 0xEBE40031);
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
    return v6;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        9,
        16,
        (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids);
    }
    return 3221225485LL;
  }
}
