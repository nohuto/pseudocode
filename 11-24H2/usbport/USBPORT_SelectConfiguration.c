/*
 * XREFs of USBPORT_SelectConfiguration @ 0x180041E10
 * Callers:
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 * Callees:
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x18000FBC4 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1800269F4 (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_EtwWriteHcDeviceData6 @ 0x18003EE24 (USBPORT_EtwWriteHcDeviceData6.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x180041D60 (USBPORT_InitializeConfigurationHandle.c)
 */

__int64 __fastcall USBPORT_SelectConfiguration(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  int *v8; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int16 v14; // cx
  unsigned __int8 *v15; // rbx
  __int64 v16; // r15
  int v17; // edx
  unsigned __int16 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  unsigned int v27; // r15d
  unsigned __int16 *v28; // rdx
  unsigned __int64 v29; // r8
  __int64 v30; // rax
  unsigned __int16 *v31; // rbx
  unsigned int i; // r12d
  ULONG_PTR v33; // rcx
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // rcx
  _QWORD *v37; // rcx
  _QWORD *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v42; // [rsp+28h] [rbp-69h]
  __int64 v43; // [rsp+38h] [rbp-59h]
  __int64 v44; // [rsp+48h] [rbp-49h]
  __int64 v45; // [rsp+68h] [rbp-29h]
  __int64 v46; // [rsp+80h] [rbp-11h] BYREF
  ULONG_PTR v47[9]; // [rsp+88h] [rbp-9h] BYREF
  unsigned __int16 v48; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v49; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int16 *v50; // [rsp+F0h] [rbp+5Fh] BYREF
  int v51; // [rsp+F8h] [rbp+67h] BYREF

  v50 = a3;
  v49 = a2;
  v8 = (int *)a1[8];
  v51 = 0;
  v10 = 0LL;
  v46 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v11 = a1[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1986284364;
    *(_QWORD *)(v12 + 8) = a4;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v14 = 0;
  v15 = (unsigned __int8 *)*((_QWORD *)v50 + 3);
  if ( v15 )
    v14 = *((_WORD *)v15 + 1);
  v48 = v14;
  v16 = 2LL;
  if ( v15 )
    v16 = (__int64)(v15 + 2);
  USBPORT_EtwWriteHcDeviceData6(
    (__int64)a1,
    a4,
    v13,
    a7,
    (__int64)&v49,
    v42,
    (__int64)&v50,
    v43,
    (__int64)v50,
    v44,
    (__int64)v50,
    *v50,
    (__int64)&v48,
    v45,
    (__int64)v15,
    v14);
  if ( *(_QWORD *)(a4 + 72) )
    USBPORT_InternalCloseConfiguration(a4, a1);
  if ( !v15 )
  {
    v46 = 2304LL;
    USBPORT_SendCommand(a4, (__int64)a1, (unsigned __int8 *)&v46, 0LL, 0, 0LL, 0LL);
    v17 = 0;
LABEL_11:
    v18 = v50;
    goto LABEL_17;
  }
  v19 = a1[8];
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1179534198;
    *(_QWORD *)(v20 + 8) = v15;
    *(_QWORD *)(v20 + 16) = *(unsigned __int16 *)v16;
    *(_QWORD *)(v20 + 24) = 0LL;
  }
  v21 = *(unsigned __int16 *)v16;
  if ( (_WORD)v21 )
  {
    v23 = a1[8];
    v24 = *v15;
    v25 = v15[v21 - 1];
    if ( *(_QWORD *)(v23 + 40) )
    {
      v26 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v26 = 1802454595;
      *(_QWORD *)(v26 + 8) = v15;
      *(_QWORD *)(v26 + 16) = v24;
      *(_QWORD *)(v26 + 24) = v25;
    }
    v18 = v50;
    v27 = 0;
    v28 = v50 + 20;
    v29 = (unsigned __int64)v50 + *v50;
    while ( (unsigned __int64)(v28 + 1) < v29 && v27 < v15[4] )
    {
      v30 = *v28;
      if ( (unsigned int)v30 < 0x18 || (v28 = (unsigned __int16 *)((char *)v28 + v30), (unsigned __int64)v28 > v29) )
      {
        v22 = -1073741823;
        *((_DWORD *)v50 + 1) = -1073737984;
        goto LABEL_50;
      }
      ++v27;
    }
    if ( v27 == v15[4] && v27 )
    {
      v10 = USBPORT_InitializeConfigurationHandle((__int64)v50, (__int64)v28, (unsigned __int16 *)v15);
      if ( v10 )
      {
        WORD1(v46) = v15[5];
        LOWORD(v46) = 2304;
        HIDWORD(v46) = 0;
        USBPORT_SendCommand(a4, (__int64)a1, (unsigned __int8 *)&v46, 0LL, 0, 0LL, &v51);
        v18 = v50;
        if ( v51 >= 0 )
        {
          v31 = v50 + 20;
          for ( i = 0; i < v27; ++i )
          {
            v47[0] = 0LL;
            v51 = USBPORT_InitializeInterfaceInformation((__int64)v18, v31, (__int64)v10);
            v33 = 0LL;
            v47[0] = 0LL;
            v17 = v51;
            if ( !v51 )
            {
              v34 = USBPORT_InternalOpenInterface((__int64)v50, a4, a1, (ULONG_PTR)v10, (__int64)v31, v47, 1);
              v35 = a1[8];
              v17 = v34;
              v51 = v34;
              if ( *(_QWORD *)(v35 + 40) )
              {
                v36 = *(_QWORD *)(v35 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
                *(_QWORD *)(v36 + 8) = v34;
                v17 = v51;
                *(_DWORD *)v36 = 1195787119;
                *(_QWORD *)(v36 + 16) = 0LL;
                *(_QWORD *)(v36 + 24) = a4;
              }
              v33 = v47[0];
            }
            v31 = (unsigned __int16 *)((char *)v31 + *v31);
            if ( v33 )
            {
              v37 = (_QWORD *)(v33 + 8);
              v38 = (_QWORD *)v10[3];
              if ( (_QWORD *)*v38 != v10 + 2 )
                __fastfail(3u);
              *v37 = v10 + 2;
              v37[1] = v38;
              *v38 = v37;
              v10[3] = v37;
            }
            v18 = v50;
            if ( v17 < 0 )
              goto LABEL_17;
          }
          v17 = 0;
        }
        else
        {
          v17 = -1073733632;
        }
        goto LABEL_17;
      }
      v17 = -1073737728;
      goto LABEL_11;
    }
  }
  else
  {
    v18 = v50;
  }
  v17 = -1073737984;
LABEL_17:
  v22 = USBPORT_SetUSBDError((__int64)v18, v17);
  if ( v22 < 0 )
  {
    if ( v10 )
    {
      USBPORT_AssertSig(a4, *(_DWORD *)a4, 0x48766544u);
      *(_QWORD *)(a4 + 72) = v10;
      USBPORT_InternalCloseConfiguration(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v50 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_50:
  v39 = a1[8];
  if ( *(_QWORD *)(v39 + 40) )
  {
    v40 = *(_QWORD *)(v39 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
    *(_DWORD *)v40 = 1986284373;
    *(_QWORD *)(v40 + 8) = a4;
    *(_QWORD *)(v40 + 16) = 0LL;
    *(_QWORD *)(v40 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v39 + 1576), 16, 1, 0);
  return (unsigned int)v22;
}
