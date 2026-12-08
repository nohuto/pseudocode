/*
 * XREFs of RaUnitSetUnresponsiveAttribute
 * Callers:
 *     RaUnitUnresponsiveAttributeMgmt
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0zqjujssstq_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterResetBus
 *     RaidIsUnitControlSupported
 *     RaidUnitQueueHierarchicalResetWorkItem
 *     RiIsDeviceQueueBusy
 *     StorpTelemetryMarkUnitUnresponsive
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitSetUnresponsiveAttribute(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // r14
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _OWORD v10[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v11; // [rsp+90h] [rbp+27h]
  __int64 v12; // [rsp+A0h] [rbp+37h]

  if ( (*(_BYTE *)(a1 + 506) & 2) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 104);
    v3 = a1 + 24;
    memset(v10, 0, sizeof(v10));
    v12 = 0LL;
    v11 = 0LL;
    if ( (byte_140176514 & 2) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        *(_QWORD *)v3 + 5064LL,
        &EventUnitUnresponsive,
        a1 + 177,
        *(const wchar_t **)(*(_QWORD *)v3 + 4720LL),
        *(_DWORD *)(*(_QWORD *)v3 + 56LL),
        *(_QWORD *)v3 + 5064LL,
        v2,
        SBYTE1(v2),
        SBYTE2(v2),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        5);
    }
    v4 = *(_QWORD *)v3;
    *(_BYTE *)(a1 + 506) |= 2u;
    if ( (*(_BYTE *)(v4 + 112) & 2) != 0 && RaidIsUnitControlSupported(a1, 31) )
    {
      v5 = *(_QWORD *)v3;
      *(_QWORD *)&v10[0] = 0x3800000038LL;
      DWORD2(v10[0]) = 1;
      BYTE12(v10[0]) = 0;
      WORD4(v11) = 1;
      HIDWORD(v11) = 4;
      WORD5(v11) = *(_WORD *)(v5 + 56);
      LOWORD(v12) = *(_WORD *)(a1 + 104);
      BYTE2(v12) = *(_BYTE *)(a1 + 106);
      if ( *(_DWORD *)v5 == 1094997074 )
      {
        v6 = v5 + 376;
      }
      else if ( *(_DWORD *)v5 == 1314275652 )
      {
        v6 = v5 + 168;
      }
      else
      {
        v6 = 0LL;
      }
      RaCallMiniportUnitControl(v6, 31LL, (__int64)v10);
    }
    StorpTelemetryMarkUnitUnresponsive(a1, 0LL);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
    }
    RiIsDeviceQueueBusy(a1 + 720);
    if ( (((__int64)*(unsigned int *)(v7 + 88) >> 2) & 0x3FFFFFFF) != 0 && !RaidUnitQueueHierarchicalResetWorkItem(a1) )
    {
      if ( (byte_140176514 & 1) != 0 )
      {
        McTemplateK0zqjujssstq_EtwWriteTransfer(
          *(_BYTE *)(a1 + 506) & 1,
          v8,
          a1 + 177,
          *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
          *(_QWORD *)(a1 + 24) + 5064LL,
          *(_BYTE *)(a1 + 104),
          a1 + 2104,
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          (const char *)(a1 + 242),
          *(_BYTE *)(a1 + 506) & 1,
          2);
      }
      RaidAdapterResetBus(*(_QWORD *)(a1 + 24), v2);
    }
  }
  return 0LL;
}
