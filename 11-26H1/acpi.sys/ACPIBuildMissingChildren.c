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
  __int64 *v4; // rax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int ThermalZone; // eax
  __int64 **v9; // rbx
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    for ( i = (__int64 **)AMLIGetFirstChild(*(_QWORD **)(a1 + 760)); ; i = (__int64 **)AMLIIterateSiblingsNext(v9) )
    {
      v9 = i;
      if ( !i )
      {
        return 0LL;
      }
      v4 = *i;
      if ( !(*v9)[13] )
      {
        v5 = *((unsigned __int16 *)v4 + 33) - 6;
        if ( v5 )
        {
          v6 = v5 - 4;
          if ( v6 )
          {
            v7 = v6 - 2;
            if ( v7 )
            {
              if ( v7 != 1 )
              {
                continue;
              }
              ThermalZone = OSNotifyCreateThermalZone((__int64)v9, 0x20000000000uLL);
            }
            else
            {
              ThermalZone = OSNotifyCreateProcessor((__int64)v9, 0x20000000000uLL);
            }
          }
          else
          {
            ThermalZone = OSNotifyCreateOperationRegion((__int64)v9, v2, v3);
          }
        }
        else
        {
          ThermalZone = OSNotifyCreateDevice((ULONG_PTR)v9, 0x20000000000uLL);
        }
        if ( ThermalZone < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v12) = (_DWORD)v9;
          LODWORD(v11) = ThermalZone;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x18u,
            (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v11,
            v12);
        }
      }
    }
  }
  return 0LL;
}
