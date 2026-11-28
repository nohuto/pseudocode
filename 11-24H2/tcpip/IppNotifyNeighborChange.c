/*
 * XREFs of IppNotifyNeighborChange @ 0x140042264
 * Callers:
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1400D74F0 (IppUpdateNeighborReachability.c)
 *     IppUpdateNeighborAddress @ 0x140116CD0 (IppUpdateNeighborAddress.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x14003D5D8 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 *v4; // rax
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned int v11; // r9d
  __int64 Pool2; // rax
  __int64 v13; // rbx
  char v14; // r8
  __int64 v15; // r8

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) == 0 || (*(_BYTE *)(a1 + 81) & 8) == 0 )
    return;
  if ( !(unsigned __int8)RoReferenceEx(v10 + 19536) )
  {
    v14 = 5;
LABEL_15:
    IppTraceNeighborChangeNotificationEvent(a1, a4, v14, a2);
    return;
  }
  if ( !*(_BYTE *)(*(_QWORD *)(v10 + 19528) + 47LL) )
  {
    IppTraceNeighborChangeNotificationEvent(a1, a4, 4, a2);
    IppDereferenceNsiClientContext(v10);
    return;
  }
  Pool2 = ExAllocatePool2(v11, v11, 1735290953LL);
  v13 = Pool2;
  if ( !Pool2 )
  {
    IppDereferenceNsiClientContext(v10);
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v15,
        L"neighbor change notify workitem (IPNG)");
    v14 = 3;
    goto LABEL_15;
  }
  *(_QWORD *)(Pool2 + 16) = a1;
  *(_QWORD *)(Pool2 + 8) = IppNotifyNeighborChangeAtPassive;
  *(_DWORD *)(Pool2 + 28) = 1;
  *(_DWORD *)(Pool2 + 24) = a2;
  *(_DWORD *)(Pool2 + 56) = a4;
  if ( a3 )
  {
    *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a3;
    *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a3 + 16);
  }
  IppReferenceNeighborEx(a1, 1LL);
  IppTraceNeighborChangeNotificationEvent(a1, a4, 0, a2);
  NetioInsertWorkQueue(v9 + 80, v13);
}
