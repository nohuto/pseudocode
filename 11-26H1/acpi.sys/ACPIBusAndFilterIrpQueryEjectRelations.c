/*
 * XREFs of ACPIBusAndFilterIrpQueryEjectRelations
 * Callers:
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryDeviceRelations
 * Callees:
 *     ACPIDetectEjectDevices
 *     ACPIDockFindCorrespondingDock
 *     ACPIDockIsDockDevice
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qqqss
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryEjectRelations(ULONG_PTR a1, char a2, unsigned int **a3)
{
  __int64 DeviceExtension; // rax
  _QWORD *v6; // rbx
  __int64 *v7; // rcx
  char *CorrespondingDock; // rax
  int v9; // edi
  __int64 v11; // r8
  const char *v12; // rax
  const char *v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rax
  const char *v16; // r8

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = (_QWORD *)DeviceExtension;
  v7 = *(__int64 **)(DeviceExtension + 760);
  if ( v7 )
  {
    if ( ACPIDockIsDockDevice(v7) )
    {
      CorrespondingDock = ACPIDockFindCorrespondingDock((__int64)v6);
    }
    else
    {
      CorrespondingDock = 0LL;
    }
    v9 = ACPIDetectEjectDevices((__int64)v6, a3, (__int64)CorrespondingDock);
    if ( v9 < 0 )
    {
      v14 = v6[1];
      v15 = byte_140073290;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v16 = (const char *)v6[76];
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v15 = (const char *)v6[77];
        }
      }
      else
      {
        v16 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0x11u,
          (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
          v9,
          (char)v6,
          v16,
          v15);
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    v11 = *(_QWORD *)(DeviceExtension + 8);
    v12 = byte_140073290;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v13 = (const char *)v6[76];
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v12 = (const char *)v6[77];
      }
    }
    else
    {
      v13 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x10u,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        a2,
        0,
        (char)v6,
        v13,
        v12);
    }
    return 3221225485LL;
  }
}
