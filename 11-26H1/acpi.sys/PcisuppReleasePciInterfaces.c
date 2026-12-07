/*
 * XREFs of PcisuppReleasePciInterfaces
 * Callers:
 *     ACPIBusIrpRemoveDevice
 * Callees:
 *     ACPIInternalClearFlags
 *     ACPIWakeReleasePmeRouting
 *     PcisuppReleasePciRouting
 *     WPP_RECORDER_SF_qss
 */

void __fastcall PcisuppReleasePciInterfaces(_QWORD *a1)
{
  char v2; // r8
  const char *v3; // rax
  const char *v4; // rdx
  __int64 v5; // rcx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&PciRouteInterfaceLock, 1u);
  if ( (a1[126] & 2) != 0 )
  {
    ACPIInternalClearFlags(a1 + 126, 2LL);
    if ( _InterlockedExchangeAdd(&PciRoutingInterfaceCount, 0xFFFFFFFF) == 1 )
    {
      PcisuppReleasePciRouting();
      ACPIWakeReleasePmeRouting();
      v2 = 0;
      v3 = byte_140073290;
      v4 = byte_140073290;
      if ( a1 )
      {
        v5 = a1[1];
        v2 = (char)a1;
        if ( (v5 & 0x200000000000LL) != 0 )
        {
          v3 = (const char *)a1[76];
          if ( (v5 & 0x400000000000LL) != 0 )
          {
            v4 = (const char *)a1[77];
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          5u,
          0xAu,
          &WPP_d83fe99678ff30ab9ed6237ab8d0cc59_Traceguids,
          v2,
          v3,
          v4);
      }
    }
  }
  ExReleaseResourceLite(&PciRouteInterfaceLock);
  KeLeaveCriticalRegion();
}
