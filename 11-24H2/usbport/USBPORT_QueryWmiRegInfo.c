/*
 * XREFs of USBPORT_QueryWmiRegInfo @ 0x18002E440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_QueryWmiRegInfo(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4, int a5, _QWORD *a6)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  *a4 = *(_QWORD *)(v6 + 1096) + 40LL;
  *a2 = 32;
  *a6 = *(_QWORD *)(v6 + 1024);
  return 0LL;
}
