/*
 * XREFs of IsICMPError @ 0x140069FE0
 * Callers:
 *     ProcessIcmpErrorClassify @ 0x140069DEC (ProcessIcmpErrorClassify.c)
 *     WfpGetConnectionContext @ 0x14006D1C0 (WfpGetConnectionContext.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IsICMPError(__int16 a1, unsigned __int8 *DataBuffer, __int64 a3, int a4, __int64 a5)
{
  struct _NET_BUFFER *v9; // rcx
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  __int64 *p_Storage; // r8
  int v14; // edx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 Storage; // [rsp+38h] [rbp-40h] BYREF

  if ( a4 )
    NetioRetreatNetBufferList(a3, 8LL, 0LL);
  v9 = *(struct _NET_BUFFER **)(a3 + 8);
  Storage = 0LL;
  v15 = 0LL;
  *(_DWORD *)a5 = 0;
  v10 = 1;
  if ( !DataBuffer )
  {
    if ( a1 == 2 )
    {
      if ( v9->DataLength < 8 )
        goto LABEL_7;
      p_Storage = &Storage;
    }
    else
    {
      if ( a1 != 23 || v9->DataLength < 8 )
        goto LABEL_7;
      p_Storage = &v15;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v9, 8u, p_Storage, 4u, 0);
    if ( !DataBuffer )
      goto LABEL_7;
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
          *(_DWORD *)a5 = *((_DWORD *)DataBuffer + 1);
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
        *(_DWORD *)a5 = *((_DWORD *)DataBuffer + 1);
    }
    *(_BYTE *)(a5 + 4) = v11;
    *(_BYTE *)(a5 + 5) = DataBuffer[1];
  }
LABEL_7:
  if ( a4 )
    NetioAdvanceNetBufferList(a3, 8LL);
  return v10;
}
