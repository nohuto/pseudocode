/*
 * XREFs of USBPORT_UserRawResetPort @ 0x180040C48
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1800401C8 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x180009A98 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPortStatus @ 0x18001D6AC (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_Wait @ 0x180027FF8 (USBPORT_Wait.c)
 *     USBPORT_EtwWriteHcData2 @ 0x18003EA9C (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_Check_DCA_Enabled @ 0x18003F7E0 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_ValidateRootPortApi @ 0x18004171C (USBPORT_ValidateRootPortApi.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall USBPORT_UserRawResetPort(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  ULONG_PTR v4; // r14
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  int *v12; // rbx
  KIRQL v13; // bl
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  KIRQL v19; // bl
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  KIRQL v27; // bl
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v35; // [rsp+80h] [rbp+40h] BYREF
  int v36; // [rsp+90h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v36 = 0;
  v35 = 0;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1886614098;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = *a4;
  }
  USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_DISPATCH, v9, (__int64)a4, 2);
  if ( !(unsigned __int8)USBPORT_ValidateRootPortApi(a1, *a4) )
    goto LABEL_23;
  if ( !USBPORT_Check_DCA_Enabled(a1) )
  {
    v36 = 3;
    goto LABEL_24;
  }
  if ( !a2 || (v12 = *(int **)(a2 + 64), USBPORT_AssertSig((ULONG_PTR)v12, *v12, 0x4F445052u), v12[16] == 6) )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 344LL))(*(_QWORD *)(v4 + 1088), *a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v13);
    USBPORT_Wait(v14, 0x264u);
    USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v35);
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 829649490;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = v35;
    }
    USBPORT_EtwWriteHcData2(
      a1,
      &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS1,
      v15,
      (__int64)a4,
      2,
      (__int64)&v35);
    if ( (v35 & 1) != 0 )
    {
      USBPORT_Wait(v18, 0x64u);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 336LL))(*(_QWORD *)(v4 + 1088), *a4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v19);
      v20 = 0;
      USBPORT_Wait(v21, 0x32u);
      USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v35);
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v22 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v22 = 846426706;
        *(_QWORD *)(v22 + 8) = 0LL;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = v35;
      }
      while ( (v35 & 0x100000) == 0 && v20 < 0x14 )
      {
        ++v20;
        USBPORT_Wait(v22, 5u);
        USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v35);
      }
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 863203922;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = v20;
        *(_QWORD *)(v26 + 24) = v35;
      }
      USBPORT_EtwWriteHcData2(
        a1,
        &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS2,
        v23,
        (__int64)a4,
        2,
        (__int64)&v35);
      if ( (v35 & 0x100000) != 0 )
      {
        v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 408LL))(*(_QWORD *)(v4 + 1088), *a4);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v27);
        USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v35);
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 879981138;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = 0LL;
          *(_QWORD *)(v30 + 24) = v35;
        }
        USBPORT_EtwWriteHcData2(
          a1,
          &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS3,
          v28,
          (__int64)a4,
          2,
          (__int64)&v35);
        USBPORT_Wait(v31, 0xAu);
      }
    }
    else
    {
      v36 = 10;
    }
  }
  else
  {
LABEL_23:
    v36 = 5;
  }
LABEL_24:
  a4[1] = v35;
  v32 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v32 + 40) )
  {
    v33 = *(_QWORD *)(v32 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
    *(_DWORD *)v33 = 1047753298;
    *(_QWORD *)(v33 + 8) = 0LL;
    *(_QWORD *)(v33 + 16) = v35;
    *(_QWORD *)(v33 + 24) = v36;
  }
  *(_DWORD *)(a3 + 4) = v36;
  return USBPORT_EtwWriteHcData2(
           a1,
           &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_COMPLETE,
           v11,
           (__int64)a4,
           2,
           (__int64)&v36);
}
