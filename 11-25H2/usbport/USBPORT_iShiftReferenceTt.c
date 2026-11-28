/*
 * XREFs of USBPORT_iShiftReferenceTt @ 0x18003DCA0
 * Callers:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_iShiftReferenceTt(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // rbx
  KIRQL v8; // bp
  _QWORD **v9; // rdi
  _QWORD *v10; // r8
  _QWORD *v11; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  USBPORT_AssertSig((ULONG_PTR)a2, *a2, 0x54546368u);
  v9 = (_QWORD **)(a2 + 12);
  v10 = *v9;
  while ( 1 )
  {
    v11 = v10;
    if ( v10 == v9 )
      break;
    v10 = (_QWORD *)*v10;
    if ( *(v11 - 1) == a3 && *((_DWORD *)v11 - 5) == 1414819433 )
    {
      *(v11 - 1) = a4;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4688), v8);
}
