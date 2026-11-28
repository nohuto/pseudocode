/*
 * XREFs of USBPORT_InitializeHsHub @ 0x18003CD08
 * Callers:
 *     USBPORTBUSIF_InitailizeUsb2Hub @ 0x18002F6C0 (USBPORTBUSIF_InitailizeUsb2Hub.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_InitializeTT @ 0x18003CE00 (USBPORT_InitializeTT.c)
 *     USBPORT_RemoveTTs @ 0x18003D90C (USBPORT_RemoveTTs.c)
 */

__int64 __fastcall USBPORT_InitializeHsHub(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rdi
  __int64 result; // rax
  unsigned int i; // edi

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 1651730537;
    *(_QWORD *)(v7 + 16) = a2;
    *(_QWORD *)(v7 + 24) = a3;
  }
  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  if ( !a2 )
    return 3221225485LL;
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x48766544u);
  if ( (*(_BYTE *)(a2 + 152) & 2) != 0 )
  {
    if ( !*(_BYTE *)(v8 + 5777) )
      return 0LL;
    USBPORT_RemoveTTs(a1, a2);
  }
  result = 0LL;
  for ( i = 0; i < a3; ++i )
  {
    result = USBPORT_InitializeTT(a1, a2, i + 1);
    if ( (int)result < 0 )
      break;
  }
  *(_DWORD *)(a2 + 192) = a3;
  return result;
}
