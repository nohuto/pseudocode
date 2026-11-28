/*
 * XREFs of USBPORTSVC_ReadWriteConfigSpace @ 0x180025910
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x180025984 (USBPORT_ReadWriteConfigSpace.c)
 */

__int64 __fastcall USBPORTSVC_ReadWriteConfigSpace(__int64 a1, char a2, __int64 a3, unsigned int a4, int a5)
{
  ULONG_PTR v5; // rbx
  __int64 v9; // rdx

  v5 = a1 - 7168;
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  LOBYTE(v9) = a2;
  return (unsigned int)USBPORT_ReadWriteConfigSpace(*(_QWORD *)(v5 + 16), v9, a3, a4, a5) != 0 ? 8 : 0;
}
