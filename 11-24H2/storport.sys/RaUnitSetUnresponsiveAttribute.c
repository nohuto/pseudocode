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

__int64 __fastcall RaUnitSetUnresponsiveAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  _OWORD v15[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+A0h] [rbp+37h]

  if ( (*(_BYTE *)(a1 + 506) & 2) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 104);
    v5 = a1 + 24;
    memset(v15, 0, sizeof(v15));
    v17 = 0LL;
    v16 = 0LL;
    if ( (byte_140176524 & 2) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        *(_QWORD *)v5 + 5064LL,
        &EventUnitUnresponsive,
        a1 + 177,
        *(const wchar_t **)(*(_QWORD *)v5 + 4720LL),
        *(_DWORD *)(*(_QWORD *)v5 + 56LL),
        *(_QWORD *)v5 + 5064LL,
        v4,
        SBYTE1(v4),
        SBYTE2(v4),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        5);
    }
    v6 = *(_QWORD *)v5;
    *(_BYTE *)(a1 + 506) |= 2u;
    if ( (*(_BYTE *)(v6 + 112) & 2) != 0 && RaidIsUnitControlSupported(a1, 31) )
    {
      v7 = *(_QWORD *)v5;
      *(_QWORD *)&v15[0] = 0x3800000038LL;
      DWORD2(v15[0]) = 1;
      BYTE12(v15[0]) = 0;
      WORD4(v16) = 1;
      HIDWORD(v16) = 4;
      WORD5(v16) = *(_WORD *)(v7 + 56);
      LOWORD(v17) = *(_WORD *)(a1 + 104);
      BYTE2(v17) = *(_BYTE *)(a1 + 106);
      if ( *(_DWORD *)v7 == 1094997074 )
      {
        v8 = v7 + 376;
      }
      else if ( *(_DWORD *)v7 == 1314275652 )
      {
        v8 = v7 + 168;
      }
      else
      {
        v8 = 0LL;
      }
      RaCallMiniportUnitControl(v8, 31LL, (__int64)v15);
    }
    StorpTelemetryMarkUnitUnresponsive(a1, 0LL, a3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
    }
    RiIsDeviceQueueBusy(a1 + 720, v9, v10, v11);
    if ( (((__int64)*(unsigned int *)(v12 + 88) >> 2) & 0x3FFFFFFF) != 0 && !RaidUnitQueueHierarchicalResetWorkItem(a1) )
    {
      if ( (byte_140176524 & 1) != 0 )
      {
        McTemplateK0zqjujssstq_EtwWriteTransfer(
          *(_BYTE *)(a1 + 506) & 1,
          v13,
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
      RaidAdapterResetBus(*(_QWORD *)(a1 + 24), v4);
    }
  }
  return 0LL;
}
