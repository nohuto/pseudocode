/*
 * XREFs of CsrpClientConnectToServer
 * Callers:
 *     CsrClientConnectToServer
 * Callees:
 *     CsrAllocateCaptureBuffer
 *     CsrAllocateMessagePointer
 *     CsrClientCallServer
 *     CsrFreeCaptureBuffer
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall CsrpClientConnectToServer(int a1, void *a2, unsigned int a3)
{
  _DWORD *CaptureBuffer; // rax
  void *v7; // rbx
  unsigned int v8; // ebp
  int v9; // edi
  _PORT_MESSAGE SendMessageW; // [rsp+20h] [rbp-3C8h] BYREF
  int v12; // [rsp+60h] [rbp-388h]
  void *Src; // [rsp+68h] [rbp-380h] BYREF
  unsigned int v14; // [rsp+70h] [rbp-378h]

  memset_thunk_772440563353939046(&SendMessageW, 0, 0x3B8uLL);
  v12 = a1;
  v14 = a3;
  CaptureBuffer = CsrAllocateCaptureBuffer(1u, a3);
  v7 = CaptureBuffer;
  if ( !CaptureBuffer )
  {
    return 3221225495LL;
  }
  CsrAllocateMessagePointer((__int64)CaptureBuffer, a3, &Src);
  v8 = a3;
  memmove(Src, a2, a3);
  v9 = CsrClientCallServer((char *)&SendMessageW, (__int64)v7, 0, 24);
  if ( v9 >= 0 )
  {
    memmove(a2, Src, v8);
  }
  CsrFreeCaptureBuffer(v7);
  return (unsigned int)v9;
}
