/*
 * XREFs of PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x14007D138
 * Callers:
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x14001BA2C (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_qddd @ 0x140032B78 (WPP_RECORDER_SF_qddd_ea_140032B78.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciSendIoctl @ 0x14007D5D8 (PciSendIoctl.c)
 */

char __fastcall PciIsFundamentalDeviceResetTriggeredOnD3ToD0(_QWORD *a1)
{
  char v1; // bl
  __int64 v3; // rax
  _DEVICE_OBJECT *v4; // rcx
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-E0h]
  _DWORD v10[48]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  v10[5] = 0;
  v3 = a1[13];
  if ( v3 && !*(_QWORD *)(v3 + 144) )
  {
    memset(v10, 0, sizeof(v10));
    v4 = (_DEVICE_OBJECT *)a1[33];
    *(GUID *)&v10[9] = GUID_DSD_ROOTPORT_RESET_PROPERTIES;
    v10[8] = 1214866753;
    v10[13] = 40;
    strcpy((char *)&v10[14], "FundamentalDeviceResetTriggeredOnD3ToD0");
    v5 = PciSendIoctl(v4, 0x32C038u, &v10[8], 0x9Bu, v10, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_qD(a1[110], 4u, 5u, 0x19u, (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids, a1, v5);
    if ( v5 >= 0 )
    {
      if ( v10[0] == 1114596673 && v10[2] == 1 && !LOWORD(v10[3]) )
      {
        if ( v10[4] )
          return 1;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_qddd(a1[110], v10[0], v6, v7, v9);
      }
    }
  }
  return v1;
}
