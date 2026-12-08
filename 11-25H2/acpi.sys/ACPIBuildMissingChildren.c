/*
 * XREFs of ACPIBuildMissingChildren
 * Callers:
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 * Callees:
 *     AMLIGetFirstChild
 *     AMLIIterateSiblingsNext
 *     OSNotifyCreateDevice
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreateProcessor
 *     OSNotifyCreateThermalZone
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall ACPIBuildMissingChildren(__int64 a1)
{
  __int64 **i; // rax
  __int64 **v2; // rbx
  __int64 *v3; // rax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int ThermalZone; // eax
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    for ( i = (__int64 **)AMLIGetFirstChild(*(_QWORD **)(a1 + 760)); ; i = (__int64 **)AMLIIterateSiblingsNext(v2) )
    {
      v2 = i;
      if ( !i )
      {
        return 0LL;
      }
      v3 = *i;
      if ( !v3[13] )
      {
        v4 = *((unsigned __int16 *)v3 + 33) - 6;
        if ( v4 )
        {
          v5 = v4 - 4;
          if ( v5 )
          {
            v6 = v5 - 2;
            if ( v6 )
            {
              if ( v6 != 1 )
              {
                continue;
              }
              ThermalZone = OSNotifyCreateThermalZone((__int64)v2, 0x20000000000uLL);
            }
            else
            {
              ThermalZone = OSNotifyCreateProcessor((__int64)v2, 0x20000000000uLL);
            }
          }
          else
          {
            ThermalZone = OSNotifyCreateOperationRegion((__int64)v2);
          }
        }
        else
        {
          ThermalZone = OSNotifyCreateDevice((__int64)v2, 0x20000000000uLL);
        }
        if ( ThermalZone < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v10) = (_DWORD)v2;
          LODWORD(v9) = ThermalZone;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x18u,
            (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
            v9,
            v10);
        }
      }
    }
  }
  return 0LL;
}
