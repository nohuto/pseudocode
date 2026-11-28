/*
 * XREFs of USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x180003060 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180003630 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_InitTimeout @ 0x180006D90 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x180009430 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     USBPORT_ClearTtBuffer @ 0x180026CFC (USBPORT_ClearTtBuffer.c)
 */

__int64 __fastcall USBPORT_Core_UsbIocDpc_Worker(_QWORD *Object, ULONG_PTR a2, KIRQL a3)
{
  __int64 v3; // r15
  KIRQL v4; // r12
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  ULONG_PTR v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD **v15; // r14
  _DWORD *v16; // r13
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  ULONG_PTR v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // r12
  ULONG_PTR v23; // rdi
  KIRQL v24; // al
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rax
  _QWORD *v33; // rcx
  ULONG_PTR *v34; // rax
  __int64 v35; // r12
  __int64 v36; // r10
  _QWORD *v37; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // r8
  __int64 *v40; // r10
  __int64 v41; // r11
  _QWORD *v42; // rax
  __int64 v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  int v46; // edi
  __int64 v47; // [rsp+70h] [rbp+8h]
  KIRQL v48; // [rsp+80h] [rbp+18h]

  v48 = a3;
  v3 = Object[8];
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout(Object, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v7 = Object[8];
  v8 = (_QWORD *)(v3 + 4432);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = Object;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = Object[8];
  if ( (_QWORD *)*v8 == v8 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v30 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v30 = 828859000;
      *(_QWORD *)(v30 + 8) = a2;
      *(_QWORD *)(v30 + 16) = Object;
      *(_QWORD *)(v30 + 24) = 0LL;
    }
    v11 = 0LL;
  }
  else
  {
    v11 = *v8 - 16LL;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v12 = 845636216;
      *(_QWORD *)(v12 + 8) = v11;
      *(_QWORD *)(v12 + 16) = Object;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v11 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v11;
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 811822921;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = a2;
  }
  v15 = (_QWORD **)(v3 + 4392);
  v16 = (_DWORD *)(a2 + 152);
  while ( 1 )
  {
    v17 = *v15;
    if ( *v15 == v15 )
      break;
    if ( (_QWORD **)v17[1] != v15 || (v18 = (_QWORD *)*v17, *(_QWORD **)(*v17 + 8LL) != v17) )
LABEL_56:
      __fastfail(3u);
    *v15 = v18;
    v19 = (ULONG_PTR)(v17 - 37);
    v18[1] = v15;
    *v17 = 0LL;
    v17[1] = 0LL;
    v20 = Object[8];
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 828600137;
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_QWORD *)(v21 + 16) = *(int *)(v19 + 216);
      *(_QWORD *)(v21 + 24) = v19;
    }
    if ( *(_DWORD *)(v19 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v19, 0x43787254uLL, 0LL);
    v22 = v19 + 312;
    if ( *(_QWORD *)(v19 + 312) && *(_QWORD *)(v19 + 320) )
    {
      v31 = USBPORT_EndpointFromHandle(*(_QWORD *)(v19 + 440));
      v47 = v31;
      v32 = *(_QWORD *)v22;
      if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
        goto LABEL_56;
      v33 = *(_QWORD **)(v19 + 320);
      if ( *v33 != v22 )
        goto LABEL_56;
      *v33 = v32;
      *(_QWORD *)(v32 + 8) = v33;
      v34 = *(ULONG_PTR **)(v31 + 400);
      if ( *v34 != v31 + 392 )
        goto LABEL_56;
      *(_QWORD *)v22 = v31 + 392;
      *(_QWORD *)(v19 + 320) = v34;
      *v34 = v22;
      *(_QWORD *)(v31 + 400) = v22;
      v35 = v31 + 376;
      v36 = *(_QWORD *)(v31 + 376);
      while ( v36 != v35 )
      {
        v19 = v36 - 312;
        if ( !(unsigned __int8)USBPORT_IsLinked(v36 - 312 + 296) )
          break;
        v41 = *v38;
        if ( *(_QWORD **)(*v38 + 8LL) != v38 )
          goto LABEL_56;
        v42 = (_QWORD *)v38[1];
        if ( (_QWORD *)*v42 != v38 )
          goto LABEL_56;
        *v42 = v41;
        *(_QWORD *)(v41 + 8) = v42;
        *v38 = 0LL;
        v38[1] = 0LL;
        v43 = *v40;
        v36 = v43;
        if ( *(_QWORD **)(v43 + 8) != v37 )
          goto LABEL_56;
        v44 = (_QWORD *)v37[1];
        if ( (_QWORD *)*v44 != v37 )
          goto LABEL_56;
        *v44 = v43;
        *(_QWORD *)(v43 + 8) = v44;
        v45 = *(_QWORD **)(v39 + 8);
        if ( *v45 != v39 )
          goto LABEL_56;
        *v37 = v39;
        v37[1] = v45;
        *v45 = v37;
        *(_QWORD *)(v39 + 8) = v37;
      }
      if ( ((*(_DWORD *)(v31 + 96) - 12) & 0xFFFFFFFD) != 0 )
      {
        v4 = v48;
      }
      else
      {
        USBPORT_iSetGlobalEndpointState(Object, v31, 22LL);
        USBPORT_TxReleaseLock(Object, a2, v48);
        v46 = USBPORT_ClearTtBuffer(Object, *(_QWORD *)(v19 + 256), v47, 0LL);
        v48 = USBPORT_TxAcquireLock(Object, a2);
        v4 = v48;
        if ( v46 != 259 )
          USBPORT_Core_iClearTTBufferComplete(Object, v47, 0LL);
      }
    }
    else
    {
      USBPORT_Core_iIrpCsqCompleteDoneTransfer(Object);
      v23 = Object[8];
      if ( *(_DWORD *)v23 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v23, 0x4F444648uLL, 0LL);
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 4608));
      *(_DWORD *)(v23 + 4616) = 1;
      v4 = v24;
      v48 = v24;
      *(_DWORD *)(a2 + 296) = 1;
    }
    if ( *v16 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v25 = MEMORY[0xFFFFF78000000320];
    v26 = Object[8];
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_QWORD *)(v27 + 8) = SHIDWORD(v25);
      *(_QWORD *)(v27 + 16) = (unsigned int)v25;
      *(_DWORD *)v27 = 1265593716;
      *(_QWORD *)(v27 + 24) = v16;
    }
    if ( (*(_DWORD *)(a2 + 168) & 0xFFFFFFFD) != 0 && v25 > *(_QWORD *)(a2 + 192) )
    {
      *(_DWORD *)(a2 + 168) = 2;
      USBPORT_Xdpc_iSignal((__int64)Object, a2);
      USBPORT_TxReleaseLock(Object, a2, v4);
      return USBPORT_Xdpc_End(Object, a2);
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 4408), 0, 0);
  *(_DWORD *)(a2 + 296) = 0;
  v28 = Object[8];
  if ( *(_DWORD *)v28 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v28 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v28 + 4608), v4);
  USBPORT_Core_FlushCompletedAborts(Object);
  return USBPORT_Xdpc_End(Object, a2);
}
