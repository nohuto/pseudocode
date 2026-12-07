/*
 * XREFs of FlFlsProviderDetachFromInterface
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface
 *     FlpDisableFlsServiceChain
 *     FlpEnableFlsServiceChain
 *     FlpFindClientInterfaceInIfList
 *     FlpFindFlsClientInServiceChain
 *     FlpIsServiceChainDeleted
 *     FlpRemoveFlsClientFromServiceChain
 *     McTemplateK0zqqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall FlFlsProviderDetachFromInterface(__int64 a1, unsigned int a2, char a3)
{
  __int64 ClientInterfaceInIfList; // rax
  __int64 v4; // r13
  __int64 v6; // rdi
  _QWORD *v7; // rbp
  _QWORD *FlsClientInServiceChain; // r14
  char v9; // si
  __int64 v10; // r8
  int v12; // ebx
  __int64 v13; // rcx
  __int64 *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  ClientInterfaceInIfList = (__int64)&retaddr;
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
  ClientInterfaceInIfList = (__int64)FlpFindClientInterfaceInIfList((volatile signed __int32 *)(v4 + 440), a2);
  v6 = ClientInterfaceInIfList;
  if ( ClientInterfaceInIfList )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 752), 0);
    v14 = (__int64 *)(v6 + 264);
    if ( (a3 & 2) == 0 )
    {
      goto LABEL_34;
    }
    if ( FlpIsServiceChainDeleted(*v14) )
    {
LABEL_7:
      v9 = 9;
LABEL_8:
      v12 = -1073741275;
LABEL_19:
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 752), 0);
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
    FlsClientInServiceChain = FlpFindFlsClientInServiceChain(v15, a1);
    if ( FlsClientInServiceChain )
    {
LABEL_34:
      if ( (a3 & 1) == 0 )
      {
        goto LABEL_14;
      }
      if ( FlpIsServiceChainDeleted(*(_QWORD *)(v6 + 256)) )
      {
        goto LABEL_7;
      }
      v7 = FlpFindFlsClientInServiceChain(v16, a1);
      if ( v7 )
      {
LABEL_14:
        if ( FlsClientInServiceChain )
        {
          FlpDisableFlsServiceChain(v13, *v14);
          FlpRemoveFlsClientFromServiceChain(v17, (_QWORD *)*v14, a1, FlsClientInServiceChain);
          FlpEnableFlsServiceChain(v18, *v14);
        }
        if ( v7 )
        {
          FlpDisableFlsServiceChain(v13, *(_QWORD *)(v6 + 256));
          FlpRemoveFlsClientFromServiceChain(v19, *(_QWORD **)(v6 + 256), a1, v7);
          FlpEnableFlsServiceChain(v20, *(_QWORD *)(v6 + 256));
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
  if ( (unk_1402339D0 & 8) != 0 )
  {
    if ( v6 )
    {
      v21 = *(_DWORD *)(v6 + 100);
      v22 = *(unsigned int *)(v6 + 104);
    }
    else
    {
      LOBYTE(v21) = 0;
      v22 = 0LL;
    }
    McTemplateK0zqqqqqqq_EtwWriteTransfer(
      v22,
      &FLSNPI_CLIENT_INTERFACE_DETACH,
      v10,
      (const wchar_t *)(a1 + 20),
      *(_WORD *)(v4 + 92),
      v22,
      v10,
      v21,
      v9,
      v12,
      a3);
  }
  if ( v6 )
  {
    LODWORD(ClientInterfaceInIfList) = HIDWORD(KeGetPcr()[1].LockArray);
    v23 = *(_QWORD *)(v6 + 272);
    if ( v12 < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)(unsigned int)ClientInterfaceInIfList << 7)
                                                      + v23
                                                      + 4));
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)((ClientInterfaceInIfList << 7) + v23));
    }
    FlpDereferenceClientInterface(v6);
  }
  return (unsigned int)v12;
}
