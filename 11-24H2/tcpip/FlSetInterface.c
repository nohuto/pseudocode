/*
 * XREFs of FlSetInterface @ 0x14019A770
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1400FD1A4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpDisableWakeup @ 0x1400FDA70 (FlpDisableWakeup.c)
 *     FlpSetDirectWolPattern @ 0x1400FDC4C (FlpSetDirectWolPattern.c)
 *     FlpSetDirectTcpPattern @ 0x1400FE074 (FlpSetDirectTcpPattern.c)
 *     FlpSetAddressListWithNdis @ 0x1400FE864 (FlpSetAddressListWithNdis.c)
 *     FlpNdisRequest @ 0x1400FED20 (FlpNdisRequest.c)
 *     FlpSetWolPattern @ 0x1401006FC (FlpSetWolPattern.c)
 *     FlpSerializedNdisRequest @ 0x140100BA4 (FlpSerializedNdisRequest.c)
 *     FlpNdisDirectRequest @ 0x14011748C (FlpNdisDirectRequest.c)
 *     FlpEnableWakeup @ 0x14019B198 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x14019BAD4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetTaskOffloadParameters @ 0x14019BD98 (FlpSetTaskOffloadParameters.c)
 *     FlpSetVirtualInterfaceEncapsulation @ 0x14019F08C (FlpSetVirtualInterfaceEncapsulation.c)
 *     FlpSetIpAddress @ 0x1401A2F8C (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // r9d
  int v16; // edx
  __int64 v17; // rax
  int v18; // r9d
  int v19; // edx
  __int64 v20; // rax
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // [rsp+28h] [rbp-20h]
  int v33; // [rsp+30h] [rbp-18h]
  int v34; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 28);
  v7 = *(_QWORD *)(v3 + 72);
  if ( *(_BYTE *)(v3 + 80) )
  {
    if ( v5 <= 10 )
    {
      if ( v5 == 10 )
      {
        v8 = FlpDisableWakeup(*(_QWORD *)(v3 + 72));
        goto LABEL_45;
      }
      if ( !v5 )
      {
        v8 = FlpSerializedNdisRequest(
               (PVOID)v7,
               (__int64)FlpSerializedNdisSetPacketFilterWorker,
               a3,
               **(unsigned int **)(a1 + 40),
               *(_QWORD *)(a1 + 8),
               *(_QWORD *)a1);
        goto LABEL_45;
      }
      v9 = (unsigned int)(v5 - 1);
      if ( !(_DWORD)v9 || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9) )
      {
        v8 = FlpSetWolPattern(a1, v9);
        goto LABEL_45;
      }
      v10 = v9 - 1;
      if ( !v10 )
        return FlpSetIpAddress();
      v11 = v10 - 1;
      if ( !v11 )
        return FlpSetIpAddress();
      v12 = v11 - 1;
      if ( !v12 )
      {
        v8 = FlpSetTaskOffloadParameters();
        goto LABEL_45;
      }
      v13 = v12 - 2;
      if ( !v13 )
      {
        v18 = *(_DWORD *)(a1 + 32);
        v19 = *(_DWORD *)(a1 + 24);
        v32 = *(_DWORD *)(a1 + 48);
        v20 = *(_QWORD *)(a1 + 40);
        v34 = 0;
        v8 = FlpNdisRequest(v7, v19, 1, v18, v20, v32, (__int64)&v34);
        goto LABEL_45;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v15 = *(_DWORD *)(a1 + 32);
        v16 = *(_DWORD *)(a1 + 24);
        v33 = *(_DWORD *)(a1 + 48);
        v17 = *(_QWORD *)(a1 + 40);
        v34 = 0;
        v8 = FlpNdisDirectRequest(v7, v16, a3, v15, 1, v17, v33, (__int64)&v34);
        goto LABEL_45;
      }
      if ( v14 == 1 )
      {
        v8 = FlpEnableWakeup(*(_QWORD *)(v3 + 72));
        goto LABEL_45;
      }
LABEL_33:
      v4 = -1073741811;
      goto LABEL_46;
    }
    v22 = v5 - 11;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( !v24 )
        {
          v8 = FlpSetAddressListWithNdis(*(_QWORD *)(v3 + 72));
          goto LABEL_45;
        }
        v25 = v24 - 3;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( !v27 || (v28 = v27 - 1) == 0 )
            {
              v8 = FlpSetLocalPortWakePattern(*(_QWORD *)(v3 + 72));
              goto LABEL_45;
            }
            v29 = v28 - 1;
            if ( !v29 )
            {
              *(_BYTE *)(v7 + 95) = **(_BYTE **)(a1 + 40);
              goto LABEL_46;
            }
            if ( v29 == 1 )
            {
              FlpHandlePowerSourceChangeForWol(*(_QWORD *)(v3 + 72));
              goto LABEL_46;
            }
            goto LABEL_33;
          }
          v30 = -50265845;
        }
        else
        {
          v30 = -50265846;
        }
        v8 = FlpSetDirectTcpPattern(*(_QWORD *)(v3 + 72), v30, a1);
        goto LABEL_45;
      }
      v31 = -50265845;
    }
    else
    {
      v31 = -50265846;
    }
    v8 = FlpSetDirectWolPattern(*(_QWORD *)(v3 + 72), v31);
    goto LABEL_45;
  }
  if ( v5 == 5 )
  {
    v8 = FlpSetVirtualInterfaceEncapsulation();
LABEL_45:
    v4 = v8;
    goto LABEL_46;
  }
  v4 = -1073741637;
LABEL_46:
  if ( (byte_1402339C2 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_INTERFACE_MGMT,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v7 + 1096),
      *(_WORD *)(*(_QWORD *)(v7 + 32) + 92LL),
      *(_DWORD *)(a1 + 28),
      v4);
  return v4;
}
