/*
 * XREFs of Fl48pReceiveArpPackets @ 0x14003B050
 * Callers:
 *     <none>
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x14003BA50 (FlpDiscardToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 v3; // rax
  unsigned __int8 v5; // r15
  __int64 v6; // r13
  size_t v7; // rsi
  ULONG v8; // ebp
  __int64 v9; // rbx
  __int64 *v10; // r14
  __int64 v11; // r15
  struct _NET_BUFFER *v12; // rcx
  ULONG DataLength; // eax
  _WORD *DataBuffer; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char *v17; // r12
  char *v18; // r13
  __int64 v19; // rcx
  __int16 v20; // dx
  _QWORD *v21; // rax
  _QWORD *v23; // r12
  int v24; // eax
  UINT AlignOffset[2]; // [rsp+20h] [rbp-F8h]
  _QWORD *v27; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-B8h]
  __int64 v29; // [rsp+68h] [rbp-B0h]
  __int64 v30; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE Storage[80]; // [rsp+80h] [rbp-98h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  v5 = a3;
  v28 = a1;
  v6 = a1;
  v29 = v3;
  v7 = *(unsigned __int8 *)(v3 + 1162);
  v8 = 2 * v7 + 16;
  memset(Storage, 0, sizeof(Storage));
  v9 = 0LL;
  v10 = &v30;
  v27 = 0LL;
  v30 = 0LL;
  if ( a2 )
  {
    v11 = v29;
    while ( 1 )
    {
      v27 = a2;
      a2 = (_QWORD *)*a2;
      *v27 = 0LL;
      v12 = (struct _NET_BUFFER *)v27[1];
      DataLength = v12->DataLength;
      if ( DataLength < v8 )
      {
        FlpLogPacketDiscardWithType(v6, (_DWORD)v27, 1, 1, 4, DataLength, 7, -536854521);
        v21 = v27;
      }
      else
      {
        DataBuffer = NdisGetDataBuffer(v12, v8, Storage, 1u, 0);
        if ( (*DataBuffer == 256 || (v15 = 1536LL, *DataBuffer == 1536))
          && DataBuffer[1] == 8
          && *((_BYTE *)DataBuffer + 4) == (_BYTE)v7
          && *((_BYTE *)DataBuffer + 5) == 4 )
        {
          v17 = (char *)(DataBuffer + 4);
          v18 = (char *)DataBuffer + v7 + 8;
          v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 216LL) + 8LL);
          v20 = __ROR2__(DataBuffer[3], 8);
          v29 = v19;
          if ( v20 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, char *, _QWORD **))(v19 + 80))(
              *(_QWORD *)(v28 + 144),
              (unsigned int)v7,
              v17,
              v18,
              &v18[v7 + 4],
              &v27);
          }
          else if ( v20 == 2 )
          {
            LOBYTE(AlignOffset[0]) = memcmp(v18 + 4, (const void *)(v11 + 1464), v7) == 0;
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, UINT *, _QWORD **))(v29 + 88))(
              *(_QWORD *)(v28 + 144),
              (unsigned int)v7,
              v17,
              v18,
              *(UINT **)AlignOffset,
              &v27);
          }
          v21 = v27;
          v6 = v28;
          if ( !v27 )
            goto LABEL_12;
        }
        else
        {
          v23 = v27;
          if ( byte_1402338A6 < 0 )
            McTemplateK0qqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
              v16,
              1,
              *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 72) + 32LL) + 92LL),
              *(_DWORD *)(v6 + 96),
              1,
              13,
              0);
          if ( v23 && byte_14022EB20 && (*(_DWORD *)(v6 + 208) & 2) != 0 )
          {
            v24 = FlpDiscardToPktMonDropReason(13LL, v15, v16);
            PktMonClientNblDrop(v6 + 152, (_DWORD)v23, 7, 0, 1, 1, v24, -536854521);
          }
          v21 = v27;
        }
      }
      *v10 = (__int64)v21;
      v10 = v27;
LABEL_12:
      if ( !a2 )
      {
        v9 = v30;
        v5 = a3;
        return NetioDereferenceNetBufferListChain(v9, v5);
      }
    }
  }
  return NetioDereferenceNetBufferListChain(v9, v5);
}
