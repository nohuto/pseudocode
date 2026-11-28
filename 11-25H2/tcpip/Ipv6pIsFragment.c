/*
 * XREFs of Ipv6pIsFragment @ 0x140120440
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 */

char __fastcall Ipv6pIsFragment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        int *a8,
        _DWORD *a9)
{
  unsigned __int64 v9; // rdi
  struct _NET_BUFFER *v10; // rbx
  char v11; // si
  ULONG v14; // ebp
  __int64 v15; // rcx
  bool v16; // cf
  _BYTE *DataBuffer; // rax
  int v19; // r14d
  ULONG v20; // r14d
  PVOID v21; // rax
  _DWORD *v22; // r8
  int v23; // r9d
  __int64 Storage; // [rsp+68h] [rbp+10h] BYREF

  v10 = *(struct _NET_BUFFER **)(a2 + 8);
  v11 = 0;
  LOBYTE(v9) = *(_BYTE *)(a3 + 6);
  v14 = 40;
  NetioAdvanceNetBuffer(v10, 0x28u);
  while ( (unsigned __int8)v9 <= 0x3Cu )
  {
    v15 = 0x1008080000000001LL;
    if ( !_bittest64(&v15, v9) )
      break;
    v16 = v10->DataLength < 2;
    LOWORD(Storage) = 0;
    if ( v16 )
      goto LABEL_5;
    DataBuffer = NdisGetDataBuffer(v10, 2u, &Storage, 1u, 0);
    v19 = 4;
    if ( (_BYTE)v9 != 51 )
      v19 = 8;
    LOBYTE(v9) = *DataBuffer;
    v20 = (unsigned __int8)DataBuffer[1] * v19 + 8;
    if ( v10->DataLength < v20 )
      goto LABEL_5;
    NetioAdvanceNetBuffer(v10, v20);
    v14 += v20;
  }
  if ( (_BYTE)v9 == 44 )
  {
    Storage = 0LL;
    if ( v10->DataLength >= 8 )
    {
      v21 = NdisGetDataBuffer(v10, 8u, &Storage, 1u, 0);
      v22 = a7;
      v11 = 1;
      *a4 = a3 + 8;
      *a5 = a3 + 24;
      *a6 = *((_DWORD *)v21 + 1);
      *v22 = (unsigned __int16)__ROR2__(*((_WORD *)v21 + 1) & 0xF8FF, 8);
      v23 = v10->DataLength - 8;
      *a8 = v23;
      if ( _bittest16((const signed __int16 *)v21 + 1, 8u) )
        *a9 = -1;
      else
        *a9 = *v22 + v23;
    }
  }
LABEL_5:
  NetioRetreatNetBuffer(v10, v14, 0);
  return v11;
}
