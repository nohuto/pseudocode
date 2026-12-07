/*
 * XREFs of WfpQueueRcvPacket
 * Callers:
 *     IppReceiveHeadersHelper
 * Callees:
 *     LwEnqueueEx
 *     NetioRetreatNetBuffer
 *     WfpCreateAndInsertOrderEntry
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpQueueRcvPacket(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        NET_BUFFER_LIST *netBufferList,
        __int64 a6,
        __int64 a7,
        ULONG a8)
{
  __int64 v8; // r14
  _WORD *v9; // rdi
  _NET_BUFFER *v13; // rbx
  __int64 v14; // r8
  ULONG v15; // edx
  unsigned int v16; // r15d
  int NetioCloneNetBufferList; // eax
  __int64 v18; // rcx
  const char *v19; // rdx
  __int64 inserted; // rbx
  _QWORD *v21; // rdi
  int v22; // eax
  __int64 v23; // rax
  USHORT CurrentNodeNumber; // ax
  _WORD *v26; // [rsp+78h] [rbp+48h] BYREF

  v8 = a6;
  v9 = 0LL;
  netBufferList = 0LL;
  a7 = 0LL;
  v26 = 0LL;
  v13 = *(_NET_BUFFER **)(a6 + 8);
  ++dword_140230E74;
  v14 = *(_QWORD *)(qword_140230E68 + 8LL * KeGetCurrentNodeNumber());
  v15 = a8;
  v16 = (unsigned int)(*(_DWORD *)(v14 + 17412) + 1) < 0x80 ? *(_DWORD *)(v14 + 17412) + 1 : 0;
  *(_DWORD *)(v14 + 17412) = v16;
  NetioCloneNetBufferList = NetioRetreatNetBuffer(v13, v15, 0);
  if ( NetioCloneNetBufferList )
  {
    v19 = "NetioRetreatNetBuffer";
    goto LABEL_5;
  }
  NetioCloneNetBufferList = FwppAllocateNetioCloneNetBufferList(v8, 0LL, 0LL, 0LL, (__int64)&netBufferList);
  if ( NetioCloneNetBufferList )
  {
    v19 = "FwppAllocateNetioCloneNetBufferList";
LABEL_5:
    inserted = WfpReportSysErrorAsNtStatus(v18, v19, NetioCloneNetBufferList);
    if ( !inserted )
    {
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  inserted = WfpPoolAllocNonPaged(0x30uLL, 'qpwF', &v26);
  if ( !inserted )
  {
    inserted = WfpCreateAndInsertOrderEntry((__int64)netBufferList, &a7);
    if ( !inserted )
    {
      v21 = v26;
      if ( a1 == 41 )
      {
        v26[12] = 23;
      }
      else
      {
        v26[12] = 2;
      }
      v21[2] = netBufferList;
      v22 = *(_DWORD *)(a2 + 8);
      netBufferList = 0LL;
      *((_DWORD *)v21 + 7) = v22;
      v23 = a7;
      *((_DWORD *)v21 + 8) = a3;
      v21[5] = v23;
      *((_DWORD *)v21 + 2) = 1;
      CurrentNodeNumber = KeGetCurrentNodeNumber();
      LwEnqueueEx((_QWORD **)(*(_QWORD *)(qword_140230E68 + 8LL * CurrentNodeNumber) + 136LL * v16), v21, 1);
      goto LABEL_16;
    }
  }
  v9 = v26;
LABEL_14:
  ++dword_140230E78;
  if ( v9 )
  {
    WfpNamedPoolFree('qpwF', (PVOID *)&v26);
  }
LABEL_16:
  if ( netBufferList )
  {
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpQueueRcvPacket");
  }
  return inserted;
}
