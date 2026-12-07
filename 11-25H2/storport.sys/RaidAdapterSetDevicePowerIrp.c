/*
 * XREFs of RaidAdapterSetDevicePowerIrp
 * Callers:
 *     RaidAdapterSetPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qpdudddd_EtwWriteTransfer
 *     RaidAdapterPowerDownDevice
 *     RaidAdapterPowerUpDevice
 *     WPP_SF_DD
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterSetDevicePowerIrp(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-78h]
  __int64 v10; // [rsp+28h] [rbp-70h]
  GUID Guid; // [rsp+60h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, a1, a2);
  }
  v4 = *(_DWORD *)(a1 + 348);
  v5 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_140176512 & 0x10) != 0 )
    {
      McTemplateK0qpdudddd_EtwWriteTransfer(
        *(_QWORD *)(a2 + 184),
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL),
        &Guid,
        *(_DWORD *)(a1 + 56),
        a2,
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL),
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 16LL),
        v4,
        v5,
        *(_DWORD *)(*(_QWORD *)(a2 + 184) + 32LL));
    }
  }
  if ( v4 == 1 )
  {
    if ( v5 > 1 )
    {
      v6 = RaidAdapterPowerDownDevice(a1, a2);
      goto LABEL_8;
    }
  }
  else if ( v4 > 1 && v5 == 1 )
  {
    v6 = RaidAdapterPowerUpDevice(a1, (_IRP *)a2);
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v9) = v5;
    WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, v4, v9);
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v6 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), (PIRP)a2);
LABEL_8:
  v7 = v6;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v10) = v6;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      a1,
      a2,
      v10);
  }
  return v7;
}
