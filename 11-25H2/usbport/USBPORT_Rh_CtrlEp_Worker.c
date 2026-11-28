/*
 * XREFs of USBPORT_Rh_CtrlEp_Worker @ 0x180015FA0
 * Callers:
 *     USBPORT_RH_NeoQueueAsyncTransfer @ 0x180015538 (USBPORT_RH_NeoQueueAsyncTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_RHStatus_TO_USBDStatus @ 0x1800161FC (USBPORT_RHStatus_TO_USBDStatus.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_Endpoint0 @ 0x18001CDD4 (USBPORT_RootHub_Endpoint0.c)
 */

__int64 __fastcall USBPORT_Rh_CtrlEp_Worker(_QWORD *Object, ULONG_PTR BugCheckParameter2, __int64 a3, ULONG_PTR a4)
{
  ULONG_PTR v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  KSPIN_LOCK *v10; // rbp
  KIRQL v11; // al
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 result; // rax
  int v16; // esi
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // rcx

  USBPORT_AssertSig(BugCheckParameter2);
  v7 = Object[8];
  USBPORT_AssertSig(v7);
  v8 = Object[8];
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_DWORD *)v9 = 829912163;
    *(_QWORD *)(v9 + 8) = a4;
    *(_QWORD *)(v9 + 24) = a3;
  }
  USBPORT_AssertSig(a4);
  v10 = (KSPIN_LOCK *)(v7 + 2336);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2336));
  if ( (*(_DWORD *)(v7 + 1328) & 0x10) != 0 || (*(_DWORD *)(v7 + 1676) & 0x40) != 0 )
  {
    v21 = Object[8];
    v16 = -1073713152;
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_QWORD *)(v22 + 24) = 0LL;
      *(_DWORD *)v22 = 880243811;
      *(_QWORD *)(v22 + 8) = a4;
      *(_QWORD *)(v22 + 16) = -1073713152LL;
    }
    KeReleaseSpinLock(v10, v11);
    goto LABEL_8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2336), v11);
  v12 = USBPORT_RootHub_Endpoint0(Object, a4);
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 24) = 0LL;
    *(_DWORD *)v14 = 846689379;
    *(_QWORD *)(v14 + 8) = a4;
    *(_QWORD *)(v14 + 16) = (int)v12;
  }
  result = USBPORT_RHStatus_TO_USBDStatus(v12);
  v16 = result;
  if ( v17 != 3 )
  {
LABEL_8:
    v18 = Object[8];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_QWORD *)(v19 + 24) = 0LL;
      *(_DWORD *)v19 = 863466595;
      *(_QWORD *)(v19 + 8) = a4;
      *(_QWORD *)(v19 + 16) = v16;
    }
    v20 = USBPORT_TxAcquireLock(Object, 0LL);
    *(_DWORD *)(a4 + 200) = v16;
    return USBPORT_Core_iCompleteDoneTransfer(Object, v20);
  }
  return result;
}
