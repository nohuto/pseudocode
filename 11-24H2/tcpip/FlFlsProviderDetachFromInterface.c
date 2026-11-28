/*
 * XREFs of FlFlsProviderDetachFromInterface @ 0x1401A0C60
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     FlpDisableFlsServiceChain @ 0x1400FCCC8 (FlpDisableFlsServiceChain.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B48C (FlpFindClientInterfaceInIfList.c)
 *     FlpEnableFlsServiceChain @ 0x1401A1DF0 (FlpEnableFlsServiceChain.c)
 *     FlpFindFlsClientInServiceChain @ 0x1401A1E28 (FlpFindFlsClientInServiceChain.c)
 *     FlpIsServiceChainDeleted @ 0x1401A2224 (FlpIsServiceChainDeleted.c)
 *     FlpRemoveFlsClientFromServiceChain @ 0x1401A2718 (FlpRemoveFlsClientFromServiceChain.c)
 *     McTemplateK0zqqqqqqq_EtwWriteTransfer @ 0x1401A2E84 (McTemplateK0zqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlFlsProviderDetachFromInterface(__int64 a1, unsigned int a2, char a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceInIfList; // rax
  __int64 v4; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rdi
  __int64 v7; // rbp
  __int64 FlsClientInServiceChain; // r14
  char v9; // si
  unsigned int v10; // r8d
  int v12; // ebx
  __int64 v13; // rcx
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int Flink_high; // edx
  int Blink; // ecx
  _LIST_ENTRY *v23; // rdx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  ClientInterfaceInIfList = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&retaddr;
  v4 = *(_QWORD *)(a1 + 56);
  v6 = 0LL;
  v7 = 0LL;
  FlsClientInServiceChain = 0LL;
  v9 = 0;
  v10 = a2;
  if ( (a3 & 3) == 0 )
  {
    v12 = -1073741583;
    v9 = 6;
    goto LABEL_21;
  }
  ClientInterfaceInIfList = FlpFindClientInterfaceInIfList((volatile signed __int32 *)(v4 + 440), a2);
  v6 = ClientInterfaceInIfList;
  if ( ClientInterfaceInIfList )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v4 + 752, 0LL);
    v14 = (__int64 *)&v6[11];
    if ( (a3 & 2) == 0 )
      goto LABEL_34;
    if ( (unsigned __int8)FlpIsServiceChainDeleted(*v14) )
    {
LABEL_7:
      v9 = 9;
LABEL_8:
      v12 = -1073741275;
LABEL_19:
      ExReleasePushLockExclusiveEx(v4 + 752, 0LL);
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
    FlsClientInServiceChain = FlpFindFlsClientInServiceChain(v15, a1);
    if ( FlsClientInServiceChain )
    {
LABEL_34:
      if ( (a3 & 1) == 0 )
        goto LABEL_14;
      if ( (unsigned __int8)FlpIsServiceChainDeleted(v6[10].Signature) )
        goto LABEL_7;
      v7 = FlpFindFlsClientInServiceChain(v16, a1);
      if ( v7 )
      {
LABEL_14:
        if ( FlsClientInServiceChain )
        {
          FlpDisableFlsServiceChain(v13, *v14);
          FlpRemoveFlsClientFromServiceChain(v17, *v14, a1);
          FlpEnableFlsServiceChain(v18, *v14);
        }
        if ( v7 )
        {
          FlpDisableFlsServiceChain(v13, v6[10].Signature);
          FlpRemoveFlsClientFromServiceChain(v19, v6[10].Signature, a1);
          FlpEnableFlsServiceChain(v20, v6[10].Signature);
        }
        v12 = 0;
        goto LABEL_19;
      }
    }
    v9 = 16;
    goto LABEL_8;
  }
  v12 = -1073741584;
  v9 = 7;
LABEL_20:
  v10 = a2;
LABEL_21:
  if ( (byte_1402339D0 & 8) != 0 )
  {
    if ( v6 )
    {
      Flink_high = HIDWORD(v6[4].Linkage.Flink);
      Blink = (int)v6[4].Linkage.Blink;
    }
    else
    {
      LOBYTE(Flink_high) = 0;
      Blink = 0;
    }
    ClientInterfaceInIfList = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)McTemplateK0zqqqqqqq_EtwWriteTransfer(
                                                               Blink,
                                                               (unsigned int)&FLSNPI_CLIENT_INTERFACE_DETACH,
                                                               v10,
                                                               (int)a1 + 20,
                                                               *(_WORD *)(v4 + 92),
                                                               Blink,
                                                               v10,
                                                               Flink_high,
                                                               v9,
                                                               v12,
                                                               a3);
  }
  if ( v6 )
  {
    LODWORD(ClientInterfaceInIfList) = HIDWORD(KeGetPcr()[1].LockArray);
    v23 = v6[11].Linkage.Blink;
    if ( v12 < 0 )
      _InterlockedIncrement((volatile signed __int32 *)&v23[8 * (unsigned __int64)(unsigned int)ClientInterfaceInIfList].Flink + 1);
    else
      _InterlockedDecrement((volatile signed __int32 *)&v23[8 * (_QWORD)ClientInterfaceInIfList]);
    FlpDereferenceClientInterface((volatile signed __int32 *)v6);
  }
  return (unsigned int)v12;
}
