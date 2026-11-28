/*
 * XREFs of IppInspectInjectForward @ 0x1400CC770
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1400CC62C (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     IppForwardPacketsPostInspection @ 0x140052500 (IppForwardPacketsPostInspection.c)
 *     IppDiscardReceivedPackets @ 0x140061590 (IppDiscardReceivedPackets.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400B0054 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppLogPacketDiscard @ 0x1400CD200 (IppLogPacketDiscard.c)
 *     IppGetForwardInjectionParameters @ 0x1400CE6C8 (IppGetForwardInjectionParameters.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 *v6; // r15
  unsigned int LockArray_high; // eax
  __int64 v10; // r9
  int v11; // r13d
  _WORD *v12; // rsi
  PVOID v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdi
  int v16; // eax
  int ForwardInjectionParameters; // eax
  int PacketCount; // eax
  PVOID v19; // r12
  PVOID v20; // rsi
  volatile signed __int64 *v21; // r14
  __int64 v22; // r14
  __int64 i; // rax
  int v24; // eax
  int v25; // eax
  char v26; // cl
  _DWORD *v27; // r8
  PVOID v28; // rdx
  __int64 v29; // rax
  int v30; // edx
  char *v31; // rdx
  char *v32; // rdx
  __int64 v33; // [rsp+20h] [rbp-51h]
  __int64 v34; // [rsp+20h] [rbp-51h]
  int v35; // [rsp+30h] [rbp-41h]
  int v36; // [rsp+60h] [rbp-11h] BYREF
  int v37; // [rsp+64h] [rbp-Dh] BYREF
  PVOID P; // [rsp+68h] [rbp-9h] BYREF
  PVOID v39; // [rsp+70h] [rbp-1h] BYREF
  PVOID Context; // [rsp+78h] [rbp+7h] BYREF
  __int64 v41; // [rsp+80h] [rbp+Fh] BYREF
  PVOID v42[7]; // [rsp+88h] [rbp+17h] BYREF

  v5 = a5;
  v6 = (__int64 *)&Ipv4Global;
  v41 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v39 = 0LL;
  v42[0] = 0LL;
  Context = 0LL;
  v10 = *((_QWORD *)qword_14022D858 + LockArray_high);
  P = 0LL;
  v36 = 0;
  v37 = 0;
  v11 = *(_DWORD *)(v10 + 21508);
  if ( a1 )
    v6 = &Ipv6Global;
  v12 = (_WORD *)v6 + 14;
  if ( (byte_1402338AF & 0x10) != 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_FORWARD,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      *v12,
      a2,
      a3,
      0);
  v13 = PplAllocateFromLookasideList((__int64)IppControlPool);
  v15 = (__int64)v13;
  if ( v13 )
  {
    memset(v13, 0, 0x150uLL);
    *(_BYTE *)(v15 + 185) |= 1u;
    ForwardInjectionParameters = IppGetForwardInjectionParameters(
                                   (_DWORD)v6,
                                   *(_QWORD *)(a5 + 8),
                                   a2,
                                   a3,
                                   v11 != 0,
                                   (__int64)&v39,
                                   (__int64)v42,
                                   (__int64)&Context,
                                   (__int64)&P,
                                   (__int64)&v36);
    *(_DWORD *)(a5 + 140) = ForwardInjectionParameters;
    if ( ForwardInjectionParameters >= 0 )
    {
      *(_DWORD *)(a5 + 136) |= 0x1000000u;
      *(_BYTE *)(v15 + 184) |= 0x40u;
      v20 = Context;
      v19 = v39;
      *(_QWORD *)(v15 + 224) = Context;
      *(_QWORD *)(v15 + 200) = v19;
      *(_QWORD *)(v15 + 8) = a5;
      v22 = *(_QWORD *)(a5 + 8);
      LODWORD(v41) = v41 | 0x20;
      for ( i = v22; i; *(_QWORD *)(a5 + 8) = i )
      {
        v24 = ((__int64 (__fastcall *)(__int64, __int64 *))v6[11])(v15, &v41);
        *(_DWORD *)(a5 + 140) = v24;
        if ( v24 < 0 )
        {
          *(_QWORD *)(a5 + 8) = v22;
          goto LABEL_11;
        }
        i = **(_QWORD **)(a5 + 8);
      }
      *(_QWORD *)(a5 + 8) = v22;
      v25 = ((__int64 (__fastcall *)(_QWORD))v6[22])(*(_QWORD *)(v15 + 248));
      v26 = *(_BYTE *)(v15 + 185);
      *(_BYTE *)(v15 + 184) |= 0x80u;
      v21 = (volatile signed __int64 *)P;
      v27 = P;
      v28 = v42[0];
      *(_DWORD *)(v15 + 256) = v25;
      *(_QWORD *)(v15 + 216) = v27;
      *(_BYTE *)(v15 + 185) = (a4 != 0 ? 0 : 0x20) | v26 & 0xDF;
      if ( IppForwardPacketsPostInspection((int *)v6, (__int64)v28, v27, v15, &v36, &v37) )
      {
        if ( v11 )
        {
          LODWORD(v29) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v6 == (__int64 *)&Ipv4Global )
            v31 = (char *)ForwardInjectionPerProcessorState + 88;
          else
            v31 = (char *)ForwardInjectionPerProcessorState + 104;
          v19 = v39;
          v32 = &v31[112 * v29];
          **(_QWORD **)v32 = v15;
          *(_QWORD *)v32 = v15;
        }
        else
        {
          IppFragmentPackets((__int64)v6, (_QWORD *)v15);
        }
        v21 = 0LL;
        v20 = 0LL;
        v5 = 0LL;
        v15 = 0LL;
      }
      else
      {
        v30 = v36;
        v35 = v37;
        *(_DWORD *)(a5 + 140) = -1073741670;
        IppDiscardReceivedPackets((__int64)v6, v30, 0LL, (__int64)v20, a5, 3, v35);
      }
    }
    else
    {
      PacketCount = IppGetPacketCount(a5);
      LODWORD(v34) = v36;
      IppLogPacketDiscard((unsigned __int16)*v12, 256LL, 0LL, 0LL, v34, PacketCount, 1, a5, 0LL, 3, -536854225);
      v19 = v39;
      v20 = Context;
LABEL_11:
      v21 = (volatile signed __int64 *)P;
    }
    if ( v21 )
      IppDereferenceNeighbor(v21);
    if ( v20 )
      IppDereferenceSubInterface(v20);
    if ( v42[0] )
      IppDereferenceInterface(v42[0]);
    if ( v19 )
      IppDereferenceCompartment(v19);
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v14,
        L"inspect inject control (IPNG)");
    *(_DWORD *)(a5 + 140) = -1073741670;
    v16 = IppGetPacketCount(a5);
    LODWORD(v33) = 264;
    IppLogPacketDiscard((unsigned __int16)*v12, 256LL, 0LL, 0LL, v33, v16, 1, a5, 0LL, 3, -536854226);
  }
  if ( v5 )
    NetioDereferenceNetBufferList(v5, 0LL);
  if ( v15 )
    PplFreeToLookasideList((__int64)IppControlPool, (void *)v15);
}
