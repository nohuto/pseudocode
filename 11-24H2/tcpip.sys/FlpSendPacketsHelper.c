/*
 * XREFs of FlpSendPacketsHelper
 * Callers:
 *     Fl48pSendArpPacket
 *     FlSendPackets
 *     IppFragmentPackets
 * Callees:
 *     FlpDiscardToPktMonDropReason
 *     FlpNdisSendNbls
 *     FlpSendNetBufferListCleanup
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     memmove
 *     NetioEtwTraceNblOobInfo
 *     PktMonClientNblDrop
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  __int64 *v5; // r13
  size_t v8; // r14
  ULONG i; // edi
  __int64 v10; // r8
  __int16 v11; // bx
  ULONG CurrentProcessorNumber; // eax
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // ecx
  void *v17; // r9
  _NET_BUFFER *Alignment; // rbx
  unsigned int CurrentMdlOffset; // eax
  MDL *CurrentMdl; // r10
  int v21; // r13d
  char *MappedSystemVa; // rax
  char *v23; // rdi
  int v24; // ecx
  _WORD *v25; // rdx
  __int16 v26; // ax
  int v27; // edx
  __int64 *v28; // rax
  int v29; // ebx
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // eax
  __int64 *v35; // rax
  int v36; // esi
  __int64 v37; // rdi
  __int64 v38; // rdi
  int v39; // ebp
  _QWORD *v40; // rbx
  int v41; // eax
  int v42; // ecx
  __int64 v43; // rbx
  unsigned int v44; // eax
  _QWORD *v45; // [rsp+50h] [rbp-68h] BYREF
  void *Src; // [rsp+58h] [rbp-60h]
  __int64 *v47; // [rsp+60h] [rbp-58h]
  bool v48; // [rsp+C0h] [rbp+8h]
  ULONG v51; // [rsp+D8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 72);
  v5 = (__int64 *)&v45;
  v45 = 0LL;
  v47 = (__int64 *)&v45;
  LODWORD(v8) = *(unsigned __int8 *)(v4 + 1160);
  v48 = !*(_DWORD *)(v4 + 312) && (_DWORD)v8 != 14;
  for ( i = 0; ; i = v51 + 1 )
  {
    v51 = i;
    v10 = 2048LL;
    if ( !a4 )
    {
      v11 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( v11 == 2 )
      {
        *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 4) += i;
      }
      else if ( v11 == 23 )
      {
        *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 8) += i;
      }
      FlpNdisSendNbls(a1, (__int64)v45, (__int64)v5, a3, i, 0, a2);
      return;
    }
    v13 = a4[1];
    if ( (*(_DWORD *)(v13 + 136) & 0x20000000) != 0 )
    {
      v43 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], a2);
      if ( !v43 )
      {
        v29 = 7;
        goto LABEL_58;
      }
      NetioDereferenceNetBufferList(v13, a2);
      v10 = 2048LL;
      a4[1] = v43;
      v13 = v43;
    }
    v14 = *(_QWORD *)(v13 + 160);
    if ( (_DWORD)v14 )
    {
      if ( (v14 & 0x40000000) == 0 )
      {
        goto LABEL_56;
      }
      v32 = 0;
      if ( a3 != 2048 )
      {
        v32 = 0x80000000;
      }
      v33 = v32 | (v14 ^ (v14 ^ (v14 + ((unsigned __int16)v8 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
      *(_DWORD *)(v13 + 160) = v33;
      LODWORD(v14) = v33;
      if ( (v33 & 0x3FF00000u) > 0x8000000 )
      {
LABEL_57:
        v29 = 10;
        goto LABEL_58;
      }
      if ( (v33 & 0x40000000) == 0 )
      {
LABEL_56:
        v34 = v14 ^ (v14 ^ (v14 + ((unsigned __int16)v8 << 20))) & 0x3FF00000;
        *(_DWORD *)(v13 + 160) = v34;
        if ( (v34 & 0x3FF00000u) > 0x8000000 )
        {
          goto LABEL_57;
        }
      }
      goto LABEL_13;
    }
    v15 = *(_QWORD *)(v13 + 320);
    if ( (_DWORD)v15 )
    {
      v44 = 0;
      if ( a3 != 2048 )
      {
        v44 = 0x80000000;
      }
      *(_DWORD *)(v13 + 320) = v44 | (v15 ^ (v15 ^ (v15 + ((unsigned __int16)v8 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
      if ( (v44 & 0x3FF00000 | ((unsigned int)v15 ^ ((unsigned int)v15 ^ ((_DWORD)v15 + ((unsigned __int16)v8 << 20))) & 0x3FF00000) & 0x3FF00000) > 0x8000000 )
      {
        break;
      }
    }
LABEL_13:
    v16 = *(_DWORD *)(v13 + 144);
    if ( (v16 & 4) != 0 )
    {
      *(_DWORD *)(v13 + 144) = v16 ^ (v16 ^ (v16 + ((unsigned __int16)v8 << 16))) & 0x3FF0000;
    }
    v8 = *(unsigned __int8 *)(v4 + 1160);
    v17 = 0LL;
    Alignment = *(_NET_BUFFER **)(v13 + 8);
    Src = 0LL;
    while ( Alignment )
    {
      if ( (_WORD)v8 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        if ( CurrentMdlOffset < (unsigned int)v8 )
        {
          if ( NdisRetreatNetBufferDataStart(Alignment, v8, 0, NetioAllocateMdl) < 0 )
          {
            v29 = 4;
            goto LABEL_42;
          }
        }
        else
        {
          Alignment->DataOffset -= v8;
          Alignment->DataLength += v8;
          Alignment->CurrentMdlOffset = CurrentMdlOffset - v8;
        }
        CurrentMdl = Alignment->CurrentMdl;
        v21 = *(unsigned __int8 *)(v4 + 1161);
        if ( CurrentMdl->ByteCount - Alignment->CurrentMdlOffset < (unsigned int)v8
          || ((CurrentMdl->MdlFlags & 5) == 0
            ? (MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u))
            : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
              (v23 = &MappedSystemVa[Alignment->CurrentMdlOffset], ((v21 - 1) & (unsigned int)v23) != 0) || !v23) )
        {
          v29 = 5;
LABEL_42:
          v5 = v47;
          goto LABEL_58;
        }
        v17 = Src;
      }
      else
      {
        v23 = 0LL;
      }
      if ( v17 )
      {
        memmove(v23, v17, v8);
        v17 = Src;
        goto LABEL_31;
      }
      v24 = *(_DWORD *)(v4 + 312);
      v17 = v23;
      v25 = (_WORD *)a4[2];
      Src = v23;
      if ( v24 )
      {
        v30 = v24 - 9;
        if ( !v30 )
        {
          goto LABEL_48;
        }
        v42 = v30 - 6;
        if ( !v42 )
        {
          FltAllocateAndCopyDlAddressForNblHelper(v13, *(_BYTE *)(v4 + 1162), v25);
          v17 = v23;
          *(_QWORD *)(v13 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          goto LABEL_31;
        }
        if ( (unsigned int)(v42 - 3) < 2 )
        {
LABEL_48:
          v10 = 2048LL;
          *(_QWORD *)(v13 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          v31 = 512;
          if ( a3 != 2048 )
          {
            v31 = 1024;
          }
          *(_DWORD *)(v13 + 128) |= v31;
        }
      }
      else
      {
        *(_DWORD *)v23 = *(_DWORD *)v25;
        *((_WORD *)v23 + 2) = v25[2];
        *(_DWORD *)(v23 + 6) = *(_DWORD *)(v4 + 1464);
        *((_WORD *)v23 + 5) = *(_WORD *)(v4 + 1468);
        v26 = __ROR2__(a3, 8);
        if ( (_DWORD)v8 == 14 )
        {
          *((_WORD *)v23 + 6) = v26;
        }
        else
        {
          *((_WORD *)v23 + 9) = 0;
          *((_WORD *)v23 + 10) = v26;
          *(_DWORD *)(v23 + 14) = 240298;
        }
      }
LABEL_31:
      if ( v48 )
      {
        *((_WORD *)v23 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v8, 8);
      }
      if ( !(_WORD)v8 )
      {
        break;
      }
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
    }
    v27 = *(_DWORD *)(a1 + 100);
    if ( *(_DWORD *)(a1 + 128) == 1 || *(_DWORD *)(a1 + 128) == 2 )
    {
      *(_DWORD *)(v13 + 304) ^= (v27 ^ *(_DWORD *)(v13 + 304)) & 0xFFFFFF;
    }
    else if ( *(_DWORD *)(a1 + 128) == 3 )
    {
      *(_DWORD *)(v13 + 176) ^= ((unsigned __int16)*(_DWORD *)(v13 + 176) ^ (unsigned __int16)(16 * v27)) & 0xFFF0;
    }
    *(_QWORD *)(v13 + 120) = *(_QWORD *)(v4 + 1200);
    v28 = v47;
    v5 = (__int64 *)v13;
    v47 = (__int64 *)v13;
    *v28 = v13;
    WfpNblInfoClearFlags(v13, 1LL);
    a4 = (_QWORD *)*a4;
  }
  v29 = 11;
  do
  {
LABEL_58:
    v35 = (__int64 *)a4[1];
    *v5 = (__int64)v35;
    v5 = v35;
    a4 = (_QWORD *)*a4;
  }
  while ( a4 );
  *v35 = 0LL;
  v36 = 0;
  v37 = (__int64)v45;
  if ( v45 )
  {
    do
    {
      FlpSendNetBufferListCleanup(v4, v37);
      *(_DWORD *)(v37 + 140) = -1073741670;
      ++v36;
      v37 = *(_QWORD *)v37;
    }
    while ( v37 );
  }
  v38 = (__int64)v45;
  v39 = *(_DWORD *)(a1 + 204);
  if ( unk_1402339C6 < 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PACKET_DROPS,
      v10,
      0,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 96),
      v36,
      v29,
      0);
  }
  if ( v38 && byte_14022EC10 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
  {
    v41 = FlpDiscardToPktMonDropReason(v29);
    PktMonClientNblDrop(a1 + 152, v38, v39, 0LL, v36 == 1, 2, v41, -536854524);
  }
  v40 = v45;
  if ( (unk_1402339C9 & 0x20) != 0 && v45 )
  {
    do
    {
      NetioEtwTraceNblOobInfo(v40, 0LL, v10);
      v40 = (_QWORD *)*v40;
    }
    while ( v40 );
  }
  NetioDereferenceNetBufferListChain((__int64)v45, a2);
}
