/*
 * XREFs of USBPORTBUSIF_BusQueryDeviceInformation @ 0x1800204C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x180020940 (USBPORT_NeoValidDeviceHandle.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORTBUSIF_BusQueryDeviceInformation(
        int *a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v8; // r12
  int v9; // r15d
  ULONG_PTR v10; // rbx
  __int64 v11; // r13
  unsigned int *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // rbp
  unsigned int v17; // ebx
  __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 *v24; // r14
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rbp
  _QWORD *v30; // r14
  _QWORD *v31; // r12
  __int64 v32; // rcx
  unsigned int v33; // r8d
  __int64 v34; // rbp
  ULONG_PTR v35; // rcx
  ULONG_PTR v36; // rax
  int v37; // r9d
  __int64 v38; // rax
  __int64 v39; // rcx
  int v41; // [rsp+98h] [rbp+10h]
  unsigned int v43; // [rsp+A8h] [rbp+20h]

  v8 = (__int64)a1;
  USBPORT_AssertSig((ULONG_PTR)a1, *a1, 0x43737542u);
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 64LL);
  USBPORT_AssertSig(v10, *(_DWORD *)v10, 0x4F445052u);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = a5;
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  v13 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1986284364;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v13 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)USBPORT_NeoValidDeviceHandle(v11, a2, v15, v8) )
  {
    v16 = *(_QWORD *)(a2 + 72);
    if ( v16 )
    {
      v24 = *(__int64 **)(v16 + 16);
      if ( v24 != (__int64 *)(v16 + 16) )
      {
        while ( v24 && v24 != (__int64 *)(v16 + 16) )
        {
          USBPORT_AssertSig((ULONG_PTR)(v24 - 1), *((_DWORD *)v24 - 2), 0x48786649u);
          v25 = *((unsigned __int8 *)v24 + 24);
          v24 = (__int64 *)*v24;
          v9 += v25;
        }
      }
      v8 = (__int64)a1;
      v12 = a5;
    }
    v17 = 12 * v9 + 52;
    if ( a4 >= v17 )
    {
      memset(a3, 0, v17);
      *a3 = 0;
      a3[1] = v17;
      *((_WORD *)a3 + 17) = *(_WORD *)(a2 + 4);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      *((_WORD *)a3 + 14) = *(_WORD *)(a2 + 148);
      a3[10] = *(_DWORD *)(a2 + 128);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      v18 = *(_WORD *)(a2 + 148);
      a3[11] = 0;
      *((_WORD *)a3 + 14) = v18;
      if ( *(_WORD *)(a2 + 134) >= 0x200u )
        a3[11] = 1;
      a3[12] = v9;
      *((_BYTE *)a3 + 32) = 0;
      if ( v16 )
      {
        v28 = *(_QWORD *)(v16 + 8);
        v29 = (_QWORD *)(v16 + 16);
        *((_BYTE *)a3 + 32) = *(_BYTE *)(v28 + 5);
        v30 = (_QWORD *)*v29;
        if ( (_QWORD *)*v29 != v29 )
        {
          v43 = 0;
          if ( v30 )
          {
            v31 = v29;
            do
            {
              if ( v30 == v31 )
                break;
              USBPORT_AssertSig((ULONG_PTR)(v30 - 1), *((_DWORD *)v30 - 2), 0x48786649u);
              v32 = 0LL;
              v41 = 0;
              if ( *((_BYTE *)v30 + 24) )
              {
                v33 = v43;
                do
                {
                  v34 = 6 * v32;
                  if ( (v30[6 * v32 + 5] & 0x200000000LL) != 0 || (v35 = v30[6 * v32 + 7], v35 == 235802126) )
                  {
                    v37 = 1;
                    v38 = v33;
                  }
                  else
                  {
                    v36 = USBPORT_EndpointFromHandle(v35);
                    v33 = v43;
                    v37 = *(_DWORD *)(v36 + 440);
                    v38 = v43;
                  }
                  v39 = 3 * v38;
                  ++v33;
                  a3[v39 + 15] = v37;
                  a3[v39 + 13] = HIDWORD(v30[v34 + 4]);
                  LOWORD(a3[v39 + 14]) = v30[v34 + 5];
                  BYTE2(a3[v39 + 14]) = BYTE2(v30[v34 + 5]);
                  v32 = (unsigned int)(v41 + 1);
                  v43 = v33;
                  v41 = v32;
                }
                while ( (unsigned int)v32 < *((unsigned __int8 *)v30 + 24) );
              }
              v30 = (_QWORD *)*v30;
            }
            while ( v30 );
            v8 = (__int64)a1;
          }
        }
      }
      *a5 = v17;
      USBPORT_DereferenceDeviceHandle(v11, (char *)a2, v8, 0x49445142u, 0);
      v19 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 1986284373;
        *(_QWORD *)(v20 + 8) = a2;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = 0LL;
      }
      KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
      return 0LL;
    }
    a3[1] = v17;
    *v12 = 8;
    USBPORT_DereferenceDeviceHandle(v11, (char *)a2, v8, 0x49445142u, 0);
    v22 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v27 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v27 = 1986284373;
      *(_QWORD *)(v27 + 8) = a2;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v22 + 1576), 16, 1, 0);
    return 3221225507LL;
  }
  v23 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v26 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v26 = 1986284373;
    *(_QWORD *)(v26 + 8) = a2;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v23 + 1576), 16, 1, 0);
  return 3221225629LL;
}
