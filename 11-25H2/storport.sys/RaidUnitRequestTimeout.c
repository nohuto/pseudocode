/*
 * XREFs of RaidUnitRequestTimeout
 * Callers:
 *     RaidUnitPendingDpcRoutine
 * Callees:
 *     McTemplateK0zqjujssstq_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaidAdapterResetBus
 *     RaidUnitQueueHierarchicalResetWorkItem
 *     RaidUnitUnresponsiveDeviceMarkingNeeded
 *     StorpTelemetryMarkUnitUnresponsive
 *     WPP_SF_
 *     WPP_SF_DDD
 *     WPP_SF_q
 */

char __fastcall RaidUnitRequestTimeout(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rax
  __int64 v4; // r8
  char result; // al

  v1 = *(_DWORD *)(a1 + 104);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x40u, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        0x41u,
        (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
        (unsigned __int8)v1,
        BYTE1(v1),
        BYTE2(v1));
    }
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 && (*(_BYTE *)(v3 + 108) & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2184));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 5296LL));
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 2264));
  if ( *(_DWORD *)(a1 + 1396) )
  {
    if ( (byte_140176514 & 1) != 0 )
    {
      McTemplateK0zqjujssstq_EtwWriteTransfer(
        a1 + 177,
        a1 + 168,
        a1 + 2104,
        *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
        *(_QWORD *)(a1 + 24) + 5064LL,
        *(_BYTE *)(a1 + 104),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        *(_BYTE *)(a1 + 506) & 1,
        3);
    }
    return RaidAdapterResetBus(*(_QWORD *)(a1 + 24), *(_BYTE *)(a1 + 104));
  }
  if ( RaidUnitUnresponsiveDeviceMarkingNeeded(a1) )
  {
    StorpTelemetryMarkUnitUnresponsive(a1, 0LL, v4);
    *(_BYTE *)(a1 + 506) |= 2u;
    if ( (byte_140176514 & 2) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        a1 + 177,
        &EventUnitUnresponsive,
        a1 + 2104,
        *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
        *(_QWORD *)(a1 + 24) + 5064LL,
        v1,
        SBYTE1(v1),
        SBYTE2(v1),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        2);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x42u, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
    }
  }
  result = RaidUnitQueueHierarchicalResetWorkItem(a1);
  if ( !result )
  {
    if ( (byte_140176514 & 1) != 0 )
    {
      McTemplateK0zqjujssstq_EtwWriteTransfer(
        a1 + 177,
        a1 + 168,
        a1 + 2104,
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
    return RaidAdapterResetBus(*(_QWORD *)(a1 + 24), *(_BYTE *)(a1 + 104));
  }
  return result;
}
