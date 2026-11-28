/*
 * XREFs of IppSendRedirect @ 0x1400D8E6C
 * Callers:
 *     IppForwardPackets @ 0x140052A20 (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppRateLimitIcmp @ 0x140021EF0 (IppRateLimitIcmp.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     LogIcmpSendDrop @ 0x1400D2930 (LogIcmpSendDrop.c)
 *     IppRouteToDestinationInternal @ 0x1400D876C (IppRouteToDestinationInternal.c)
 *     IppGetNeighborFromPath @ 0x1400D9258 (IppGetNeighborFromPath.c)
 *     McTemplateK0qqbr1_EtwWriteTransfer @ 0x140180E18 (McTemplateK0qqbr1_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

void __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r13
  __int64 v6; // rbx
  __int64 v7; // r14
  size_t v8; // r12
  __int64 v9; // rdi
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  __int64 NeighborFromPath; // rax
  __int64 v16; // rsi
  int v17; // edx
  unsigned int v18; // ebx
  int v19; // [rsp+20h] [rbp-78h]
  int v20; // [rsp+A0h] [rbp+8h]
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v21 = 0LL;
  v6 = *(_QWORD *)(v2 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v20 = IppRouteToDestinationInternal(*(_QWORD *)v6, *(IN_ADDR **)(a1 + 264), (_DWORD *)v6, 0LL, (__int64)&v21);
  if ( v20 < 0 )
  {
    v9 = 0LL;
    v10 = -536853956;
LABEL_10:
    v14 = 13;
LABEL_11:
    v17 = 5;
    if ( (int *)v7 != &Ipv4Global )
      v17 = 137;
    LogIcmpSendDrop(v7, v17, 0, v14, v20, **(_DWORD **)v6, 0LL, *(void **)(a1 + 264), v6, 0, 0, v10);
    goto LABEL_18;
  }
  v9 = v21;
  if ( (__int64 *)v7 == &Ipv6Global && IppRateLimitIcmp(v21) )
  {
    if ( (byte_1402338AE & 8) != 0 )
      McTemplateK0qqbr1_EtwWriteTransfer(v12, v11, v13, *(_DWORD *)(v6 + 8), v19, *(_QWORD *)(a1 + 264));
    v10 = -536853955;
    v14 = 12;
    goto LABEL_11;
  }
  NeighborFromPath = IppGetNeighborFromPath(v9);
  v16 = NeighborFromPath;
  if ( !NeighborFromPath )
  {
    v10 = -536853954;
    goto LABEL_10;
  }
  if ( !memcmp((const void *)(NeighborFromPath + 168), *(const void **)(a1 + 264), v8)
    && *(_QWORD *)(v16 + 16) == *(_QWORD *)(a2 + 16) )
  {
    v18 = *(_DWORD *)(a1 + 48);
    NetioRetreatNetBufferList(v4, v18, 0LL);
    *(_DWORD *)(a1 + 48) = 0;
    (*(void (__fastcall **)(__int64, __int64))(v7 + 296))(a1, a2);
    NetioAdvanceNetBufferList(v4, v18);
    *(_DWORD *)(a1 + 48) = v18;
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v16);
LABEL_18:
  if ( v9 )
    IppDereferencePath(v9);
}
