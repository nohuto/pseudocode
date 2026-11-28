/*
 * XREFs of FlFlsProviderInjectPackets @ 0x1401A1070
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     FlpFindClientInterfaceByIfIndex @ 0x14019B2F4 (FlpFindClientInterfaceByIfIndex.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B48C (FlpFindClientInterfaceInIfList.c)
 *     FlpAllocateInjectPacketChain @ 0x1401A13A8 (FlpAllocateInjectPacketChain.c)
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer @ 0x1401A2B40 (McTemplateK0qqqzqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlFlsProviderInjectPackets(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIfIndex; // rdi
  int v11; // ebx
  _DWORD *v12; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceInIfList; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  char v23; // [rsp+C0h] [rbp+40h]
  int v24; // [rsp+C8h] [rbp+48h] BYREF

  v5 = a5;
  v24 = 0;
  v22 = 0LL;
  ClientInterfaceByIfIndex = 0LL;
  v23 = 0;
  if ( !*(_QWORD *)(a5 + 8) )
  {
    v11 = -1073741581;
    v24 = 12;
    goto LABEL_3;
  }
  if ( (a4 & 3) == 0 || (a4 & 3) == 3 )
  {
    v11 = -1073741582;
LABEL_12:
    v24 = 6;
    goto LABEL_3;
  }
  if ( (a4 & 2) != 0 && (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    v11 = -1073741637;
    goto LABEL_12;
  }
  ClientInterfaceByIfIndex = FlpFindClientInterfaceByIfIndex(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL), a3);
  if ( !ClientInterfaceByIfIndex )
  {
    ClientInterfaceInIfList = FlpFindClientInterfaceInIfList(
                                (volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 440LL),
                                a3);
    ClientInterfaceByIfIndex = ClientInterfaceInIfList;
    if ( !ClientInterfaceInIfList )
    {
      v11 = -1073741583;
      v24 = 7;
      goto LABEL_3;
    }
    Flink = ClientInterfaceInIfList[3].Linkage.Flink;
    v16 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL);
    if ( Flink != (_LIST_ENTRY *)v16
      && (*(_DWORD *)(v16 + 312) != LODWORD(Flink[19].Blink)
       || *(_BYTE *)(v16 + 1160) != LOBYTE(Flink[72].Blink)
       || *(_BYTE *)(v16 + 1162) != BYTE2(Flink[72].Blink)) )
    {
      v11 = -1073741583;
      v24 = 17;
      goto LABEL_3;
    }
  }
  if ( !ExAcquireRundownProtectionCacheAwareEx(
          (PEX_RUNDOWN_REF_CACHE_AWARE)ClientInterfaceByIfIndex[2].Linkage.Blink,
          1u) )
  {
    v11 = -2147483631;
    v24 = 11;
    goto LABEL_3;
  }
  v23 = 1;
  v11 = FlpAllocateInjectPacketChain(a2, v17, &v24, &v22);
  if ( v11 < 0 )
  {
LABEL_3:
    _InterlockedIncrement64((volatile signed __int64 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                      + *(_QWORD *)(*(_QWORD *)(a2 + 8) + 272LL)
                                                      + 8));
    if ( (byte_1402339D0 & 0x10) != 0 )
    {
      v12 = *(_DWORD **)(a2 + 8);
      McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 92LL),
        (_DWORD)v12,
        a1 + 20,
        1,
        *(_WORD *)(*(_QWORD *)(a1 + 56) + 92LL),
        (*(_BYTE *)(a2 + 16) & 4) != 0,
        a1 + 20,
        v12[26],
        v12[24],
        v12[25],
        a4,
        v24,
        v11,
        a3);
    }
    goto LABEL_5;
  }
  v18 = *(_QWORD **)(v5 + 8);
  v19 = 0;
  while ( v18 )
  {
    v18 = (_QWORD *)*v18;
    ++v19;
  }
  *(_DWORD *)(a2 + 408) += v19;
  v20 = *(_QWORD *)(v5 + 8);
  v21 = v22;
  if ( v20 )
  {
    **(_QWORD **)(v22 + 16) = v20;
    *(_QWORD *)(v21 + 16) = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = v5 + 8;
  }
  *(_QWORD *)(v21 + 24) = ClientInterfaceByIfIndex;
  v11 = 0;
  *(_BYTE *)(v21 + 32) = *(_BYTE *)(v21 + 32) & 0xFC | a4 & 1 | ~(unsigned __int8)(a4 >> 1) & 2;
LABEL_5:
  if ( ClientInterfaceByIfIndex )
  {
    FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterfaceByIfIndex);
    if ( v11 < 0 )
    {
      if ( v23 )
        ExReleaseRundownProtectionCacheAwareEx(
          (PEX_RUNDOWN_REF_CACHE_AWARE)ClientInterfaceByIfIndex[2].Linkage.Blink,
          1u);
    }
  }
  return (unsigned int)v11;
}
