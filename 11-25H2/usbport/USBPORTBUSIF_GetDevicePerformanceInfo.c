/*
 * XREFs of USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180021FB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x180020940 (USBPORT_NeoValidDeviceHandle.c)
 *     MPx_QueryEpBandwidthData @ 0x180028F80 (MPx_QueryEpBandwidthData.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORTBUSIF_GetDevicePerformanceInfo(
        ULONG_PTR a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rax
  ULONG_PTR v12; // rbx
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  _QWORD *i; // r12
  ULONG_PTR v22; // rcx
  ULONG_PTR v23; // rax
  ULONG_PTR v24; // rbx
  int v25; // eax
  int EpBandwidthData; // edi
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  __int64 v29; // rdx
  __int64 v30; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-61h]
  __int64 v33; // [rsp+58h] [rbp-29h]
  _DWORD v34[6]; // [rsp+68h] [rbp-19h]
  _DWORD v35[6]; // [rsp+80h] [rbp-1h]

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v34[0] = 256;
  v34[3] = 32;
  v35[0] = 32;
  v9 = 0;
  v34[1] = 128;
  v10 = 0LL;
  v34[2] = 64;
  v34[4] = 16;
  v11 = *(_QWORD *)(a1 + 48);
  v34[5] = 8;
  v35[1] = 16;
  v35[2] = 8;
  v12 = *(_QWORD *)(v11 + 64);
  v35[3] = 4;
  v35[4] = 2;
  v35[5] = 1;
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F445052u);
  v13 = *(_QWORD *)(v12 + 16);
  v14 = *(_QWORD *)(v13 + 64);
  *a5 = 0;
  v33 = v14;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  if ( a4 < 0x58 )
    return 3221225507LL;
  v16 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1986284364;
    *(_QWORD *)(v17 + 8) = a2;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v16 + 1576), Executive, 0, 0, 0LL);
  if ( !USBPORT_NeoValidDeviceHandle(v13, a2, v18, a1, (__int64)Timeout, 1229997127, 0) )
  {
    v19 = *(_QWORD *)(v13 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1986284373;
      *(_QWORD *)(v20 + 8) = a2;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
    return 3221225629LL;
  }
  memset(a3 + 2, 0, 0x50uLL);
  *a3 = 0;
  a3[1] = 88;
  a3[2] = *(_DWORD *)(a2 + 280);
  a3[3] = *(_DWORD *)(a2 + 284);
  a3[6] = *(_DWORD *)(a2 + 288);
  a3[7] = *(_DWORD *)(a2 + 292);
  a3[8] = *(_DWORD *)(a2 + 296);
  a3[9] = *(_DWORD *)(a2 + 300);
  a3[4] = *(_DWORD *)(a2 + 304);
  a3[5] = *(_DWORD *)(a2 + 308);
  a3[20] = *(_DWORD *)(a2 + 316);
  a3[19] = *(_DWORD *)(a2 + 320);
  a3[21] = *(_DWORD *)(a2 + 312);
  a3[17] = 32 * *(_DWORD *)(v14 + 1160);
  for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x48706950u);
    v22 = *(i - 1);
    if ( v22 != 235802126 )
    {
      if ( v22 )
      {
        v23 = USBPORT_EndpointFromHandle(v22);
        v24 = v23;
        if ( v23 )
        {
          if ( v23 != 235802126 )
          {
            v25 = *(_DWORD *)(v23 + 444);
            if ( *(_DWORD *)(v24 + 432) == 2 )
            {
              if ( !v25 || v25 == 3 )
              {
                EpBandwidthData = MPx_QueryEpBandwidthData(v33, v24);
                v10 = 0LL;
                v27 = *(_BYTE *)(v24 + 430);
                v9 = 8 * EpBandwidthData;
                if ( (v27 & 1) != 0 )
                  goto LABEL_23;
                do
                {
                  v10 = (unsigned int)(v10 + 1);
                  v27 >>= 1;
                }
                while ( (v27 & 1) == 0 );
                if ( (unsigned int)v10 < 6 )
LABEL_23:
                  v9 *= v34[v10];
              }
              else
              {
                v9 = 0;
              }
              v25 = *(_DWORD *)(v24 + 444);
              if ( v25 )
                goto LABEL_36;
            }
            else
            {
              if ( v25 )
              {
                if ( v25 == 3 )
                {
                  v28 = *(_BYTE *)(v24 + 430);
                  v10 = 0LL;
                  if ( (v28 & 1) != 0 )
                    goto LABEL_33;
                  do
                  {
                    v10 = (unsigned int)(v10 + 1);
                    v28 >>= 1;
                  }
                  while ( (v28 & 1) == 0 );
                  if ( (unsigned int)v10 < 6 )
LABEL_33:
                    v9 = *(_DWORD *)(v24 + 436) * v35[v10];
                  v25 = *(_DWORD *)(v24 + 444);
                }
                else
                {
                  v9 = 0;
                }
LABEL_36:
                if ( v25 == 3 && (unsigned int)v10 < 6 )
                  a3[v10 + 10] += v9;
                continue;
              }
              v9 = 32 * *(_DWORD *)(v24 + 436);
            }
            a3[16] += v9;
          }
        }
      }
    }
  }
  *a5 = a3[1];
  USBPORT_DereferenceDeviceHandle(v13, (char *)a2, a1, 0x49504447u, 0);
  v29 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 1986284373;
    *(_QWORD *)(v30 + 8) = a2;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v29 + 1576), 16, 1, 0);
  return 0LL;
}
