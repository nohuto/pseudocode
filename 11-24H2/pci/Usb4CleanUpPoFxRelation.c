/*
 * XREFs of Usb4CleanUpPoFxRelation @ 0x140055110
 * Callers:
 *     PciBus_Remove @ 0x140024340 (PciBus_Remove.c)
 *     Usb4AddPoFxRelation @ 0x140054F14 (Usb4AddPoFxRelation.c)
 *     Usb4NhiTargetDeviceChangeCallback @ 0x140055470 (Usb4NhiTargetDeviceChangeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDD @ 0x14000E748 (WPP_RECORDER_SF_qDDD.c)
 *     TunneledUsb4PortHackShouldUseComponentRelation @ 0x140024D50 (TunneledUsb4PortHackShouldUseComponentRelation.c)
 */

__int64 __fastcall Usb4CleanUpPoFxRelation(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // edx
  void *v12; // rcx
  void *v13; // rcx

  if ( *(_QWORD *)(a1 + 1352) )
  {
    if ( *(_QWORD *)(a1 + 864) )
    {
      if ( TunneledUsb4PortHackShouldUseComponentRelation(a1) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v7 = *(_QWORD *)(v5 + 144);
          if ( v7 )
          {
            v8 = (*(_DWORD *)(v7 + 8) >> 5) & 7;
            v9 = *(_DWORD *)(v7 + 8) & 0x1F;
          }
          else
          {
            v8 = 0;
            v9 = 0LL;
          }
          v10 = *(_QWORD *)(a1 + 104);
          if ( v10 )
            v11 = *(_DWORD *)(v10 + 292);
          else
            v11 = 0;
          WPP_RECORDER_SF_qDDD(
            *(_QWORD *)(a1 + 880),
            3u,
            v9,
            0x13u,
            (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
            a1,
            v11,
            v9,
            v8);
        }
        PoFxRemoveComponentRelation(
          *(_QWORD *)(a1 + 864),
          0LL,
          *(_QWORD *)(a1 + 1352),
          &GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
      else
      {
        PoFxRemoveDeviceRelation(v6, v4, &GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
    }
    ObfDereferenceObject(*(PVOID *)(a1 + 1352));
    v12 = *(void **)(a1 + 1344);
    *(_QWORD *)(a1 + 1352) = 0LL;
    ObfDereferenceObject(v12);
    *(_QWORD *)(a1 + 1344) = 0LL;
  }
  if ( a2 )
  {
    v13 = *(void **)(a1 + 1360);
    if ( v13 )
    {
      IoUnregisterPlugPlayNotificationEx(v13);
      *(_QWORD *)(a1 + 1360) = 0LL;
    }
  }
  return 0LL;
}
