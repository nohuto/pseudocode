/*
 * XREFs of USBPORT_Rh_IntrEp_Worker @ 0x18001C5E4
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_RHStatus_TO_USBDStatus @ 0x1800161FC (USBPORT_RHStatus_TO_USBDStatus.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x18001CB1C (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x18003A244 (USBPORT_RootHub_Endpoint1.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Rh_IntrEp_Worker(_QWORD *Object, ULONG_PTR BugCheckParameter2)
{
  int v3; // edx
  ULONG_PTR v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  PIRP v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rsi
  KIRQL v19; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  _IRP *v22; // rdx
  unsigned int v23; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v24[2]; // [rsp+38h] [rbp-40h] BYREF

  v3 = *(_DWORD *)(BugCheckParameter2 + 16);
  memset(v24, 0, sizeof(v24));
  USBPORT_AssertSig(BugCheckParameter2, v3, 0x50456368u);
  v5 = Object[8];
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  v23 = 32;
  v6 = (int)USBPORT_RootHub_Endpoint1_Peek(Object, BugCheckParameter2, v24, &v23);
  v7 = Object[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 16) = v24;
    *(_QWORD *)(v8 + 24) = v23;
    *(_DWORD *)v8 = 829912169;
    *(_QWORD *)(v8 + 8) = v6;
  }
  if ( (_DWORD)v6 != 1 )
  {
    v9 = Object[8];
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 846689385;
      *(_QWORD *)(v10 + 16) = v6;
    }
    v11 = IoCsqRemoveNextIrp((PIO_CSQ)(v5 + 4872), 0LL);
    v12 = Object[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 863466601;
      *(_QWORD *)(v13 + 8) = v11;
    }
    if ( v11 )
    {
      v14 = Object[8];
      v15 = *(_QWORD *)(v11->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v16 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_DWORD *)v16 = 880243817;
        *(_QWORD *)(v16 + 8) = v15;
        *(_QWORD *)(v16 + 24) = v11;
      }
      USBPORT_AssertSig(v15, *(_DWORD *)(v15 + 48), 0x43787254u);
      v17 = USBPORT_RootHub_Endpoint1(Object, v15, v24, v23);
      v18 = (int)USBPORT_RHStatus_TO_USBDStatus(v17);
      v19 = USBPORT_TxAcquireLock((__int64)Object, 0LL);
      v20 = Object[8];
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_QWORD *)(v21 + 24) = 0LL;
        *(_DWORD *)v21 = 897021033;
        *(_QWORD *)(v21 + 8) = v15;
        *(_QWORD *)(v21 + 16) = v18;
      }
      v22 = *(_IRP **)(v15 + 208);
      *(_DWORD *)(v15 + 200) = v18;
      USBPORT_Core_iCompleteDoneTransfer(Object, v22, v15, 0LL, v19);
    }
  }
}
