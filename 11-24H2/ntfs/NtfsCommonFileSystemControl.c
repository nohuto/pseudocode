/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1401FDC40
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdFileSystemControl @ 0x1401FDA10 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsRegisterForKSR @ 0x1400E1C0C (NtfsRegisterForKSR.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, unsigned __int64 a2)
{
  int v4; // ecx
  int v5; // ebx
  __int64 v7; // rax
  __int128 v8; // [rsp+58h] [rbp-80h] BYREF
  __int64 v9; // [rsp+68h] [rbp-70h]

  v8 = 0LL;
  v9 = 0LL;
  v4 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
  if ( v4 == 4 || !*(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL) )
  {
    return (unsigned int)NtfsUserFsRequest(a1);
  }
  else if ( v4 == 1 )
  {
    if ( (dword_1400999B8 & 0x4000000) != 0 )
      IoGetActivityIdIrp(a2, (char *)&v8 + 8);
    v5 = NtfsMountVolume(a1);
    if ( !v5 )
    {
      TxfInitializeVolume(0LL, 1);
      if ( (MEMORY[4] & 0x2000000) == 0 && MEMORY[0xC8] )
        NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
      if ( (MEMORY[4] & 1) != 0 && (MEMORY[4] & 0x800) == 0 )
      {
        v7 = *(_QWORD *)(MEMORY[0xF8] + 16LL);
        if ( v7 )
        {
          if ( (*(_DWORD *)(v7 + 48) & 0x400000) != 0 )
            NtfsRegisterForKSR(DriverObject, 0LL, &NotificationEntry);
        }
      }
    }
    if ( !byte_140099F55 && !_InterlockedExchange(&dword_140099F50, 1) )
    {
      if ( v5 < 0 )
      {
        KeSetEvent(&Event, 0, 0);
      }
      else
      {
        byte_140099F54 = 1;
        ExQueueWorkItem(&stru_140099F30, DelayedWorkQueue);
      }
    }
  }
  else
  {
    v5 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12058Bu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x12058Cu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
  }
  return (unsigned int)v5;
}
