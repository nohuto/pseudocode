/*
 * XREFs of Ipv6pAuthenticateOptions @ 0x140198F90
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     IppPerformDeferredAhProcessing @ 0x14012BA2C (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateOptions(
        __int64 a1,
        struct _NET_BUFFER *a2,
        char *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  char *v6; // r15
  void **v8; // r14
  char *DataBuffer; // rax
  ULONG v12; // ebx
  PVOID v13; // rax
  PVOID v14; // rdi
  void *Pool3; // rax
  _QWORD v16[7]; // [rsp+30h] [rbp-38h] BYREF
  __int16 Storage; // [rsp+80h] [rbp+18h] BYREF

  v6 = a6;
  v8 = a5;
  Storage = 0;
  IppPerformDeferredAhProcessing((__int64)&Ipv6Global, a1, *a5, *a6, *a4, *a3);
  *a4 = *a3;
  DataBuffer = (char *)NdisGetDataBuffer(a2, 2u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v12 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v13 = NdisGetDataBuffer(a2, v12, 0LL, 1u, 0);
  *v6 = 0;
  v14 = v13;
  if ( !v13 )
  {
    v16[1] = 0LL;
    v16[0] = 1LL;
    Pool3 = (void *)ExAllocatePool3(66LL, v12, 1735290953LL, v16, 1);
    if ( Pool3 )
    {
      v14 = NdisGetDataBuffer(a2, v12, Pool3, 1u, 0);
      *v6 = 1;
    }
  }
  NetioAdvanceNetBuffer(a2, v12);
  *v8 = v14;
}
