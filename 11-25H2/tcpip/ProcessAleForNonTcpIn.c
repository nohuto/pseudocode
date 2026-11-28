/*
 * XREFs of ProcessAleForNonTcpIn @ 0x1401073D0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 *     WfpReportInetAction @ 0x140069550 (WfpReportInetAction.c)
 */

__int64 __fastcall ProcessAleForNonTcpIn(
        __int64 a1,
        __int64 *a2,
        int a3,
        unsigned __int16 a4,
        __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        char a13,
        int a14,
        int a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19)
{
  __int64 v19; // rcx
  __int64 v20; // rax
  NET_BUFFER_LIST *v21; // rdi
  unsigned int v23; // ebx
  __int64 v25; // [rsp+D0h] [rbp-80h] BYREF
  __int64 v26[2]; // [rsp+D8h] [rbp-78h] BYREF
  __int128 v27; // [rsp+E8h] [rbp-68h]
  __int128 v28; // [rsp+F8h] [rbp-58h]
  __int64 v29; // [rsp+108h] [rbp-48h]
  __int64 v30; // [rsp+130h] [rbp-20h] BYREF
  __int64 v31; // [rsp+138h] [rbp-18h] BYREF

  v30 = a1;
  v19 = *a2;
  v20 = 0LL;
  LODWORD(v31) = 0;
  v21 = netBufferList;
  v29 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( *(_BYTE *)(v19 + 618) != 2 )
    v20 = v19;
  v25 = v20;
  v26[0] = a17;
  v23 = ProcessALEForTransportPacket(
          &v30,
          a3,
          a4,
          a5,
          a6,
          a9,
          (__int64)&v31,
          a7,
          a8,
          a10,
          0LL,
          0LL,
          netBufferList,
          a12,
          1,
          a13,
          1u,
          a14,
          a15,
          a16,
          *(_DWORD *)(v19 + 296),
          v19,
          (__int64)v26,
          a18,
          &v25,
          (_QWORD *)a19);
  if ( v25 )
    *a2 = v25;
  if ( v23 == 1 )
  {
    if ( (*(_DWORD *)(v30 + 48) & 0x10) == 0 && (*(_DWORD *)(*a2 + 200) & 1) == 0 )
      v21->Flags |= 0x100000u;
  }
  else
  {
    WfpReportInetAction(v23, (int)"ProcessAleForNonTcpIn", 7346);
  }
  return v23;
}
