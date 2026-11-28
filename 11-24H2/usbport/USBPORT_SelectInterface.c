/*
 * XREFs of USBPORT_SelectInterface @ 0x18000F040
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x18000FAAC (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x18000FBC4 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetInterfaceHandle @ 0x1800267D4 (USBPORT_GetInterfaceHandle.c)
 */

__int64 __fastcall USBPORT_SelectInterface(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        int a5,
        int a6,
        __int64 a7)
{
  ULONG_PTR v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rsi
  unsigned __int8 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r15d
  __int64 InterfaceHandle; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  unsigned int i; // r15d
  __int64 v23; // rdi
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // [rsp+30h] [rbp-30h]
  __int64 v33; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v35; // [rsp+B0h] [rbp+50h] BYREF

  v35 = a3;
  v34 = a2;
  v8 = a1[8];
  v33 = 0LL;
  USBPORT_AssertSig(v8);
  v10 = a1[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v28 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v28 = 1986284364;
    *(_QWORD *)(v28 + 8) = a4;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v10 + 1576), Executive, 0, 0, 0LL);
  USBPORT_EtwWriteHcDeviceData4(
    a1,
    a4,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_INTERFACE,
    a7,
    &v34,
    8,
    &v35,
    8,
    v35,
    2,
    v35,
    *v35);
  v11 = *((_QWORD *)v35 + 3);
  if ( v11 )
  {
    USBPORT_AssertSig(*((_QWORD *)v35 + 3));
    v12 = v35;
  }
  else
  {
    *((_QWORD *)v35 + 3) = *(_QWORD *)(a4 + 72);
    v12 = v35;
    v11 = *((_QWORD *)v35 + 3);
  }
  v13 = v12 + 16;
  v14 = 0LL;
  v15 = v12[16];
  LOWORD(v15) = v15 + 32;
  if ( (_WORD)v15 != *v12 )
    *v12 = v15;
  v17 = USBPORT_InitializeInterfaceInformation(v15, v12 + 16, v11);
  if ( !v17 )
  {
    LOBYTE(v16) = *((_BYTE *)v13 + 2);
    InterfaceHandle = USBPORT_GetInterfaceHandle(a1, v11, v16);
    v14 = (unsigned __int8 *)InterfaceHandle;
    if ( InterfaceHandle )
    {
      v19 = InterfaceHandle + 8;
      v20 = *(_QWORD *)(InterfaceHandle + 8);
      if ( *(_QWORD *)(v20 + 8) != InterfaceHandle + 8 )
        goto LABEL_20;
      v21 = *(_QWORD **)(InterfaceHandle + 16);
      if ( *v21 != v19 )
        goto LABEL_20;
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      USBPORT_AssertSig((ULONG_PTR)v14);
      for ( i = 0; i < v14[32]; USBPORT_ClosePipe(a4, a1, (ULONG_PTR)&v14[48 * i++ + 40]) )
        ;
    }
    LOBYTE(v32) = 1;
    v17 = USBPORT_InternalOpenInterface(v35, a4, a1, v11, v13, &v33, v32);
    if ( !v17 )
    {
      if ( v14 )
        ExFreePoolWithTag(v14, 0x70627375u);
      v23 = v11 + 16;
      *((_QWORD *)v13 + 1) = v33;
      v24 = (_QWORD *)(v33 + 8);
      v25 = *(_QWORD **)(v23 + 8);
      if ( *v25 == v23 )
      {
        *v24 = v23;
        v24[1] = v25;
        *v25 = v24;
        *(_QWORD *)(v23 + 8) = v24;
        goto LABEL_17;
      }
LABEL_20:
      __fastfail(3u);
    }
  }
  v29 = a1[8];
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 558460019;
    *(_QWORD *)(v30 + 8) = v17;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 24) = 0LL;
  }
  *((_QWORD *)v13 + 1) = -1LL;
  if ( v14 )
    ExFreePoolWithTag(v14, 0x70627375u);
LABEL_17:
  v26 = a1[8];
  if ( *(_QWORD *)(v26 + 40) )
  {
    v31 = *(_QWORD *)(v26 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v31 = 1986284373;
    *(_QWORD *)(v31 + 8) = a4;
    *(_QWORD *)(v31 + 16) = 0LL;
    *(_QWORD *)(v31 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v26 + 1576), 16, 1, 0);
  return USBPORT_SetUSBDError((__int64)v35, v17);
}
