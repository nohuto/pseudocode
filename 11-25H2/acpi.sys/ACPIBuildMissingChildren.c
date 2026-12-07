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
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 **v4; // rbx
  __int64 *v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int ThermalZone; // eax
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    for ( i = (__int64 **)AMLIGetFirstChild(*(_QWORD **)(a1 + 760)); ; i = (__int64 **)AMLIIterateSiblingsNext(v4) )
    {
      v4 = i;
      if ( !i )
      {
        return 0LL;
      }
      v5 = *i;
      if ( !v5[13] )
      {
        v6 = *((unsigned __int16 *)v5 + 33) - 6;
        if ( v6 )
        {
          v7 = v6 - 4;
          if ( v7 )
          {
            v8 = v7 - 2;
            if ( v8 )
            {
              if ( v8 != 1 )
              {
                continue;
              }
              ThermalZone = OSNotifyCreateThermalZone((__int64)v4, 0x20000000000uLL);
            }
            else
            {
              ThermalZone = OSNotifyCreateProcessor((__int64)v4, 0x20000000000uLL);
            }
          }
          else
          {
            ThermalZone = OSNotifyCreateOperationRegion((__int64)v4, v2, v3);
          }
        }
        else
        {
          ThermalZone = OSNotifyCreateDevice((__int64)v4, 0x20000000000uLL);
        }
        if ( ThermalZone < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v12) = (_DWORD)v4;
          LODWORD(v11) = ThermalZone;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x18u,
            (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
            v11,
            v12);
        }
      }
    }
  }
  return 0LL;
}
