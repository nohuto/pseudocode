/*
 * XREFs of USBPORT_GetCahceEntry @ 0x180033734
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x180033620 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     memcmp @ 0x180044320 (memcmp.c)
 */

_QWORD *__fastcall USBPORT_GetCahceEntry(__int64 a1, char a2, const void *a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  size_t v7; // rsi
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v8 = (_QWORD *)(v4 + 5240);
  v9 = *(_QWORD **)(v4 + 5240);
  if ( v9 == (_QWORD *)(v4 + 5240) )
    v9 = 0LL;
  while ( v9 && v9 != v8 )
  {
    v10 = v9 - 1;
    USBPORT_AssertSig((ULONG_PTR)(v9 - 1), *((_DWORD *)v9 - 2), 0x43676572u);
    if ( (_DWORD)v7 == *((_DWORD *)v9 + 8) && a2 == *((_BYTE *)v10 + 24) && !memcmp((char *)v10 + 44, a3, v7) )
      return v9 - 1;
    v9 = (_QWORD *)*v9;
  }
  return 0LL;
}
