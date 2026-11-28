/*
 * XREFs of USBPORTBUSIF_InitailizeUsb2Hub @ 0x18002F6C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_InitializeHsHub @ 0x18003CD08 (USBPORT_InitializeHsHub.c)
 */

__int64 __fastcall USBPORTBUSIF_InitailizeUsb2Hub(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  ULONG_PTR v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v3 = a3;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1650995817;
    *(_QWORD *)(v8 + 8) = a1;
    *(_QWORD *)(v8 + 16) = a2;
    *(_QWORD *)(v8 + 24) = v3;
  }
  return USBPORT_InitializeHsHub(*(_QWORD *)(v6 + 16), a2, (unsigned int)v3);
}
