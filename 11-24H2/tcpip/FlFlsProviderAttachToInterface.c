/*
 * XREFs of FlFlsProviderAttachToInterface @ 0x1401A07E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     FlpDisableFlsServiceChain @ 0x1400FCCC8 (FlpDisableFlsServiceChain.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B48C (FlpFindClientInterfaceInIfList.c)
 *     FlpCreateServiceChainNode @ 0x1401A1B58 (FlpCreateServiceChainNode.c)
 *     FlpEnableFlsServiceChain @ 0x1401A1DF0 (FlpEnableFlsServiceChain.c)
 *     FlpFreeServiceChainNode @ 0x1401A1F70 (FlpFreeServiceChainNode.c)
 *     McTemplateK0zqqqqqqq_EtwWriteTransfer @ 0x1401A2E84 (McTemplateK0zqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlFlsProviderAttachToInterface(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 ClientInterfaceInIfList; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // r14
  __int64 v8; // rcx
  __int64 v9; // rdi
  char v10; // r13
  char v12; // r10
  char v13; // r11
  int v14; // ebx
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  int v22; // r8d
  int v23; // edx
  __int64 v24; // rax
  __int64 v26; // [rsp+60h] [rbp-20h]
  _QWORD *v27; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v28; // [rsp+70h] [rbp-10h] BYREF
  int v29; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+48h]
  int v31; // [rsp+D0h] [rbp+50h]

  v31 = a3;
  v30 = a2;
  v5 = 0LL;
  v6 = 0LL;
  v29 = 0;
  v8 = *(_QWORD *)(a1 + 56);
  v9 = 0LL;
  v10 = 0;
  v26 = v8;
  v27 = 0LL;
  v28 = 0LL;
  v12 = a3;
  v13 = a2;
  if ( (a3 & 3) == 0 )
  {
    v14 = -1073741583;
    v29 = 6;
    goto LABEL_32;
  }
  ClientInterfaceInIfList = (__int64)FlpFindClientInterfaceInIfList((volatile signed __int32 *)(v8 + 440), a2);
  v9 = ClientInterfaceInIfList;
  if ( ClientInterfaceInIfList )
  {
    ClientInterfaceInIfList = *(_QWORD *)(ClientInterfaceInIfList + 72);
    if ( *(_DWORD *)(ClientInterfaceInIfList + 312) || *(_BYTE *)(ClientInterfaceInIfList + 1160) != 14 )
    {
      v14 = -1073741637;
      v29 = 8;
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v26 + 752, 0LL);
      v16 = v31;
      v10 = 1;
      if ( (v31 & 1) != 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) )
        {
          v14 = -1073741583;
          v29 = 6;
LABEL_30:
          ExReleasePushLockExclusiveEx(v26 + 752, 0LL);
          KeLeaveCriticalRegion();
          goto LABEL_31;
        }
        ClientInterfaceInIfList = FlpCreateServiceChainNode(
                                    (unsigned int)&v27,
                                    *(_QWORD *)(v9 + 256),
                                    a1,
                                    a4,
                                    (__int64)&v29);
        v6 = v27;
        v14 = ClientInterfaceInIfList;
        if ( (int)ClientInterfaceInIfList < 0 )
          goto LABEL_25;
        v16 = v31;
      }
      if ( (v16 & 2) == 0 )
        goto LABEL_16;
      ClientInterfaceInIfList = *(_QWORD *)(a1 + 72);
      if ( !*(_QWORD *)(ClientInterfaceInIfList + 8) )
      {
        v14 = -1073741583;
        v29 = 6;
        goto LABEL_27;
      }
      ClientInterfaceInIfList = FlpCreateServiceChainNode(
                                  (unsigned int)&v28,
                                  *(_QWORD *)(v9 + 264),
                                  a1,
                                  a4,
                                  (__int64)&v29);
      v5 = v28;
      v14 = ClientInterfaceInIfList;
      if ( (int)ClientInterfaceInIfList >= 0 )
      {
LABEL_16:
        if ( v6 )
        {
          FlpDisableFlsServiceChain(v15, *(_QWORD *)(v9 + 256));
          v17 = *(_QWORD *)(v9 + 256);
          v18 = *(_QWORD **)(v17 + 8);
          if ( *v18 != v17 )
            goto LABEL_21;
          *v6 = v17;
          v6[1] = v18;
          *v18 = v6;
          *(_QWORD *)(v17 + 8) = v6;
          FlpEnableFlsServiceChain(v18, *(_QWORD *)(v9 + 256));
        }
        if ( v5 )
        {
          FlpDisableFlsServiceChain(v15, *(_QWORD *)(v9 + 264));
          v20 = *(_QWORD *)(v9 + 264);
          v21 = *(_QWORD **)(v20 + 8);
          if ( *v21 != v20 )
LABEL_21:
            __fastfail(3u);
          *v5 = v20;
          v5[1] = v21;
          *v21 = v5;
          *(_QWORD *)(v20 + 8) = v5;
          FlpEnableFlsServiceChain(v19, *(_QWORD *)(v9 + 264));
        }
        v14 = 0;
        goto LABEL_30;
      }
    }
LABEL_25:
    if ( v5 )
      ClientInterfaceInIfList = FlpFreeServiceChainNode(v5);
LABEL_27:
    if ( v6 )
      ClientInterfaceInIfList = FlpFreeServiceChainNode(v6);
    if ( !v10 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v14 = -1073741584;
  v29 = 7;
LABEL_31:
  v8 = v26;
  v12 = v31;
  v13 = v30;
LABEL_32:
  if ( (byte_1402339D0 & 8) != 0 )
  {
    if ( v9 )
    {
      v22 = *(_DWORD *)(v9 + 100);
      v23 = *(_DWORD *)(v9 + 104);
    }
    else
    {
      v22 = 0;
      LOBYTE(v23) = 0;
    }
    ClientInterfaceInIfList = McTemplateK0zqqqqqqq_EtwWriteTransfer(
                                *(unsigned __int16 *)(v8 + 92),
                                (unsigned int)&FLSNPI_CLIENT_INTERFACE_ATTACH,
                                v22,
                                (int)a1 + 20,
                                *(_WORD *)(v8 + 92),
                                v23,
                                v13,
                                v22,
                                v12,
                                v29,
                                v14);
  }
  if ( v9 )
  {
    LODWORD(ClientInterfaceInIfList) = HIDWORD(KeGetPcr()[1].LockArray);
    v24 = ClientInterfaceInIfList << 7;
    if ( v14 < 0 )
      v24 += 4LL;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 272) + v24));
    FlpDereferenceClientInterface((volatile signed __int32 *)v9);
  }
  return (unsigned int)v14;
}
