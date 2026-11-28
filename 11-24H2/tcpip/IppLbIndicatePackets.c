/*
 * XREFs of IppLbIndicatePackets @ 0x140008350
 * Callers:
 *     IppLbTransmitStackCallout @ 0x140008140 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x140132878 (IppLbTransmitAdaptiveOrWorkerMode.c)
 * Callees:
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x14000CB40 (IppFindAnySubInterfaceOnInterface.c)
 *     IppCompleteIpsReceiveContext @ 0x14000CC30 (IppCompleteIpsReceiveContext.c)
 *     IppPrepareIpsReceiveContext @ 0x14000CEE0 (IppPrepareIpsReceiveContext.c)
 *     IppLbPrevalidateReceive @ 0x14000D430 (IppLbPrevalidateReceive.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     NetioEtwTraceNblOobInfo @ 0x140039AB4 (NetioEtwTraceNblOobInfo.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1400C2E30 (IppComputeChecksumForLoopbackPacket.c)
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF340 (IppGroupFragmentsForIpsnpi.c)
 *     IppCleanupSubInterface @ 0x14011F61C (IppCleanupSubInterface.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppLbIndicatePackets(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 (__fastcall *v10)(); // rax
  __int64 v11; // r14
  __int64 *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 *v15; // rdi
  __int64 *v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  char v19; // r12
  __int64 v20; // r13
  __int64 AnySubInterfaceOnInterface; // r15
  _QWORD *v22; // r14
  _DWORD *v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  unsigned __int64 v26; // rbx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // r14
  _QWORD *v31; // r13
  __int64 v32; // rbx
  _BYTE *v33; // r11
  _DWORD *v34; // r13
  _QWORD *v35; // rbx
  struct _NET_BUFFER *v36; // rcx
  ULONG v37; // edx
  ULONG CurrentMdlOffset; // eax
  __int64 v39; // rax
  ULONG v40; // edx
  struct _NET_BUFFER *v41; // rcx
  ULONG v42; // eax
  signed __int64 v43; // rax
  bool v44; // cc
  signed __int64 v45; // rax
  _QWORD *v46; // r13
  int v47; // r14d
  _QWORD *v48; // rax
  _QWORD *v49; // rcx
  char v50[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v52; // [rsp+60h] [rbp-A0h]
  __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v54; // [rsp+70h] [rbp-90h]
  __int128 v55; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v56; // [rsp+88h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-70h] BYREF
  PVOID Entry; // [rsp+98h] [rbp-68h] BYREF
  PVOID *p_Entry; // [rsp+A0h] [rbp-60h]
  _QWORD *v60; // [rsp+A8h] [rbp-58h]
  __int64 v61; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v62; // [rsp+B8h] [rbp-48h]
  _QWORD *v63; // [rsp+C0h] [rbp-40h]
  __int64 v64; // [rsp+C8h] [rbp-38h]
  _QWORD *v65; // [rsp+D0h] [rbp-30h]
  __int64 v66; // [rsp+D8h] [rbp-28h]
  __int128 v67; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v68; // [rsp+F0h] [rbp-10h]
  int v69[2]; // [rsp+F8h] [rbp-8h]
  _QWORD *v70; // [rsp+100h] [rbp+0h]
  _QWORD *v71; // [rsp+108h] [rbp+8h]
  _OWORD v72[61]; // [rsp+110h] [rbp+10h] BYREF

  p_Entry = &Entry;
  v50[0] = 0;
  v52 = (__int64 *)&v51;
  Entry = 0LL;
  v54 = &v53;
  v51 = 0LL;
  v53 = 0LL;
  if ( (byte_1402339C9 & 0x20) != 0 )
  {
    v35 = *(_QWORD **)a2;
    if ( *(_QWORD *)a2 )
    {
      do
      {
        NetioEtwTraceNblOobInfo(v35[1], 1LL, a3);
        v35 = (_QWORD *)*v35;
      }
      while ( v35 );
    }
  }
  if ( !*(_DWORD *)(a1 + 19656) )
    goto LABEL_3;
  v62 = &v61;
  v19 = 0;
  v20 = 0LL;
  v66 = 0LL;
  AnySubInterfaceOnInterface = 0LL;
  v61 = 0LL;
  while ( 1 )
  {
    v22 = *(_QWORD **)a2;
    v71 = v22;
    if ( !v22 )
      break;
    *(_QWORD *)a2 = *v22;
    *v22 = 0LL;
    if ( *(_QWORD **)(a2 + 8) == v22 )
      *(_QWORD *)(a2 + 8) = a2;
    v23 = (_DWORD *)v22[25];
    *v22 = 0LL;
    if ( *v23 != 1 )
      goto LABEL_42;
    if ( *(_QWORD *)(v22[27] + 8LL) == v20 )
      goto LABEL_106;
    if ( v19 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v20 + 96) + 16LL), 1u);
      v19 = 0;
    }
    if ( AnySubInterfaceOnInterface )
      IppDereferenceSubInterface((PVOID)AnySubInterfaceOnInterface);
    v66 = *(_QWORD *)(v22[27] + 8LL);
    v20 = v66;
    AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface(v66);
    if ( !AnySubInterfaceOnInterface )
    {
LABEL_106:
      if ( !v19 )
        goto LABEL_42;
    }
    else
    {
      v24 = *(_QWORD *)(v20 + 96);
      if ( !v24
        || *(_BYTE *)(v24 + 40)
        || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v24 + 16), 1u) )
      {
        v19 = 0;
        goto LABEL_42;
      }
      v19 = 1;
    }
    v26 = v22[1];
    LOBYTE(v56) = 0;
    v55 = 0LL;
    memset(v72, 0, 0x3C4uLL);
    v63 = *(_QWORD **)(AnySubInterfaceOnInterface + 8);
    v27 = *v63;
    v28 = (_QWORD *)v63[12];
    v65 = v28;
    *(_QWORD *)v69 = *(_QWORD *)(v27 + 40);
    v29 = (_QWORD *)*v28;
    *(_QWORD *)&v72[3] = 0LL;
    *((_QWORD *)&v72[1] + 1) = &v72[3];
    *(_QWORD *)&v72[6] = 0x800000000LL;
    v60 = v29;
    LODWORD(v72[0]) = 1918062665;
    *((_QWORD *)&v72[0] + 1) = AnySubInterfaceOnInterface;
    *(_QWORD *)&v72[1] = 0LL;
    *(_QWORD *)&v72[2] = 0x1000000000FFFFLL;
    BYTE8(v72[2]) = 0;
    HIDWORD(v72[2]) = 1;
    *((_QWORD *)&v72[3] + 1) = v26;
    v72[4] = v26;
    v72[5] = 0LL;
    if ( v29 != v28 )
    {
      v30 = v29;
      v31 = v28;
      do
      {
        v32 = v30[2];
        v64 = v32 + 62;
        if ( (unsigned __int8)IppPrepareIpsReceiveContext(v72, &v55) )
        {
          v34 = v63;
          do
          {
            if ( *v33 && (BYTE8(v72[2]) & 2) == 0 )
            {
              v46 = (_QWORD *)*((_QWORD *)&v55 + 1);
              v47 = v69[0];
              v56 = (_QWORD *)&v55 + 1;
              *((_QWORD *)&v55 + 1) = 0LL;
              do
              {
                v48 = v46;
                v46 = (_QWORD *)*v46;
                v70 = v48;
                *v48 = 0LL;
                if ( !(unsigned __int8)IppGroupFragmentsForIpsnpi(v47) )
                {
                  v49 = v70;
                  *v56 = v70;
                  v56 = v49;
                }
              }
              while ( v46 );
              v30 = v60;
              v34 = v63;
            }
            if ( *((_QWORD *)&v55 + 1) )
              (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v32 + 80) + 16LL))(
                *(_QWORD *)(v32 + 88),
                v72,
                **(unsigned int **)v34,
                *(unsigned int *)(*(_QWORD *)v34 + 20LL),
                v34[2],
                v30[3],
                &v55,
                1);
          }
          while ( (unsigned __int8)IppPrepareIpsReceiveContext(v72, &v55) );
          v31 = v65;
        }
        if ( *v33 )
          BYTE8(v72[2]) |= 2u;
        v30 = (_QWORD *)*v30;
        v60 = v30;
      }
      while ( v30 != v31 );
      v22 = v71;
      v20 = v66;
    }
    IppCompleteIpsReceiveContext(v72, v22 + 1);
    if ( v22[1] )
    {
LABEL_42:
      *v62 = (__int64)v22;
      v62 = v22;
    }
    else
    {
      *p_Entry = v22;
      p_Entry = (PVOID *)v22;
    }
  }
  if ( v19 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v20 + 96) + 16LL), 1u);
  if ( AnySubInterfaceOnInterface )
  {
    v43 = _InterlockedExchangeAdd64((volatile signed __int64 *)(AnySubInterfaceOnInterface + 64), 0xFFFFFFFFFFFFFFFFuLL);
    v44 = v43 <= 1;
    v45 = v43 - 1;
    if ( v44 )
    {
      if ( v45 )
        __fastfail(0xEu);
      IppCleanupSubInterface((PVOID)AnySubInterfaceOnInterface);
    }
  }
  if ( v61 )
  {
    **(_QWORD **)(a2 + 8) = v61;
    *(_QWORD *)(a2 + 8) = v62;
  }
  if ( *(_QWORD *)a2 )
  {
LABEL_3:
    v5 = IppLbPrevalidateReceive(a1, a2, &v51, v50);
    if ( !v5 )
      goto LABEL_16;
    v6 = v51;
    do
    {
      v7 = a1 + 72 * ((unsigned __int8)v50[0] + 7LL);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 56);
        v68 = 0LL;
        v67 = 0LL;
        v9 = *(_QWORD *)(v8 + 32);
        v67 = v9;
        v68 = v6;
        v10 = *(__int64 (__fastcall **)())(*(_QWORD *)(v8 + 40) + 24LL);
        if ( v10 == TcpNlClientReceivePreValidatedDatagrams )
          TcpReceive(v9, v6, 0LL, (char *)&v67 + 8);
        else
          ((void (__fastcall *)(__int128 *, _QWORD))v10)(&v67, v5);
        v11 = v5;
        do
        {
          v12 = v51;
          if ( v51 )
          {
            v51 = (_QWORD *)*v51;
            *v12 = 0LL;
            if ( v52 == v12 )
              v52 = (__int64 *)&v51;
          }
          v13 = v12[1];
          *v12 = 0LL;
          if ( v13 )
          {
            v25 = *(_DWORD *)(v13 + 140);
            if ( (unsigned int)(v25 + 1073741250) <= 1
              || v25 == -1073700844
              || v25 == -1071513340
              || v25 == -1073741790
              || v25 == 1073741862 )
            {
              v36 = *(struct _NET_BUFFER **)(v13 + 8);
              v37 = *((_DWORD *)v12 + 49);
              CurrentMdlOffset = v36->CurrentMdlOffset;
              if ( CurrentMdlOffset < v37 )
              {
                NdisRetreatNetBufferDataStart(v36, v37, 0, NetioAllocateMdl);
              }
              else
              {
                v36->DataOffset -= v37;
                v36->DataLength += v37;
                v36->CurrentMdlOffset = CurrentMdlOffset - v37;
              }
              v39 = v12[1];
              if ( *(_DWORD *)(v39 + 140) == -1073700844 )
              {
                *(_DWORD *)(v39 + 140) = 0;
                *((_BYTE *)v12 + 16) &= ~8u;
              }
              else
              {
                IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v12 + 11), v12);
                *(_QWORD *)(v12[1] + 112) = 255LL;
              }
              v40 = *((_DWORD *)v12 + 12) - *((_DWORD *)v12 + 49);
              v41 = *(struct _NET_BUFFER **)(v12[1] + 8);
              v42 = v41->CurrentMdlOffset;
              if ( v42 < v40 )
              {
                NdisRetreatNetBufferDataStart(v41, v40, 0, NetioAllocateMdl);
              }
              else
              {
                v41->DataOffset -= v40;
                v41->DataLength += v40;
                v41->CurrentMdlOffset = v42 - v40;
              }
              *v54 = (__int64)v12;
              v54 = v12;
            }
            else
            {
              *p_Entry = v12;
              p_Entry = (PVOID *)v12;
            }
          }
          else
          {
            *p_Entry = v12;
            p_Entry = (PVOID *)v12;
          }
          --v11;
        }
        while ( v11 );
        if ( !*(_QWORD *)a2 )
          break;
        v5 = IppLbPrevalidateReceive(a1, a2, &v51, v50);
      }
      else
      {
        if ( !v6 )
          continue;
        *v54 = (__int64)v6;
        v54 = v52;
      }
      v6 = v51;
    }
    while ( v5 );
  }
LABEL_16:
  if ( *(_QWORD *)a2 )
  {
    *v54 = *(_QWORD *)a2;
    v54 = *(__int64 **)(a2 + 8);
  }
  if ( v53 )
    IppReceiveHeaderBatch(a1, &v53);
  v14 = Entry;
  if ( Entry )
  {
    v57 = 0LL;
    v15 = &v57;
    do
    {
      v16 = (__int64 *)v14[1];
      v17 = (_QWORD *)*v14;
      if ( v16 )
      {
        *v15 = (__int64)v16;
        v15 = v16;
      }
      IppFreePacket(v14);
      v14 = v17;
    }
    while ( v17 );
    if ( v57 )
    {
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferListChain(v57, v18);
    }
  }
}
