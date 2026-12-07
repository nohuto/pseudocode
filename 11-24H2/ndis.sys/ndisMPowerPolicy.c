/*
 * XREFs of ?ndisMPowerPolicy@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@1PEAW4_DEVICE_POWER_STATE@@E@Z
 * Callers:
 *     ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetTimeInterval@@YA_KPEAT_LARGE_INTEGER@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeDevicePowerNotify@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     ndisWdmSendOidPmParametersForSx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisMPowerPolicy(
        struct _NDIS_MINIPORT_BLOCK *a1,
        enum _SYSTEM_POWER_STATE a2,
        enum _SYSTEM_POWER_STATE a3,
        enum _DEVICE_POWER_STATE *a4,
        unsigned __int8 a5)
{
  _NDIS_DEVICE_POWER_STATE MinMagicPacketWakeUp; // r14d
  __int64 v6; // rdi
  unsigned int v7; // r12d
  enum _DEVICE_POWER_STATE v9; // r15d
  GUID *v12; // rdx
  __int64 EnabledWoLPacketPatterns; // rcx
  _UNKNOWN **v14; // r8
  unsigned __int16 v15; // r9
  unsigned __int16 v16; // r9
  _DEVICE_POWER_STATE v17; // edx
  _NDIS_DEVICE_POWER_STATE MinPatternWakeUp; // eax
  unsigned __int16 v19; // r9
  unsigned int PnPFlags; // eax
  __int64 v22; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+38h] [rbp-C8h]
  _BYTE v26[248]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v27[6]; // [rsp+140h] [rbp+40h] BYREF

  MinMagicPacketWakeUp = NdisDeviceStateUnspecified;
  v6 = a2;
  v7 = 0;
  memset(v27, 0, 20);
  v9 = PowerDeviceD3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x79u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a1,
      a2);
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) != 0LL )
  {
    NT_ASSERT("(!(MINIPORT_TEST_FLAG(Miniport, 0x00000080)))");
  }
  if ( (_DWORD)v6 == 6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v14 )
    {
      WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x7Au, v12, a1);
      v14 = &WPP_RECORDER_INITIALIZED;
      v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    }
    if ( byte_140120103 < 0 )
    {
      LODWORD(v24) = 65537;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        EnabledWoLPacketPatterns,
        &PowerShutdownMiniport,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v24);
      v14 = &WPP_RECORDER_INITIALIZED;
      v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    }
    *a4 = PowerDeviceD3;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)v14 )
    {
      return 0LL;
    }
    v15 = 123;
    goto LABEL_132;
  }
  if ( (_DWORD)v6 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v14 )
    {
      WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x7Cu, v12, a1);
      v14 = &WPP_RECORDER_INITIALIZED;
      v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    }
    if ( byte_140120103 < 0 )
    {
      LODWORD(v24) = 65538;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        EnabledWoLPacketPatterns,
        &PowerWakeUpDevice,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v24);
      v14 = &WPP_RECORDER_INITIALIZED;
      v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    }
    if ( !a5 )
    {
      a1->PnPFlags &= ~0x800u;
      a1->TotalSystemSleepTimeMs += ndisGetTimeInterval(&a1->LastSystemSleepTime);
      v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    }
    *a4 = PowerDeviceD0;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)v14 )
    {
      return 0LL;
    }
    v15 = 125;
    goto LABEL_132;
  }
  if ( !a5 )
  {
    a1->PnPFlags |= 0x800u;
    a1->LastSystemSleepTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (a1->PnPFlags & 0x20) == 0 )
  {
LABEL_126:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v14 )
    {
      WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x7Eu, v12, a1);
      v14 = &WPP_RECORDER_INITIALIZED;
      v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    }
    if ( (byte_140120101 & 8) != 0 )
    {
      LODWORD(v24) = 65537;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        EnabledWoLPacketPatterns,
        &PowerPolicySetD3,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v24);
      v14 = &WPP_RECORDER_INITIALIZED;
      v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    }
    *a4 = PowerDeviceD3;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)v14 )
    {
      return 0LL;
    }
    v15 = 127;
LABEL_132:
    WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, v15, v12, a1);
    return 0LL;
  }
  if ( !ndisIsMiniportStarted(a1) || a1->PnPDeviceState != NdisPnPDeviceStarted )
  {
    v12 = (GUID *)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids;
    v14 = &WPP_RECORDER_INITIALIZED;
    goto LABEL_126;
  }
  if ( (unsigned int)(a1->CurrentDevicePowerState - 2) > 2 )
  {
    if ( (_DWORD)v6 == 5 )
    {
      if ( a3 == PowerSystemShutdown )
      {
        if ( !a5 )
        {
          a1->PnPFlags &= ~0x400u;
          ndisCancelWaitWake(a1);
        }
        *a4 = PowerDeviceD3;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v16 = 129;
        goto LABEL_33;
      }
      if ( ndisAoAcCapable || ndisAoAcTest )
      {
        if ( !a5 )
        {
          a1->PnPFlags &= ~0x400u;
          ndisCancelWaitWake(a1);
        }
        *a4 = PowerDeviceD3;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v16 = 130;
LABEL_33:
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          v16,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a1);
        return 0LL;
      }
    }
    if ( (a1->PnPFlags & 0x40) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = 0;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x83u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a1,
          v24);
      }
      if ( (byte_140120101 & 8) != 0 )
      {
        LODWORD(v24) = 65537;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          EnabledWoLPacketPatterns,
          &PowerWakeNotEnabled,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v24);
      }
      goto LABEL_106;
    }
    v17 = a1->DeviceCaps.DeviceState[v6];
    if ( (int)v6 >= 5 && ((int)v6 > a1->DeviceCaps.SystemWake || v17 > a1->DeviceCaps.DeviceWake) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x84u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a1);
      }
      if ( (byte_140120101 & 8) != 0 )
      {
        LODWORD(v24) = 65537;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          EnabledWoLPacketPatterns,
          &PowerHibernateOrShutdown,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v24);
      }
      goto LABEL_106;
    }
    EnabledWoLPacketPatterns = a1->PMCurrentParameters.EnabledWoLPacketPatterns;
    if ( (EnabledWoLPacketPatterns & 2) != 0 && a1->PMAdvertisedCapabilities.MinMagicPacketWakeUp )
    {
      MinMagicPacketWakeUp = a1->PMAdvertisedCapabilities.MinMagicPacketWakeUp;
    }
    if ( (EnabledWoLPacketPatterns & 0xFFFFFFFD) != 0
      && (MinPatternWakeUp = a1->PMAdvertisedCapabilities.MinPatternWakeUp) != NdisDeviceStateUnspecified
      && (MinMagicPacketWakeUp == NdisDeviceStateUnspecified || MinMagicPacketWakeUp > MinPatternWakeUp) )
    {
      MinMagicPacketWakeUp = a1->PMAdvertisedCapabilities.MinPatternWakeUp;
    }
    else
    {
      MinPatternWakeUp = MinMagicPacketWakeUp;
      if ( MinMagicPacketWakeUp == NdisDeviceStateUnspecified )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            MinMagicPacketWakeUp + 14,
            0x85u,
            (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
            a1);
        }
        if ( (byte_140120101 & 8) != 0 )
        {
          LODWORD(v24) = 65537;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxd_EtwWriteTransfer(
            EnabledWoLPacketPatterns,
            &PowerPolicyPatternNotEnabled,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v24);
        }
        goto LABEL_106;
      }
    }
    EnabledWoLPacketPatterns = (unsigned int)a1->DeviceCaps.DeviceWake;
    if ( MinMagicPacketWakeUp <= (int)EnabledWoLPacketPatterns )
    {
      EnabledWoLPacketPatterns = (unsigned int)MinPatternWakeUp;
    }
    if ( (int)v6 <= a1->DeviceCaps.SystemWake && v17 <= (int)EnabledWoLPacketPatterns && v17 )
    {
      EnabledWoLPacketPatterns = (unsigned int)(EnabledWoLPacketPatterns - 1);
      if ( (_DWORD)EnabledWoLPacketPatterns )
      {
        EnabledWoLPacketPatterns = (unsigned int)(EnabledWoLPacketPatterns - 1);
        if ( (_DWORD)EnabledWoLPacketPatterns )
        {
          EnabledWoLPacketPatterns = (unsigned int)(EnabledWoLPacketPatterns - 1);
          if ( (_DWORD)EnabledWoLPacketPatterns )
          {
            if ( (_DWORD)EnabledWoLPacketPatterns != 1 )
            {
              goto LABEL_87;
            }
            if ( (*((_DWORD *)&a1->DeviceCaps + 1) & 0x2000) != 0 )
            {
LABEL_81:
              if ( v17 > v9 )
              {
                v7 = -1073741823;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v24) = v6;
                  WPP_RECORDER_SF_qL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0xEu,
                    0x88u,
                    (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
                    a1,
                    v24);
                }
                if ( (byte_140120102 & 0x40) != 0 )
                {
                  LODWORD(v24) = 65540;
LABEL_86:
                  LODWORD(MessageGuid) = a1->IfIndex;
                  McTemplateK0jqxd_EtwWriteTransfer(
                    EnabledWoLPacketPatterns,
                    &PowerPolicyError,
                    &a1->InterfaceGuid,
                    (__int64)&a1->InterfaceGuid,
                    (__int64)MessageGuid,
                    a1->NetLuid.Value,
                    v24);
                  goto LABEL_91;
                }
              }
              goto LABEL_91;
            }
          }
          if ( (*((_DWORD *)&a1->DeviceCaps + 1) & 0x1002) == 0x1002 )
          {
            v9 = PowerDeviceD2;
            goto LABEL_81;
          }
        }
        if ( (*((_DWORD *)&a1->DeviceCaps + 1) & 0x801) == 0x801 )
        {
          v9 = PowerDeviceD1;
          goto LABEL_81;
        }
      }
      if ( (*((_DWORD *)&a1->DeviceCaps + 1) & 0x400) != 0 )
      {
        v9 = PowerDeviceD0;
        goto LABEL_81;
      }
LABEL_87:
      v7 = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = v6;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x87u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a1,
          v24);
      }
      if ( (byte_140120102 & 0x40) != 0 )
      {
        LODWORD(v24) = 65539;
        goto LABEL_86;
      }
LABEL_91:
      if ( a5 || (ndisMInvokeDevicePowerNotify(a1, v9), !(unsigned int)ndisWdmSendOidPmParametersForSx((__int64)a1)) )
      {
        *a4 = v9;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v24) = v6;
          WPP_RECORDER_SF_qDD(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x89u,
            (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
            a1,
            v24,
            v9);
        }
        if ( (byte_140120101 & 8) != 0 )
        {
          SLODWORD(v25) = *a4;
          LODWORD(v24) = v6;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxqq_EtwWriteTransfer(
            EnabledWoLPacketPatterns,
            &PowerPolicyStates,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v24,
            v25);
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v7;
        }
        v19 = 138;
        goto LABEL_99;
      }
      goto LABEL_107;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x86u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a1);
    }
    if ( (byte_140120102 & 0x40) != 0 )
    {
      LODWORD(v24) = 65538;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        EnabledWoLPacketPatterns,
        &PowerPolicyError,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v24);
    }
    v7 = -1073741823;
LABEL_106:
    if ( a5 )
    {
LABEL_114:
      *a4 = PowerDeviceD3;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = v6;
        WPP_RECORDER_SF_qDD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x8Cu,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a1,
          v24,
          4);
      }
      if ( (byte_140120101 & 8) != 0 )
      {
        SLODWORD(v25) = *a4;
        LODWORD(v24) = v6;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxqq_EtwWriteTransfer(
          EnabledWoLPacketPatterns,
          &PowerPolicyStates,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v24,
          v25);
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v7;
      }
      v19 = 141;
LABEL_99:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        v19,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a1);
      return v7;
    }
LABEL_107:
    PnPFlags = a1->PnPFlags;
    if ( (PnPFlags & 1) != 0 && (PnPFlags & 0x40) == 0 )
    {
      memset(&v26[1], 0, 0xF7uLL);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x8Bu,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a1);
      }
      if ( (byte_140120101 & 8) != 0 )
      {
        LODWORD(v24) = 65537;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          v22,
          &PowerDisableWakeup,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v24);
      }
      v27[0] = 1311360;
      memset(&v26[112], 0, 136);
      *(_QWORD *)&v26[104] = &ndisIntReqGeneric;
      memset(v26, 0, 104);
      *(_OWORD *)&v27[1] = 0LL;
      *(_DWORD *)&v26[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
      EtwActivityIdControl(3u, (LPGUID)&v26[168]);
      *(_DWORD *)v26 = 15466902;
      *(_QWORD *)&v26[40] = v27;
      *(_DWORD *)&v26[32] = -50265847;
      *(_QWORD *)&v26[4] = 1LL;
      *(_DWORD *)&v26[48] = 20;
      ndisQuerySetMiniport(a1, 0LL, (struct _NDIS_OID_REQUEST *)v26, 0, 0LL);
    }
    goto LABEL_114;
  }
  if ( !a5 )
  {
    a1->PnPFlags &= ~0x400u;
    ndisCancelWaitWake(a1);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x80u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a1);
  }
  return 2147483663LL;
}
