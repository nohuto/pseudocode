/*
 * XREFs of ?VidSchiCancelQueuedFlips@@YAJPEAU_VIDSCH_GLOBAL@@II_KPEA_KI@Z
 * Callers:
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiCancelHwQueuedFlips@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_DEVICE@@IPEAUVIDSCH_FLIP_QUEUE@@I@Z
 *     ?VidSchiCancelIndependentFlipsHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEA_NPEAIII@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqQR3XR3XR3XR3q_EtwWriteTransfer
 */

__int64 __fastcall VidSchiCancelQueuedFlips(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-79h]
  int v17; // [rsp+28h] [rbp-71h]
  char v18[8]; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-31h]
  unsigned __int64 v20; // [rsp+70h] [rbp-29h]
  __int64 *v21; // [rsp+78h] [rbp-21h] BYREF
  struct _VIDSCH_GLOBAL *v22; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v23; // [rsp+88h] [rbp-11h]
  int v24; // [rsp+8Ch] [rbp-Dh]
  __int64 **v25; // [rsp+90h] [rbp-9h]
  __int64 v26; // [rsp+98h] [rbp-1h]
  unsigned __int64 v27; // [rsp+A0h] [rbp+7h] BYREF
  unsigned __int64 v28; // [rsp+A8h] [rbp+Fh]
  unsigned int v29; // [rsp+B0h] [rbp+17h]
  int v30; // [rsp+B4h] [rbp+1Bh]

  v28 = 0LL;
  v30 = 0;
  v26 = 0LL;
  v21 = (__int64 *)&v27;
  v7 = a2;
  v25 = &v21;
  v20 = a4;
  v27 = a4;
  v8 = *((unsigned int *)a1 + 8);
  v19 = a3;
  v29 = a3;
  v22 = a1;
  v9 = *((_QWORD *)a1 + 3);
  v23 = a2;
  v24 = 1;
  v18[0] = 0;
  DpSynchronizeExecution(v9, (__int64)VidSchiCancelQueuedFlipsAtISR, (__int64)&v22, v8, (__int64)v18);
  v10 = v26;
  v11 = *((_QWORD *)a1 + v7 + 429);
  v12 = 304LL * v19;
  if ( (int)v26 >= 0 )
  {
    v13 = v28;
    *a5 = v28;
    if ( v13 < v20 || (v14 = *(_QWORD *)(v11 + v12 + 392), v13 > v14) )
    {
      *(_QWORD *)(v11 + v12 + 408) = 0LL;
      *(_QWORD *)(v11 + v12 + 416) = 0LL;
    }
    else
    {
      *(_QWORD *)(v11 + v12 + 408) = v13;
      *(_QWORD *)(v11 + v12 + 416) = v14;
    }
  }
  if ( (byte_140082244 & 4) != 0 )
  {
    v17 = v10;
    LODWORD(v16) = v7;
    McTemplateK0pqqqQR3XR3XR3XR3q_EtwWriteTransfer(a6, v11 + v12 + 416, v11 + v12 + 408, *((_QWORD *)a1 + 2), v16, v17);
  }
  return v10;
}
