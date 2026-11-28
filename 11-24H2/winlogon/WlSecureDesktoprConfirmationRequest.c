/*
 * XREFs of WlSecureDesktoprConfirmationRequest @ 0x1400A4670
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x1400A448C (WlSecureDesktopGenericRequestHandler.c)
 */

RPC_STATUS __fastcall WlSecureDesktoprConfirmationRequest(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE Binding,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+68h] [rbp-A0h]
  int v18; // [rsp+6Ch] [rbp-9Ch]
  int v19; // [rsp+158h] [rbp+50h]

  memset_0(v16, 0, 0x108uLL);
  v18 = a5;
  v15[0] = a7;
  v15[1] = a8;
  v15[2] = a9;
  v15[3] = a10;
  v19 = 1;
  v16[1] = a3;
  v17 = a4;
  return WlSecureDesktopGenericRequestHandler(pAsync, Binding, (__int64)v16, a6, (__int64)v15);
}
