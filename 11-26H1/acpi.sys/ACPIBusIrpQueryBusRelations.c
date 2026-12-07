/*
 * XREFs of ACPIBusIrpQueryBusRelations
 * Callers:
 *     ACPIBusIrpQueryDeviceRelations
 * Callees:
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     ACPIFilterRemoveNonPresentDevices
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qLqss
 *     WPP_RECORDER_SF_qqqss
 */

__int64 __fastcall ACPIBusIrpQueryBusRelations(ULONG_PTR a1, char a2, PVOID *a3)
{
  __int64 DeviceExtension; // rax
  _QWORD *v7; // rbx
  int v8; // ebp
  int v9; // r10d
  __int64 v11; // r8
  const char *v12; // rax
  const char *v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rax
  const char *v16; // r8
  __int64 v17; // rdx
  const char *v18; // rax
  const char *v19; // r8

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v7 = (_QWORD *)DeviceExtension;
  if ( *(_QWORD *)(DeviceExtension + 760) )
  {
    v8 = ACPIDetectPdoDevices(a1, a3);
    if ( v8 < 0 )
    {
      v14 = v7[1];
      v15 = byte_140073290;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v16 = (const char *)v7[76];
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v15 = (const char *)v7[77];
        }
      }
      else
      {
        v16 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x22u,
          (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
          a2,
          v8,
          (char)v7,
          v16,
          v15);
      }
    }
    else
    {
      ACPIFilterRemoveNonPresentDevices((__int64)v7, *a3);
      v9 = ACPIDetectFilterDevices(a1, (unsigned int *)*a3);
      if ( v9 < 0 )
      {
        v17 = v7[1];
        v18 = byte_140073290;
        if ( (v17 & 0x200000000000LL) != 0 )
        {
          v19 = (const char *)v7[76];
          if ( (v17 & 0x400000000000LL) != 0 )
          {
            v18 = (const char *)v7[77];
          }
        }
        else
        {
          v19 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qLqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            5u,
            0x23u,
            (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
            a2,
            v9,
            (char)v7,
            v19,
            v18);
        }
      }
    }
    return (unsigned int)v8;
  }
  else
  {
    v11 = *(_QWORD *)(DeviceExtension + 8);
    v12 = byte_140073290;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v13 = (const char *)v7[76];
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v12 = (const char *)v7[77];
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
        0x21u,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        a2,
        0,
        (char)v7,
        v13,
        v12);
    }
    return 3221225485LL;
  }
}
