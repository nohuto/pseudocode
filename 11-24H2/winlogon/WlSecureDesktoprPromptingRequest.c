/*
 * XREFs of WlSecureDesktoprPromptingRequest @ 0x1400A4840
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x1400A448C (WlSecureDesktopGenericRequestHandler.c)
 */

RPC_STATUS __fastcall WlSecureDesktoprPromptingRequest(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE Binding,
        int a3,
        __int128 *a4,
        __int128 *a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int64 v34[6]; // [rsp+38h] [rbp-D0h] BYREF
  int v35; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v36[6]; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  __int128 v38; // [rsp+D8h] [rbp-30h]
  __int128 v39; // [rsp+E8h] [rbp-20h]
  __int128 v40; // [rsp+F8h] [rbp-10h]
  __int128 v41; // [rsp+108h] [rbp+0h]
  __int128 v42; // [rsp+118h] [rbp+10h]
  __int128 v43; // [rsp+128h] [rbp+20h]
  __int128 v44; // [rsp+138h] [rbp+30h]
  int v45; // [rsp+148h] [rbp+40h]
  int v46; // [rsp+14Ch] [rbp+44h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  int v48; // [rsp+158h] [rbp+50h]
  int v49; // [rsp+15Ch] [rbp+54h]
  int v50; // [rsp+160h] [rbp+58h]
  int v51; // [rsp+168h] [rbp+60h]

  memset_0(&v35, 0, 0x108uLL);
  v20 = a4[1];
  v21 = *a4;
  v51 = 2;
  v36[1] = v20;
  v35 = a3;
  v22 = a4[3];
  v36[0] = v21;
  v23 = a4[2];
  v36[3] = v22;
  v24 = a4[5];
  v36[2] = v23;
  v25 = a4[4];
  v36[5] = v24;
  v26 = *a5;
  v36[4] = v25;
  *(_QWORD *)&v25 = *((_QWORD *)a4 + 12);
  v38 = v26;
  v27 = a5[2];
  v37 = v25;
  v28 = a5[1];
  v40 = v27;
  v29 = a5[4];
  v39 = v28;
  v30 = a5[3];
  v42 = v29;
  v31 = a5[6];
  v41 = v30;
  v32 = a5[5];
  v45 = a6;
  v46 = a7;
  v47 = a8;
  v48 = a9;
  v49 = a10;
  v50 = a11;
  v34[0] = a12;
  v34[1] = a13;
  v34[2] = a14;
  v34[3] = a15;
  v34[4] = a16;
  v43 = v32;
  v44 = v31;
  return WlSecureDesktopGenericRequestHandler(pAsync, Binding, (__int64)&v35, 0, (__int64)v34);
}
