/*
 * XREFs of WfpPreprocessInboundTransportIndication
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WfpPreprocessInboundTransportIndication(
        NET_BUFFER_LIST *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        _WORD *a6,
        _WORD *a7)
{
  unsigned int v8; // edi
  unsigned int v9; // ebp
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rsi
  int *v14; // rcx
  int v15; // edx
  _NET_BUFFER *v16; // rbx
  _WORD *DataBuffer; // rax
  unsigned int DataLength; // eax
  unsigned __int8 *v19; // rax
  unsigned int v20; // eax
  unsigned int *v21; // rax
  _NET_BUFFER *v23; // rcx
  bool v24; // zf
  __int64 v25; // [rsp+38h] [rbp-70h] BYREF
  __int64 Storage; // [rsp+40h] [rbp-68h] BYREF
  __int128 v27; // [rsp+48h] [rbp-60h] BYREF
  int v28; // [rsp+58h] [rbp-50h]

  v8 = 0;
  v9 = a3;
  LODWORD(Storage) = a4;
  v11 = 0;
  if ( !a3 )
  {
    v11 = a4;
  }
  NetioRetreatNetBufferList((__int64)a1, v11, 0LL);
  LOBYTE(v12) = 1;
  v13 = NetioAllocateAndReferenceCloneNetBufferListEx((__int64)a1, (__int64)WfpShimCloneNblComplete, 0LL, v12);
  NetioAdvanceNetBufferList((__int64)a1, v11);
  if ( v13 )
  {
    v14 = (int *)(v13 + 136);
    if ( (a1->Flags & 0x2000000) != 0 )
    {
      *v14 |= 0x2000000u;
    }
    v15 = *v14;
    if ( (a1->Flags & 0x100000) != 0 )
    {
      v15 |= 0x100000u;
      *v14 = v15;
    }
    if ( (a1->Flags & 0x1000000) != 0 )
    {
      *v14 |= 0x1000000u;
      v15 = *v14;
    }
    *v14 = v15 | 0x800000;
    if ( !v9 )
    {
      v9 = Storage;
    }
    if ( v9 )
    {
      NetioAdvanceNetBufferList(v13, v9);
    }
    if ( a2 == 6 || a2 == 17 )
    {
      v16 = *(_NET_BUFFER **)(v13 + 8);
      LODWORD(Storage) = 0;
      if ( !*a6 && !*a7 )
      {
        if ( v16->DataLength < 4 )
        {
          goto LABEL_26;
        }
        DataBuffer = NdisGetDataBuffer(v16, 4u, &Storage, 2u, 0);
        if ( DataBuffer )
        {
          *a6 = DataBuffer[1];
          *a7 = *DataBuffer;
        }
      }
      DataLength = v16->DataLength;
      if ( a2 == 6 )
      {
        v28 = 0;
        v27 = 0LL;
        if ( DataLength < 0x14 )
        {
          goto LABEL_26;
        }
        v19 = (unsigned __int8 *)NdisGetDataBuffer(v16, 0x14u, &v27, 1u, 0);
        if ( !v19 )
        {
          goto LABEL_26;
        }
        v20 = 4 * (v19[12] >> 4);
        if ( v16->DataLength < v20 )
        {
          goto LABEL_26;
        }
        v8 = v20;
        if ( !v20 )
        {
          goto LABEL_26;
        }
      }
      else
      {
        v25 = 0LL;
        if ( DataLength < 8 || !NdisGetDataBuffer(v16, 8u, &v25, 1u, 0) )
        {
          goto LABEL_26;
        }
        v8 = 8;
      }
      NetioAdvanceNetBufferList(v13, v8);
    }
    else
    {
      if ( a2 != 1 && a2 != 58 )
      {
        return v13;
      }
      v23 = *(_NET_BUFFER **)(v13 + 8);
      Storage = 0LL;
      if ( v23->DataLength >= 8 )
      {
        v24 = NdisGetDataBuffer(v23, 8u, &Storage, 1u, 0) == 0LL;
        v21 = a5;
        if ( !v24 )
        {
          *a5 = 8;
          NetioAdvanceNetBufferList(v13, 8LL);
          return v13;
        }
LABEL_27:
        *v21 = v8;
        return v13;
      }
    }
LABEL_26:
    v21 = a5;
    goto LABEL_27;
  }
  return 0LL;
}
