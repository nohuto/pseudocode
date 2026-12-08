/*
 * XREFs of IsICMPError
 * Callers:
 *     ProcessIcmpErrorClassify
 *     WfpGetConnectionContext
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsICMPError(__int16 a1, unsigned __int8 *DataBuffer, NET_BUFFER_LIST *a3, int a4, __int64 a5)
{
  NET_BUFFER *FirstNetBuffer; // rcx
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  __int64 *p_Storage; // r8
  int v14; // edx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 Storage; // [rsp+38h] [rbp-40h] BYREF

  if ( a4 )
  {
    NetioRetreatNetBufferList((__int64)a3, 8LL, 0LL);
  }
  FirstNetBuffer = a3->FirstNetBuffer;
  Storage = 0LL;
  v15 = 0LL;
  *(_DWORD *)a5 = 0;
  v10 = 1;
  if ( !DataBuffer )
  {
    if ( a1 == 2 )
    {
      if ( FirstNetBuffer->DataLength < 8 )
      {
        goto LABEL_7;
      }
      p_Storage = &Storage;
    }
    else
    {
      if ( a1 != 23 || FirstNetBuffer->DataLength < 8 )
      {
        goto LABEL_7;
      }
      p_Storage = &v15;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, p_Storage, 4u, 0);
    if ( !DataBuffer )
    {
      goto LABEL_7;
    }
  }
  v11 = *DataBuffer;
  if ( a1 == 2 )
  {
    if ( (((_BYTE)v11 - 3) & 0xF6) != 0 )
    {
      v10 = 0;
      if ( (unsigned __int8)v11 <= 0x12u )
      {
        v14 = 418049;
        if ( _bittest(&v14, v11) )
        {
          *(_DWORD *)a5 = *((_DWORD *)DataBuffer + 1);
        }
      }
    }
    *(_BYTE *)(a5 + 4) = v11;
    *(_BYTE *)(a5 + 5) = DataBuffer[1];
  }
  else
  {
    if ( (unsigned __int8)(v11 - 1) > 3u )
    {
      v10 = 0;
      if ( (unsigned __int8)(v11 + 0x80) <= 1u )
      {
        *(_DWORD *)a5 = *((_DWORD *)DataBuffer + 1);
      }
    }
    *(_BYTE *)(a5 + 4) = v11;
    *(_BYTE *)(a5 + 5) = DataBuffer[1];
  }
LABEL_7:
  if ( a4 )
  {
    NetioAdvanceNetBufferList((__int64)a3, 8LL);
  }
  return v10;
}
