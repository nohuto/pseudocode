/*
 * XREFs of USBPORTBUSIF_DerefDeviceHandle @ 0x180025850
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 */

void __fastcall USBPORTBUSIF_DerefDeviceHandle(ULONG_PTR a1, char *a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rdi
  ULONG_PTR v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v5 = a4;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F445052u);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1212442212;
    *(_QWORD *)(v10 + 8) = v5;
    *(_QWORD *)(v10 + 16) = a2;
    *(_QWORD *)(v10 + 24) = a3;
  }
  USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v8 + 16), a2, a3, v5, 1);
}
