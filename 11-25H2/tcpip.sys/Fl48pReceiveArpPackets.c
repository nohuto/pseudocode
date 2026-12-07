/*
 * XREFs of Fl48pReceiveArpPackets
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FlpDiscardToPktMonDropReason
 *     FlpLogPacketDiscardWithType
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     memcmp
 *     memset
 *     PktMonClientNblDrop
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
  _NET_BUFFER *v12; // rcx
  ULONG DataLength; // eax
  _WORD *DataBuffer; // rax
  __int64 v15; // r8
  char *v16; // r12
  char *v17; // r13
  __int64 v18; // rcx
  __int16 v19; // dx
  _QWORD *v20; // rax
  _QWORD *v22; // r12
  int v23; // eax
  UINT AlignOffset[2]; // [rsp+20h] [rbp-F8h]
  _QWORD *v26; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-B8h]
  __int64 v28; // [rsp+68h] [rbp-B0h]
  __int64 v29; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE Storage[80]; // [rsp+80h] [rbp-98h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  v5 = a3;
  v27 = a1;
  v6 = a1;
  v28 = v3;
  v7 = *(unsigned __int8 *)(v3 + 1162);
  v8 = 2 * v7 + 16;
  memset(Storage, 0, sizeof(Storage));
  v9 = 0LL;
  v10 = &v29;
  v26 = 0LL;
  v29 = 0LL;
  if ( a2 )
  {
    v11 = v28;
    while ( 1 )
    {
      v26 = a2;
      a2 = (_QWORD *)*a2;
      *v26 = 0LL;
      v12 = (_NET_BUFFER *)v26[1];
      DataLength = v12->DataLength;
      if ( DataLength < v8 )
      {
        FlpLogPacketDiscardWithType(v6, (__int64)v26, 1LL, 1, 4, DataLength, 7, -536854521);
        v20 = v26;
      }
      else
      {
        DataBuffer = NdisGetDataBuffer(v12, v8, Storage, 1u, 0);
        if ( (*DataBuffer == 256 || *DataBuffer == 1536)
          && DataBuffer[1] == 8
          && *((_BYTE *)DataBuffer + 4) == (_BYTE)v7
          && *((_BYTE *)DataBuffer + 5) == 4 )
        {
          v16 = (char *)(DataBuffer + 4);
          v17 = (char *)DataBuffer + v7 + 8;
          v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 216LL) + 8LL);
          v19 = __ROR2__(DataBuffer[3], 8);
          v28 = v18;
          if ( v19 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, char *, _QWORD **))(v18 + 80))(
              *(_QWORD *)(v27 + 144),
              (unsigned int)v7,
              v16,
              v17,
              &v17[v7 + 4],
              &v26);
          }
          else if ( v19 == 2 )
          {
            LOBYTE(AlignOffset[0]) = memcmp(v17 + 4, (const void *)(v11 + 1464), v7) == 0;
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, UINT *, _QWORD **))(v28 + 88))(
              *(_QWORD *)(v27 + 144),
              (unsigned int)v7,
              v16,
              v17,
              *(UINT **)AlignOffset,
              &v26);
          }
          v20 = v26;
          v6 = v27;
          if ( !v26 )
          {
            goto LABEL_12;
          }
        }
        else
        {
          v22 = v26;
          if ( unk_1402338A6 < 0 )
          {
            McTemplateK0qqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_FRAMING_PACKET_DROPS,
              v15,
              1,
              *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 72) + 32LL) + 92LL),
              *(_DWORD *)(v6 + 96),
              1,
              13,
              0);
          }
          if ( v22 && byte_14022EB20 && (*(_DWORD *)(v6 + 208) & 2) != 0 )
          {
            v23 = FlpDiscardToPktMonDropReason(13);
            PktMonClientNblDrop(v6 + 152, (__int64)v22, 7, 0LL, 1, 1, v23, -536854521);
          }
          v20 = v26;
        }
      }
      *v10 = (__int64)v20;
      v10 = v26;
LABEL_12:
      if ( !a2 )
      {
        v9 = v29;
        v5 = a3;
        return NetioDereferenceNetBufferListChain(v9, v5);
      }
    }
  }
  return NetioDereferenceNetBufferListChain(v9, v5);
}
