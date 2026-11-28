/*
 * XREFs of FlpSendPacketsHelper @ 0x140006990
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     FlSendPackets @ 0x140007D20 (FlSendPackets.c)
 *     Fl48pSendArpPacket @ 0x140039D2C (Fl48pSendArpPacket.c)
 * Callees:
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1400013AC (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     FlpNdisSendNbls @ 0x140007DD0 (FlpNdisSendNbls.c)
 *     NetioEtwTraceNblOobInfo @ 0x140039AB4 (NetioEtwTraceNblOobInfo.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x14003BA50 (FlpDiscardToPktMonDropReason.c)
 *     FlpSendNetBufferListCleanup @ 0x1400E9DF0 (FlpSendNetBufferListCleanup.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, unsigned __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  _QWORD *v5; // r13
  size_t v8; // r14
  unsigned int i; // edi
  __int64 v10; // r8
  __int16 v11; // bx
  ULONG CurrentProcessorNumber; // eax
  __int64 v14; // rsi
  __int64 v15; // rdx
  int v16; // ecx
  void *v17; // r9
  struct _NET_BUFFER *Alignment; // rbx
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // r10
  int v21; // r13d
  char *MappedSystemVa; // rax
  char *v23; // rdi
  int v24; // ecx
  __int16 v25; // ax
  int v26; // edx
  __int64 *v27; // rax
  unsigned int v28; // ebx
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // ecx
  int v33; // eax
  _QWORD *v34; // rax
  int v35; // esi
  _QWORD *j; // rdi
  _QWORD *v37; // rdi
  int v38; // ebp
  _QWORD *v39; // rbx
  int v40; // eax
  int v41; // ecx
  __int64 v42; // rbx
  unsigned int v43; // eax
  ULONG Priority; // [rsp+28h] [rbp-90h]
  _QWORD *v45; // [rsp+50h] [rbp-68h] BYREF
  void *Src; // [rsp+58h] [rbp-60h]
  _QWORD *v47; // [rsp+60h] [rbp-58h]
  bool v48; // [rsp+C0h] [rbp+8h]
  unsigned int v51; // [rsp+D8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 72);
  v5 = &v45;
  v45 = 0LL;
  v47 = &v45;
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
      LOBYTE(Priority) = 0;
      return FlpNdisSendNbls(a1, v45, v5, a3, i, Priority, a2);
    }
    v14 = a4[1];
    if ( (*(_DWORD *)(v14 + 136) & 0x20000000) != 0 )
    {
      v42 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], a2);
      if ( !v42 )
      {
        v28 = 7;
        goto LABEL_58;
      }
      NetioDereferenceNetBufferList(v14, a2);
      v10 = 2048LL;
      a4[1] = v42;
      v14 = v42;
    }
    v15 = *(_QWORD *)(v14 + 160);
    if ( (_DWORD)v15 )
    {
      if ( (v15 & 0x40000000) == 0 )
        goto LABEL_56;
      v31 = 0;
      if ( a3 != 2048 )
        v31 = 0x80000000;
      v32 = v31 | (v15 ^ (v15 ^ (v15 + ((unsigned __int16)v8 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
      *(_DWORD *)(v14 + 160) = v32;
      v15 = v32;
      if ( (v32 & 0x3FF00000) > 0x8000000 )
      {
LABEL_57:
        v28 = 10;
        goto LABEL_58;
      }
      if ( (v32 & 0x40000000) == 0 )
      {
LABEL_56:
        v33 = v15 ^ (v15 ^ (v15 + ((unsigned __int16)v8 << 20))) & 0x3FF00000;
        *(_DWORD *)(v14 + 160) = v33;
        if ( (v33 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_57;
      }
      goto LABEL_13;
    }
    v15 = *(_QWORD *)(v14 + 320);
    if ( (_DWORD)v15 )
    {
      v43 = 0;
      if ( a3 != 2048 )
        v43 = 0x80000000;
      *(_DWORD *)(v14 + 320) = v43 | (v15 ^ (v15 ^ (v15 + ((unsigned __int16)v8 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
      if ( (v43 & 0x3FF00000 | ((unsigned int)v15 ^ ((unsigned int)v15 ^ ((_DWORD)v15 + ((unsigned __int16)v8 << 20))) & 0x3FF00000) & 0x3FF00000) > 0x8000000 )
        break;
    }
LABEL_13:
    v16 = *(_DWORD *)(v14 + 144);
    if ( (v16 & 4) != 0 )
      *(_DWORD *)(v14 + 144) = v16 ^ (v16 ^ (v16 + ((unsigned __int16)v8 << 16))) & 0x3FF0000;
    v8 = *(unsigned __int8 *)(v4 + 1160);
    v17 = 0LL;
    Alignment = *(struct _NET_BUFFER **)(v14 + 8);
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
            v28 = 4;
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
          v28 = 5;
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
      v15 = a4[2];
      Src = v23;
      if ( v24 )
      {
        v29 = v24 - 9;
        if ( !v29 )
          goto LABEL_48;
        v41 = v29 - 6;
        if ( !v41 )
        {
          FltAllocateAndCopyDlAddressForNblHelper(v14, *(_BYTE *)(v4 + 1162), (const void *)v15);
          v17 = v23;
          *(_QWORD *)(v14 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          goto LABEL_31;
        }
        if ( (unsigned int)(v41 - 3) < 2 )
        {
LABEL_48:
          v10 = 2048LL;
          v15 = 1024LL;
          *(_QWORD *)(v14 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          v30 = 512;
          if ( a3 != 2048 )
            v30 = 1024;
          *(_DWORD *)(v14 + 128) |= v30;
        }
      }
      else
      {
        *(_DWORD *)v23 = *(_DWORD *)v15;
        *((_WORD *)v23 + 2) = *(_WORD *)(v15 + 4);
        *(_DWORD *)(v23 + 6) = *(_DWORD *)(v4 + 1464);
        *((_WORD *)v23 + 5) = *(_WORD *)(v4 + 1468);
        v25 = __ROR2__(a3, 8);
        if ( (_DWORD)v8 == 14 )
        {
          *((_WORD *)v23 + 6) = v25;
        }
        else
        {
          *((_WORD *)v23 + 9) = 0;
          *((_WORD *)v23 + 10) = v25;
          *(_DWORD *)(v23 + 14) = 240298;
        }
      }
LABEL_31:
      if ( v48 )
        *((_WORD *)v23 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v8, 8);
      if ( !(_WORD)v8 )
        break;
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    }
    v26 = *(_DWORD *)(a1 + 100);
    if ( *(_DWORD *)(a1 + 128) == 1 || *(_DWORD *)(a1 + 128) == 2 )
    {
      *(_DWORD *)(v14 + 304) ^= (v26 ^ *(_DWORD *)(v14 + 304)) & 0xFFFFFF;
    }
    else if ( *(_DWORD *)(a1 + 128) == 3 )
    {
      *(_DWORD *)(v14 + 176) ^= ((unsigned __int16)*(_DWORD *)(v14 + 176) ^ (unsigned __int16)(16 * v26)) & 0xFFF0;
    }
    *(_QWORD *)(v14 + 120) = *(_QWORD *)(v4 + 1200);
    v27 = v47;
    v5 = (_QWORD *)v14;
    v47 = (_QWORD *)v14;
    *v27 = v14;
    WfpNblInfoClearFlags(v14, 1LL, v10);
    a4 = (_QWORD *)*a4;
  }
  v28 = 11;
  do
  {
LABEL_58:
    v34 = (_QWORD *)a4[1];
    *v5 = v34;
    v5 = v34;
    a4 = (_QWORD *)*a4;
  }
  while ( a4 );
  *v34 = 0LL;
  v35 = 0;
  for ( j = v45; j; j = (_QWORD *)*j )
  {
    FlpSendNetBufferListCleanup(v4, j, v10);
    *((_DWORD *)j + 35) = -1073741670;
    ++v35;
  }
  v37 = v45;
  v38 = *(_DWORD *)(a1 + 204);
  if ( byte_1402339C6 < 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      v10,
      0,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 96),
      v35,
      v28,
      0);
  if ( v37 && byte_14022EC10 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
  {
    v40 = FlpDiscardToPktMonDropReason(v28, v15, v10);
    PktMonClientNblDrop(a1 + 152, (_DWORD)v37, v38, 0, v35 == 1, 2, v40, -536854524);
  }
  v39 = v45;
  if ( (byte_1402339C9 & 0x20) != 0 && v45 )
  {
    do
    {
      NetioEtwTraceNblOobInfo(v39, 0LL, v10);
      v39 = (_QWORD *)*v39;
    }
    while ( v39 );
  }
  return NetioDereferenceNetBufferListChain(v45, a2);
}
