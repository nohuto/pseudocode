/*
 * XREFs of USBPORT_FindCompanionControllers @ 0x18003EF64
 * Callers:
 *     USBPORT_FlushRhCallbacks @ 0x180031628 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180037CDC (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x18003A814 (USBPORT_RootHub_PowerUsb2Port.c)
 * Callees:
 *     USBPORT_IsCCForFdo @ 0x18003F430 (USBPORT_IsCCForFdo.c)
 */

unsigned int *__fastcall USBPORT_FindCompanionControllers(__int64 a1, char a2)
{
  unsigned int *v4; // r14
  unsigned int v5; // edi
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // rbx
  KIRQL v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int *Pool2; // rax
  unsigned int *v12; // rsi
  _LIST_ENTRY *v13; // rbx
  __int64 v14; // rbp
  _LIST_ENTRY *Blink; // rcx
  KIRQL v17; // [rsp+60h] [rbp+18h]

  v4 = 0LL;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB1fdoList.Flink;
  v8 = v6;
  v17 = v6;
  if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList && USBPORT_USB1fdoList.Flink )
  {
    do
    {
      if ( Flink == &USBPORT_USB1fdoList )
        break;
      if ( ((__int64)Flink[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1) )
        ++v5;
      Flink = Flink->Flink;
    }
    while ( Flink );
    v8 = v17;
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1382245222;
    *(_QWORD *)(v10 + 8) = v5;
    *(_QWORD *)(v10 + 24) = a1;
  }
  if ( v5 )
  {
    if ( 16 * v5 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(64LL, 16 * v5, 1885500277LL);
      v12 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v5;
        v4 = Pool2;
        v13 = USBPORT_USB1fdoList.Flink;
        v14 = 0LL;
        if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList )
        {
          if ( USBPORT_USB1fdoList.Flink )
          {
            do
            {
              if ( v13 == &USBPORT_USB1fdoList )
                break;
              if ( ((__int64)v13[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1) )
              {
                Blink = v13[-329].Blink;
                *(_QWORD *)&v12[2 * v14 + 2] = Blink;
                if ( a2 )
                  ObfReferenceObject(Blink);
                v14 = (unsigned int)(v14 + 1);
              }
              v13 = v13->Flink;
            }
            while ( v13 );
            v8 = v17;
          }
        }
      }
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v8);
  return v4;
}
