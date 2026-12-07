/*
 * XREFs of Ipv6pReceiveRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSendError
 */

void __fastcall Ipv6pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v5; // rcx
  unsigned int v6; // esi
  char v7; // al
  int v8; // ecx
  __int64 v9; // rax
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  if ( a1 )
  {
    Storage = 0LL;
    v1 = a1;
    while ( 1 )
    {
      v2 = *(_QWORD *)(v1 + 8);
      if ( !v2 )
      {
        goto LABEL_18;
      }
      if ( *(int *)(v2 + 140) < 0 )
      {
        goto LABEL_18;
      }
      v3 = *(unsigned int *)(v1 + 44);
      if ( !*((_BYTE *)&Ipv6Global + 72 * v3 + 552) )
      {
        goto LABEL_18;
      }
      if ( (_DWORD)v3 != 43 )
      {
        return;
      }
      if ( dword_14022608C == 2 )
      {
        goto LABEL_16;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v2 + 8), 8u, &Storage, 1u, 0);
      v5 = DataBuffer;
      if ( !DataBuffer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < 8u )
        {
          IppSendError(0, (__int64)&Ipv6Global, v1, 4, 0, 0x4000000, 0);
        }
        goto LABEL_16;
      }
      v6 = 8 * DataBuffer[1] + 8;
      if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < v6 )
      {
        break;
      }
      v7 = *(_BYTE *)(v1 + 48) - 40;
      *(_DWORD *)(v1 + 316) = v6;
      *(_BYTE *)(v1 + 312) = v7;
      *(_WORD *)(v1 + 290) = *(_WORD *)(v1 + 48);
      if ( v5[3] )
      {
        NetioAdvanceNetBufferList(v2, 8LL);
        v8 = *(_DWORD *)(v1 + 48);
        *(_DWORD *)(v1 + 48) = v8 + 8;
        IppSendError(0, (__int64)&Ipv6Global, v1, 4, 0, _byteswap_ulong(v8 + 2), 0);
LABEL_16:
        *(_DWORD *)(v1 + 44) = 59;
        v9 = *(_QWORD *)(v1 + 8);
        if ( v9 )
        {
          *(_DWORD *)(v9 + 140) = -1073741285;
        }
        goto LABEL_18;
      }
      *(_DWORD *)(v1 + 44) = *v5;
      NetioAdvanceNetBufferList(v2, v6);
      *(_DWORD *)(v1 + 48) += v6;
LABEL_18:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
      {
        return;
      }
    }
    IppSendError(0, (__int64)&Ipv6Global, v1, 4, 0, 687865856, 0);
    goto LABEL_16;
  }
}
