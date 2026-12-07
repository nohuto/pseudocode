/*
 * XREFs of IppInspectInjectForward
 * Callers:
 *     WfpReinjectTunnelPacketFL
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppDiscardReceivedPackets
 *     IppForwardPacketsPostInspection
 *     IppFragmentPackets
 *     IppGetForwardInjectionParameters
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 */

void __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 *v6; // r15
  unsigned int LockArray_high; // eax
  __int64 v10; // r9
  int v11; // r13d
  unsigned __int16 *v12; // rsi
  PVOID v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdi
  int v18; // eax
  int ForwardInjectionParameters; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int PacketCount; // eax
  PVOID v24; // r12
  PVOID v25; // rsi
  volatile signed __int64 *v26; // r14
  __int64 v27; // r14
  __int64 i; // rax
  int v29; // eax
  int v30; // eax
  char v31; // cl
  _DWORD *v32; // r8
  PVOID v33; // rdx
  __int64 v34; // rax
  int v35; // edx
  char *v36; // rdx
  char *v37; // rdx
  int v38; // [rsp+30h] [rbp-41h]
  int v39; // [rsp+60h] [rbp-11h] BYREF
  int v40; // [rsp+64h] [rbp-Dh] BYREF
  PVOID P; // [rsp+68h] [rbp-9h] BYREF
  PVOID v42; // [rsp+70h] [rbp-1h] BYREF
  PVOID Context; // [rsp+78h] [rbp+7h] BYREF
  __int64 v44; // [rsp+80h] [rbp+Fh] BYREF
  PVOID v45[7]; // [rsp+88h] [rbp+17h] BYREF

  v5 = a5;
  v6 = (__int64 *)&Ipv4Global;
  v44 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v42 = 0LL;
  v45[0] = 0LL;
  Context = 0LL;
  v10 = *((_QWORD *)qword_14022D858 + LockArray_high);
  P = 0LL;
  v39 = 0;
  v40 = 0;
  v11 = *(_DWORD *)(v10 + 21508);
  if ( a1 )
  {
    v6 = &Ipv6Global;
  }
  v12 = (unsigned __int16 *)v6 + 14;
  if ( (unk_1402338AF & 0x10) != 0 )
  {
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_FORWARD,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      *v12,
      a2,
      a3,
      0);
  }
  v13 = PplAllocateFromLookasideList((__int64)IppControlPool);
  v17 = (__int64)v13;
  if ( v13 )
  {
    memset(v13, 0, 0x150uLL);
    *(_BYTE *)(v17 + 185) |= 1u;
    ForwardInjectionParameters = IppGetForwardInjectionParameters(
                                   (__int64)v6,
                                   *(_QWORD *)(a5 + 8),
                                   a2,
                                   a3,
                                   v11 != 0,
                                   &v42,
                                   v45,
                                   &Context,
                                   &P,
                                   &v39);
    *(_DWORD *)(a5 + 140) = ForwardInjectionParameters;
    if ( ForwardInjectionParameters >= 0 )
    {
      *(_DWORD *)(a5 + 136) |= 0x1000000u;
      *(_BYTE *)(v17 + 184) |= 0x40u;
      v25 = Context;
      v24 = v42;
      *(_QWORD *)(v17 + 224) = Context;
      *(_QWORD *)(v17 + 200) = v24;
      *(_QWORD *)(v17 + 8) = a5;
      v27 = *(_QWORD *)(a5 + 8);
      LODWORD(v44) = v44 | 0x20;
      for ( i = v27; i; *(_QWORD *)(a5 + 8) = i )
      {
        v29 = ((__int64 (__fastcall *)(__int64, __int64 *))v6[11])(v17, &v44);
        *(_DWORD *)(a5 + 140) = v29;
        if ( v29 < 0 )
        {
          *(_QWORD *)(a5 + 8) = v27;
          goto LABEL_11;
        }
        i = **(_QWORD **)(a5 + 8);
      }
      *(_QWORD *)(a5 + 8) = v27;
      v30 = ((__int64 (__fastcall *)(_QWORD))v6[22])(*(_QWORD *)(v17 + 248));
      v31 = *(_BYTE *)(v17 + 185);
      *(_BYTE *)(v17 + 184) |= 0x80u;
      v26 = (volatile signed __int64 *)P;
      v32 = P;
      v33 = v45[0];
      *(_DWORD *)(v17 + 256) = v30;
      *(_QWORD *)(v17 + 216) = v32;
      *(_BYTE *)(v17 + 185) = (a4 != 0 ? 0 : 0x20) | v31 & 0xDF;
      if ( IppForwardPacketsPostInspection((__int64)v6, (__int64)v33, v32, v17, &v39, &v40) )
      {
        if ( v11 )
        {
          LODWORD(v34) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v6 == (__int64 *)&Ipv4Global )
          {
            v36 = (char *)ForwardInjectionPerProcessorState + 88;
          }
          else
          {
            v36 = (char *)ForwardInjectionPerProcessorState + 104;
          }
          v24 = v42;
          v37 = &v36[112 * v34];
          **(_QWORD **)v37 = v17;
          *(_QWORD *)v37 = v17;
        }
        else
        {
          IppFragmentPackets((__int64)v6, (_QWORD *)v17);
        }
        v26 = 0LL;
        v25 = 0LL;
        v5 = 0LL;
        v17 = 0LL;
      }
      else
      {
        v35 = v39;
        v38 = v40;
        *(_DWORD *)(a5 + 140) = -1073741670;
        IppDiscardReceivedPackets((__int64)v6, v35, 0LL, (__int64)v25, a5, 3, v38);
      }
    }
    else
    {
      PacketCount = IppGetPacketCount(a5, v20, v21, v22);
      IppLogPacketDiscard(*v12, 256, 0LL, 0LL, v39, PacketCount, 1, a5, 0LL, 3, -536854225);
      v24 = v42;
      v25 = Context;
LABEL_11:
      v26 = (volatile signed __int64 *)P;
    }
    if ( v26 )
    {
      IppDereferenceNeighbor(v26);
    }
    if ( v25 )
    {
      IppDereferenceSubInterface(v25);
    }
    if ( v45[0] )
    {
      IppDereferenceInterface(v45[0]);
    }
    if ( v24 )
    {
      IppDereferenceCompartment(v24);
    }
  }
  else
  {
    LOBYTE(v14) = unk_1402338A3;
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"inspect inject control (IPNG)");
    }
    *(_DWORD *)(a5 + 140) = -1073741670;
    v18 = IppGetPacketCount(a5, v14, v15, v16);
    IppLogPacketDiscard(*v12, 256, 0LL, 0LL, 264, v18, 1, a5, 0LL, 3, -536854226);
  }
  if ( v5 )
  {
    NetioDereferenceNetBufferList(v5, 0LL);
  }
  if ( v17 )
  {
    PplFreeToLookasideList((__int64)IppControlPool, (void *)v17);
  }
}
