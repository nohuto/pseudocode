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
  __int64 *v2; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int ThermalZone; // eax
  __int64 **v7; // rbx
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    for ( i = (__int64 **)AMLIGetFirstChild(*(_QWORD **)(a1 + 760)); ; i = (__int64 **)AMLIIterateSiblingsNext(v7) )
    {
      v7 = i;
      if ( !i )
      {
        return 0LL;
      }
      v2 = *i;
      if ( !(*v7)[13] )
      {
        v3 = *((unsigned __int16 *)v2 + 33) - 6;
        if ( v3 )
        {
          v4 = v3 - 4;
          if ( v4 )
          {
            v5 = v4 - 2;
            if ( v5 )
            {
              if ( v5 != 1 )
              {
                continue;
              }
              ThermalZone = OSNotifyCreateThermalZone((__int64)v7, 0x20000000000uLL);
            }
            else
            {
              ThermalZone = OSNotifyCreateProcessor((__int64)v7, 0x20000000000uLL);
            }
          }
          else
          {
            ThermalZone = OSNotifyCreateOperationRegion((__int64)v7);
          }
        }
        else
        {
          ThermalZone = OSNotifyCreateDevice((ULONG_PTR)v7, 0x20000000000uLL);
        }
        if ( ThermalZone < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v10) = (_DWORD)v7;
          LODWORD(v9) = ThermalZone;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x18u,
            (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v9,
            v10);
        }
      }
    }
  }
  return 0LL;
}
