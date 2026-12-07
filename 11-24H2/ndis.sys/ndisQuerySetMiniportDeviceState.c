/*
 * XREFs of ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 * Callers:
 *     ?ndisDevicePowerDown@@YAXPEAX@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxqqt_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZDLd
 */

__int64 __fastcall ndisQuerySetMiniportDeviceState(
        struct _NDIS_MINIPORT_BLOCK *a1,
        enum _DEVICE_POWER_STATE a2,
        int a3,
        char a4)
{
  unsigned int SetMiniport; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r14d
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v15[8]; // [rsp+30h] [rbp-D0h]
  enum _DEVICE_POWER_STATE v16; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[248]; // [rsp+60h] [rbp-A0h] BYREF

  v16 = a2;
  memset(&v17[1], 0, 0xF7uLL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x34u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a1);
  }
  if ( (a1->Flags & 0x80u) == 0 )
  {
    memset(&v17[112], 0, 136);
    *(_QWORD *)&v17[104] = &ndisIntReqGeneric;
    memset(v17, 0, 104);
    *(_DWORD *)&v17[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
    EtwActivityIdControl(3u, (LPGUID)&v17[168]);
    *(_DWORD *)v17 = 15466902;
    *(_DWORD *)&v17[8] = 0;
    *(_DWORD *)&v17[32] = a3;
    *(_DWORD *)&v17[48] = 4;
    *(_DWORD *)&v17[4] = a4 != 0;
    *(_QWORD *)&v17[40] = &v16;
    SetMiniport = ndisQuerySetMiniport(a1, 0LL, (struct _NDIS_OID_REQUEST *)v17, 0, 0LL);
    v13 = SetMiniport;
    if ( SetMiniport && SetMiniport != -1073741637 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qZDLd(
          WPP_GLOBAL_Control->AutoLogContext,
          v9,
          v11,
          v12,
          MessageGuid,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      if ( (byte_140120101 & 8) != 0 )
      {
        McTemplateK0jqxqqt_EtwWriteTransfer(
          v10,
          v9,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          v13,
          a3,
          a4);
      }
    }
    if ( a4 && v13 != -1073741637 && v13 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v13;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x37u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a1,
        *(_QWORD *)v15);
    }
    return v13;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x35u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a1);
    }
    return 0LL;
  }
}
