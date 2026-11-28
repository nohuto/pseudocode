/*
 * XREFs of USBPORT_DereferenceTt @ 0x18000929C
 * Callers:
 *     USBPORT_ClearTtCommandCallback @ 0x1800091C0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     USBPORT_CloseEndpoint @ 0x18000BBC4 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     USBPORT_ClearTtBuffer @ 0x180026CFC (USBPORT_ClearTtBuffer.c)
 *     USBPORT_BusContextReleaseTt @ 0x1800303A8 (USBPORT_BusContextReleaseTt.c)
 *     USBPORT_InitializeTT @ 0x18003CE00 (USBPORT_InitializeTT.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003D5CC (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_RemoveTTs @ 0x18003D90C (USBPORT_RemoveTTs.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DereferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // al
  __int64 v11; // r9
  KIRQL v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // r8
  _QWORD *v20; // rcx
  void *v21; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 761688660;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = v7;
  }
  USBPORT_AssertSig(a2);
  v14 = (_QWORD *)(a2 + 48);
  v15 = *(_QWORD **)(a2 + 48);
  do
  {
    v16 = v15;
    if ( v15 == v14 )
      goto LABEL_10;
    v17 = v15 - 3;
    v15 = (_QWORD *)*v15;
  }
  while ( v17[2] != a3 || *((_DWORD *)v17 + 1) != (_DWORD)v7 );
  if ( (_QWORD *)v15[1] != v16 )
    goto LABEL_17;
  v18 = (_QWORD *)v16[1];
  if ( (_QWORD *)*v18 != v16 )
    goto LABEL_17;
  *v18 = v15;
  v15[1] = v18;
  ExFreePoolWithTag(v17, 0x70627375u);
LABEL_10:
  if ( (_QWORD *)*v14 == v14 )
  {
    *(_DWORD *)(a2 + 4) = 2;
    USBPORT_AssertSig(a2);
    v19 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v19 + 8) == a2 + 32 )
    {
      v20 = *(_QWORD **)(a2 + 40);
      if ( *v20 == a2 + 32 )
      {
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        v21 = *(void **)(a2 + 88);
        if ( v21 )
        {
          ExFreePoolWithTag(v21, 0x70627375u);
          *(_QWORD *)(a2 + 88) = 0LL;
        }
        ExFreePoolWithTag((PVOID)a2, 0x70627375u);
        goto LABEL_16;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_16:
  KeReleaseSpinLock(v9, v12);
}
