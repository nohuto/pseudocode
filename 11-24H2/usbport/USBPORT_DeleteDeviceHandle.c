/*
 * XREFs of USBPORT_DeleteDeviceHandle @ 0x180008FCC
 * Callers:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1800390CC (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039180 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003AA10 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003D5CC (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_FreeUsbAddress @ 0x18003CB04 (USBPORT_FreeUsbAddress.c)
 */

__int64 __fastcall USBPORT_DeleteDeviceHandle(__int64 a1, __int64 a2, unsigned int a3)
{
  ULONG_PTR v3; // rdi
  KSPIN_LOCK *v7; // r15
  ULONG_PTR *v8; // rsi
  KIRQL v9; // r12
  ULONG_PTR *v10; // rdx
  ULONG_PTR **v11; // rcx
  int v12; // r8d
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  ULONG_PTR v15; // rdi
  ULONG_PTR **v16; // rax

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  v7 = (KSPIN_LOCK *)(v3 + 4672);
  v8 = (ULONG_PTR *)(a2 + 160);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4672));
  v10 = *(ULONG_PTR **)(a2 + 160);
  if ( v10[1] != a2 + 160 )
    goto LABEL_16;
  v11 = *(ULONG_PTR ***)(a2 + 168);
  if ( *v11 != v8 )
    goto LABEL_16;
  *v11 = v10;
  v10[1] = (ULONG_PTR)v11;
  if ( a3 == 9 && *(_DWORD *)(a2 + 492) == 1 )
  {
    v12 = *(_DWORD *)(a2 + 496);
    v13 = *(_QWORD **)(v3 + 4640);
    while ( v13 != (_QWORD *)(v3 + 4640) )
    {
      v14 = v13;
      v13 = (_QWORD *)*v13;
      if ( *((_DWORD *)v14 + 84) == v12 )
      {
        *((_DWORD *)v14 - 2) |= 0x100u;
        ++*(_DWORD *)(v3 + 4680);
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 152) & 0x100) != 0 )
  {
    --*(_DWORD *)(v3 + 4680);
  }
  USBPORT_SetDeviceHandleState(a1, a2, 16LL, a3);
  v15 = v3 + 4656;
  v16 = *(ULONG_PTR ***)(v15 + 8);
  if ( *v16 != (ULONG_PTR *)v15 )
LABEL_16:
    __fastfail(3u);
  *v8 = v15;
  *(_QWORD *)(a2 + 168) = v16;
  *v16 = v8;
  *(_QWORD *)(v15 + 8) = v8;
  KeReleaseSpinLock(v7, v9);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  return USBPORT_DereferenceDeviceHandle(a1, a2, a2, 728266340LL, 0);
}
