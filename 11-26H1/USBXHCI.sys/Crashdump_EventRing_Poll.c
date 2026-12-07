/*
 * XREFs of Crashdump_EventRing_Poll
 * Callers:
 *     Crashdump_Command_SendCommand
 *     Crashdump_Command_Stop
 *     Crashdump_Endpoint_SendTransferAndPollForCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Crashdump_EventRing_UpdateDequeuePointer
 */

__int64 __fastcall Crashdump_EventRing_Poll(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, __int64, int *))
{
  int v5; // ebp
  int v9; // r14d
  unsigned int v10; // esi
  __int64 v11; // rdi
  int v12; // ecx
  int v13; // r9d
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  unsigned int v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = a3;
  v5 = 0;
  LOBYTE(v25) = 0;
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_EventRing_Poll: begin\n");
  v9 = 0;
  LOBYTE(v25) = 1;
  while ( 1 )
  {
    v10 = 0;
    v11 = *(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 92);
    do
    {
      if ( (*(_DWORD *)(v11 + 12) & 1) == *(_DWORD *)(a1 + 88) )
      {
        break;
      }
      KeStallExecutionProcessor(0xC8u);
      ++v10;
    }
    while ( v10 < 0x4E20 );
    v23 = 200 * v10 / 0x3E8;
    if ( v10 == 20000 )
    {
      break;
    }
    DbgPrintEx(0x93u, 3u, "XHCIDUMP: Events available after %u retries, %u ms\n", v10, v23);
    while ( (_BYTE)v25 )
    {
      v12 = *(_DWORD *)(v11 + 12);
      v13 = *(_DWORD *)(a1 + 88);
      if ( (v12 & 1) != v13 )
      {
        break;
      }
      if ( (v12 & 0xFC00) == 0x8000 && (v12 & 4) != 0 )
      {
        v14 = 0LL;
      }
      else
      {
        v14 = *(_QWORD *)v11;
      }
      DbgPrintEx(
        0x93u,
        3u,
        "XHCIDUMP: EventRing: CS: %u, EI: %03u, ET: %u, CC: %u, Len: %u, Addr: 0x%I64X\n",
        v13,
        *(_DWORD *)(a1 + 92),
        (unsigned __int16)v12 >> 10,
        *(unsigned __int8 *)(v11 + 11),
        *(_DWORD *)(v11 + 8) & 0xFFFFFF,
        v14);
      v15 = (unsigned __int8)HIBYTE(*(_WORD *)(v11 + 12)) >> 2;
      if ( (_DWORD)v15 == a2 )
      {
        v16 = a5(a4, v11, &v25);
        v5 = v16;
        if ( v16 < 0 )
        {
          LODWORD(v24) = (unsigned __int8)v25;
          DbgPrintEx(
            0x93u,
            3u,
            "XHCIDUMP: Callback failed with ntStatus 0x%x, ContinueDraining %u\n",
            (unsigned int)v16,
            v24);
        }
      }
      else if ( (*(_DWORD *)(v11 + 12) & 0xFC00) == 0x8800 )
      {
        v17 = *(unsigned __int8 *)(v11 + 3);
        v18 = *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 32LL) + 16LL * (unsigned int)(v17 - 1) + 1024);
        DbgPrintEx(
          0x93u,
          3u,
          "XHCIDUMP: Ignoring port status change event for port %u, CCS: %u, CSC: %u\n",
          v17,
          v18 & 1,
          (v18 >> 17) & 1);
      }
      else
      {
        LODWORD(v24) = *(unsigned __int8 *)(v11 + 11);
        DbgPrintEx(0x93u, 2u, "XHCIDUMP: Unsolicited event encountered: ET: %u, CC: %u\n", v15, v24);
      }
      v19 = ++*(_DWORD *)(a1 + 92);
      if ( v19 == *(_DWORD *)(a1 + 84) )
      {
        v20 = ++*(_DWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 92) = 0;
        if ( v20 == *(_DWORD *)(a1 + 80) )
        {
          *(_DWORD *)(a1 + 96) = 0;
          *(_DWORD *)(a1 + 88) = *(_DWORD *)(a1 + 88) == 0;
          v21 = *(_QWORD *)(a1 + 112);
        }
        else
        {
          v21 = **(_QWORD **)(a1 + 104);
        }
        *(_QWORD *)(a1 + 104) = v21;
        *(_QWORD *)(a1 + 72) = *(_QWORD *)(v21 + 16);
        v19 = 0;
      }
      ++v9;
      if ( v5 < 0 )
      {
        goto LABEL_29;
      }
      v11 = *(_QWORD *)(a1 + 72) + 16LL * v19;
    }
    Crashdump_EventRing_UpdateDequeuePointer(a1);
    if ( !(_BYTE)v25 )
    {
      v5 = 0;
      goto LABEL_29;
    }
  }
  DbgPrintEx(0x93u, 1u, "XHCIDUMP: No more events available after %u retries, %u ms\n", 20000, v23);
  v5 = -1073741643;
LABEL_29:
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_EventRing_Poll: end 0x%X, events drained %u\n", v5, v9);
  return (unsigned int)v5;
}
