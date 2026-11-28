/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x140113D7C
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     FlSendPackets @ 0x140007D20 (FlSendPackets.c)
 *     Fl6tpShuntSendPackets @ 0x140113D50 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpFindInterface @ 0x1400FF394 (FlpFindInterface.c)
 *     Fl6tpFillPacketHeaders @ 0x1401A3B1C (Fl6tpFillPacketHeaders.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1401A3CB4 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, __int64 *a3)
{
  char v4; // r12
  volatile signed __int32 *Interface; // rdi
  __int64 v6; // r8
  __int64 v7; // r15
  char v8; // cl
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // r14
  ULONG v12; // r15d
  const __m128i *v13; // r13
  struct _NET_BUFFER *Alignment; // r12
  _BYTE *v15; // r8
  char *DataBuffer; // r15
  _OWORD *v17; // rax
  __int64 v18; // r8
  int v19; // eax
  int v20; // ecx
  __int16 v21; // dx
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v24; // cf
  unsigned int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 **v32; // rax
  __int64 *v33; // rax
  char v36; // [rsp+44h] [rbp-75h]
  ULONG v37; // [rsp+48h] [rbp-71h]
  ULONG CurrentProcessorNumber; // [rsp+4Ch] [rbp-6Dh]
  __int64 v39; // [rsp+50h] [rbp-69h] BYREF
  __int64 *v40; // [rsp+58h] [rbp-61h] BYREF
  __int64 v41; // [rsp+60h] [rbp-59h] BYREF
  _OWORD *v42; // [rsp+68h] [rbp-51h]
  volatile signed __int32 *v43; // [rsp+70h] [rbp-49h]
  __int64 v44; // [rsp+78h] [rbp-41h]
  __int64 v45; // [rsp+80h] [rbp-39h] BYREF
  __int64 *v46; // [rsp+88h] [rbp-31h] BYREF
  __int64 v47; // [rsp+90h] [rbp-29h]
  _BYTE Storage[32]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v49[32]; // [rsp+B8h] [rbp-1h] BYREF

  v47 = a1;
  v40 = &v39;
  v39 = 0LL;
  v46 = &v45;
  v4 = a2;
  v45 = 0LL;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  if ( !a3 )
    return v45;
  do
  {
    v7 = a3[2];
    v8 = 0;
    v36 = 0;
    v9 = 0;
    v44 = v7;
    if ( !Interface )
      goto LABEL_5;
    v10 = *((unsigned int *)Interface + 274);
    if ( (_DWORD)v10 != *(_DWORD *)(v7 + 18) )
    {
      LOBYTE(v6) = v4;
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface, v39, v6, 1LL);
      v39 = 0LL;
      v40 = &v39;
LABEL_5:
      Interface = FlpFindInterface((__int64)&unk_1402281D8, 0LL, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_30;
      v8 = 0;
      LODWORD(v6) = CurrentProcessorNumber;
    }
    v43 = Interface;
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
    {
LABEL_30:
      v31 = v46;
      goto LABEL_31;
    }
    v11 = a3[1];
    v12 = 0;
    v13 = (const __m128i *)(*((_QWORD *)Interface + 124) + 32LL * (unsigned int)v6);
    Alignment = *(struct _NET_BUFFER **)(v11 + 8);
    v42 = 0LL;
    v37 = 0;
    while ( Alignment )
    {
      LODWORD(v41) = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v4 = a2;
        v25 = 4;
LABEL_27:
        FlpLogPacketDiscardWithType(
          *(_QWORD *)(v47 + 288),
          v11,
          0LL,
          1,
          v25,
          0,
          *(_DWORD *)(*(_QWORD *)(v47 + 288) + 204LL),
          -536854518);
        LOBYTE(v28) = v4;
        NetioDereferenceNetBufferList(v11, v28);
        goto LABEL_34;
      }
      v15 = v49;
      if ( v42 )
        v15 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v15, 4u, 0);
      v17 = v42;
      if ( v42 )
      {
        *(_OWORD *)DataBuffer = *v42;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v17 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v17 + 6);
      }
      else
      {
        v18 = v44;
        v42 = DataBuffer;
        v19 = *(_DWORD *)(v44 + 14);
        v20 = ~*(_DWORD *)(v44 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v44 + 22);
        v21 = *(_WORD *)(v18 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v21;
        *DataBuffer = 69;
        LOBYTE(v21) = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        DataBuffer[1] = v21;
        *((_DWORD *)DataBuffer + 3) = v19;
        *((_DWORD *)DataBuffer + 4) = v20;
      }
      Fl6tpFillPacketHeaders(DataBuffer, DataBuffer + 20, (unsigned int)v41);
      if ( DataBuffer == Storage || DataBuffer == v49 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v36 = 1;
        v41 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v41);
      }
      v12 = Alignment->DataLength + v37;
      v24 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 1160);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v8 = v36;
      if ( v24 )
        v8 = 1;
      v37 = v12;
      v36 = v8;
    }
    v4 = a2;
    if ( v8 )
    {
      LOBYTE(v10) = a2;
      v27 = NetioAllocateAndReferenceCloneNetBufferList(v11, v10);
      if ( !v27 )
      {
        Interface = v43;
        v25 = 7;
        goto LABEL_27;
      }
      LOBYTE(v26) = a2;
      NetioDereferenceNetBufferList(v11, v26);
      a3[1] = v27;
      Interface = v43;
    }
    v29 = v44;
    ++qword_14022EA50;
    v13[1] = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)v12), _mm_loadu_si128(v13 + 1));
    v30 = a3[2];
    v9 = 1;
    *(_DWORD *)v30 = *(_DWORD *)(v29 + 24);
    *(_WORD *)(v30 + 4) = *(_WORD *)(v29 + 28);
    v31 = v40;
LABEL_31:
    *v31 = (__int64)a3;
    v32 = &v46;
    if ( v9 )
      v32 = &v40;
    *v32 = a3;
LABEL_34:
    v6 = CurrentProcessorNumber;
    v33 = a3;
    a3 = (__int64 *)*a3;
    *v33 = 0LL;
  }
  while ( a3 );
  if ( Interface )
  {
    LOBYTE(v6) = v4;
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface, v39, v6, 1LL);
  }
  return v45;
}
