/*
 * XREFs of GetQueueIndexFromNblFwd @ 0x14013688C
 * Callers:
 *     WfpQueueFwdPacket @ 0x140138B28 (WfpQueueFwdPacket.c)
 * Callees:
 *     WfpQueueHashV4Header @ 0x14015CD0C (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x14015CD94 (WfpQueueHashV6Header.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall GetQueueIndexFromNblFwd(int a1, __int64 a2)
{
  struct _NET_BUFFER *v2; // rax
  int v3; // ebx
  ULONG v4; // edx
  char *DataBuffer; // rax
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE Storage[48]; // [rsp+38h] [rbp-40h] BYREF

  v2 = *(struct _NET_BUFFER **)(a2 + 8);
  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    v3 = 0;
    v4 = 44;
  }
  else
  {
    v3 = 1;
    v4 = 24;
  }
  if ( v2->DataLength < v4 )
    return 0LL;
  DataBuffer = (char *)NdisGetDataBuffer(v2, v4, Storage, 4u, 0);
  v7 = 0LL;
  if ( v3 )
    WfpQueueHashV4Header(DataBuffer, DataBuffer + 20, &v7);
  else
    WfpQueueHashV6Header(DataBuffer, DataBuffer + 40, &v7);
  return v7 & 0x7F;
}
