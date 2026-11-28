/*
 * XREFs of USBPORT_Core_iAbortEndpoint @ 0x1800012B8
 * Callers:
 *     USBPORT_AxCsqInsertIrpEx @ 0x180001010 (USBPORT_AxCsqInsertIrpEx.c)
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

unsigned __int8 __fastcall USBPORT_Core_iAbortEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int8 v5; // r13
  __int64 v6; // rcx
  _QWORD *v7; // r12
  __int64 v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  _QWORD *v18; // rsi
  ULONG_PTR v19; // rax
  __int64 v20; // rdx
  ULONG_PTR v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  _QWORD *v30; // rcx
  __int64 v31; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = 1;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v6 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v6 = 812212833;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a2;
  }
  USBPORT_AssertSig((ULONG_PTR)a2);
  v7 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v7);
  v8 = USBPORT_EndpointFromHandle(a2[15]);
  v9 = v7 + 554;
  v10 = (_QWORD *)v7[554];
  while ( v10 != v9 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v23 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v23 = 828990049;
      *(_QWORD *)(v23 + 8) = v10;
      *(_QWORD *)(v23 + 16) = *(_QWORD *)(v8 + 56);
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    if ( *(_QWORD *)(v8 + 56) )
    {
      v5 = 0;
      goto LABEL_14;
    }
    v18 = v10 - 2;
    USBPORT_AssertSig((ULONG_PTR)(v10 - 2));
    v19 = USBPORT_EndpointFromHandle(v10[53]);
    v20 = *(_QWORD *)(a1 + 64);
    v21 = v19;
    if ( *(_QWORD *)(v20 + 40) )
    {
      v22 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_QWORD *)(v22 + 24) = 0LL;
      *(_DWORD *)v22 = 845767265;
      *(_QWORD *)(v22 + 8) = v18;
      *(_QWORD *)(v22 + 16) = v19;
    }
    USBPORT_AssertSig(v19);
    if ( v21 == v8 && *((_DWORD *)v18 + 13) != 2 )
    {
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 862544481;
        *(_QWORD *)(v25 + 8) = a2;
        *(_QWORD *)(v25 + 16) = v18;
        *(_QWORD *)(v25 + 24) = 0LL;
      }
      v26 = (_QWORD *)a2[20];
      v27 = v18 + 41;
      if ( (_QWORD *)*v26 != a2 + 19 )
        goto LABEL_30;
      v18[42] = v26;
      *v27 = a2 + 19;
      *v26 = v27;
      a2[20] = v27;
      v18[43] = a2;
      USBPORT_Core_iCancelPriorityTransfer(a1, v10 - 2);
    }
    v10 = (_QWORD *)*v10;
    v9 = v7 + 554;
  }
  *(_QWORD *)(v8 + 56) = a2;
  v12 = *(_QWORD *)(a1 + 64);
  if ( (_QWORD *)a2[19] == a2 + 19 )
  {
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 879321697;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    v14 = (_QWORD *)v7[568];
    v15 = a2 + 4;
    if ( (_QWORD *)*v14 == v7 + 567 )
    {
      a2[5] = v14;
      *v15 = v7 + 567;
      *v14 = v15;
      v7[568] = v15;
      a2[2] = 0LL;
      a2[3] = 0LL;
      *(_QWORD *)(v8 + 56) = 0LL;
      USBPORT_Xdpc_iSignal(a1, v7 + 489);
      goto LABEL_14;
    }
LABEL_30:
    __fastfail(3u);
  }
  if ( *(_QWORD *)(v12 + 40) )
  {
    v28 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v28 = 912876129;
    *(_QWORD *)(v28 + 8) = a2;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = 0LL;
  }
  v29 = a2 + 2;
  v30 = (_QWORD *)v7[566];
  if ( (_QWORD *)*v30 != v7 + 565 )
    goto LABEL_30;
  *v29 = v7 + 565;
  v29[1] = v30;
  *v30 = v29;
  v7[566] = v29;
LABEL_14:
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v31 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v31 = 896098913;
    *(_QWORD *)(v31 + 8) = 0LL;
    *(_QWORD *)(v31 + 16) = 0LL;
    *(_QWORD *)(v31 + 24) = v5;
  }
  return v5;
}
