/*
 * XREFs of PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciSendIoctl
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qddd
 */

char __fastcall PciIsFundamentalDeviceResetTriggeredOnD3ToD0(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rax
  _DEVICE_OBJECT *v4; // rcx
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-E0h]
  char v10[192]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  *(_DWORD *)&v10[20] = 0;
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 && !*(_QWORD *)(v3 + 144) )
  {
    memset(v10, 0, sizeof(v10));
    v4 = *(_DEVICE_OBJECT **)(a1 + 264);
    *(GUID *)&v10[36] = GUID_DSD_ROOTPORT_RESET_PROPERTIES;
    *(_DWORD *)&v10[32] = 1214866753;
    *(_DWORD *)&v10[52] = 40;
    strcpy(&v10[56], "FundamentalDeviceResetTriggeredOnD3ToD0");
    v5 = PciSendIoctl(v4, 0x32C038u, &v10[32], 0x9Bu, v10, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_qD(
        *(PVOID *)(a1 + 880),
        4u,
        5u,
        0x19u,
        (LPGUID)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
        a1,
        v5);
    }
    if ( v5 >= 0 )
    {
      if ( *(_DWORD *)v10 == 1114596673 && *(_DWORD *)&v10[8] == 1 && !*(_WORD *)&v10[12] )
      {
        if ( *(_DWORD *)&v10[16] )
        {
          return 1;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_qddd(*(PVOID *)(a1 + 880), *(unsigned int *)v10, v6, v7, v9);
      }
    }
  }
  return v1;
}
