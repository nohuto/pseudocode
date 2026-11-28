/*
 * XREFs of RawReceiveFilterUnderprivilegedDatagram @ 0x140069634
 * Callers:
 *     RawDeliverDatagrams @ 0x1400689C0 (RawDeliverDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall RawReceiveFilterUnderprivilegedDatagram(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  bool v4; // zf
  struct _NET_BUFFER *v7; // rdi
  _BYTE *DataBuffer; // rax
  __int64 v9; // r8
  unsigned __int16 v10; // r9
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 Storage; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = 0;
  v4 = *(_WORD *)(a1 + 24) == 2;
  Storage = 0LL;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( v4 )
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v2 + 8), *(_DWORD *)(a2 + 48));
  DataBuffer = NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
  if ( !DataBuffer )
    goto LABEL_10;
  v10 = *(_WORD *)(a1 + 24);
  v11 = (unsigned __int8)*DataBuffer;
  if ( v10 == 2 )
  {
    if ( !*DataBuffer )
      goto LABEL_11;
    v12 = v11 - 3;
    if ( !v12 || (v13 = v12 - 1) == 0 || (unsigned int)(v13 - 7) <= 1 )
    {
      LOBYTE(v9) = 8;
      if ( (unsigned __int8)NetioPhIsIcmpErrorForIcmpMessage(2LL, v7, v9) )
        goto LABEL_11;
    }
    goto LABEL_10;
  }
  v15 = v11 - 1;
  if ( v15 && (v16 = v15 - 1) != 0 && (v17 = v16 - 1) != 0 && (v18 = v17 - 1) != 0 )
  {
    if ( v18 != 125 )
LABEL_10:
      v3 = -1073741790;
  }
  else
  {
    LOBYTE(v9) = 0x80;
    if ( !(unsigned __int8)NetioPhIsIcmpErrorForIcmpMessage(v10, v7, v9) )
      v3 = -1073741790;
  }
LABEL_11:
  if ( *(_WORD *)(a1 + 24) == 2 )
    NetioRetreatNetBuffer(v7, *(_DWORD *)(a2 + 48), 0);
  return v3;
}
