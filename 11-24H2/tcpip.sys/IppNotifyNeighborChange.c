/*
 * XREFs of IppNotifyNeighborChange
 * Callers:
 *     IppDeleteNeighbor
 *     IppInsertNeighbor
 *     IppUpdateNeighbor
 *     IppUpdateNeighborAddress
 *     IppUpdateNeighborReachability
 * Callees:
 *     IppDereferenceNsiClientContext
 *     IppReferenceNeighborEx
 *     IppTraceNeighborChangeNotificationEvent
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 *v4; // rax
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned int v11; // r9d
  _QWORD *Pool2; // rax
  __int64 v13; // rbx
  char v14; // r8
  __int64 v15; // r8

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) == 0 || (*(_BYTE *)(a1 + 81) & 8) == 0 )
  {
    return;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(v10 + 19536)) )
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
  Pool2 = ExAllocatePool2((POOL_FLAGS)v11, v11, 'gnpI');
  v13 = (__int64)Pool2;
  if ( !Pool2 )
  {
    IppDereferenceNsiClientContext(v10);
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"neighbor change notify workitem (IPNG)");
    }
    v14 = 3;
    goto LABEL_15;
  }
  Pool2[2] = a1;
  Pool2[1] = IppNotifyNeighborChangeAtPassive;
  *((_DWORD *)Pool2 + 7) = 1;
  *((_DWORD *)Pool2 + 6) = a2;
  *((_DWORD *)Pool2 + 14) = a4;
  if ( a3 )
  {
    *((_OWORD *)Pool2 + 2) = *(_OWORD *)a3;
    Pool2[6] = *(_QWORD *)(a3 + 16);
  }
  IppReferenceNeighborEx(a1, 1);
  IppTraceNeighborChangeNotificationEvent(a1, a4, 0, a2);
  NetioInsertWorkQueue(v9 + 80, v13);
}
