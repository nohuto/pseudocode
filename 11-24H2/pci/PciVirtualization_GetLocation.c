/*
 * XREFs of PciVirtualization_GetLocation @ 0x140066BE0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetConfigSlotAndBus @ 0x14000F270 (PciGetConfigSlotAndBus.c)
 */

__int64 __fastcall PciVirtualization_GetLocation(__int64 a1, unsigned __int16 a2, _WORD *a3, _BYTE *a4, _BYTE *a5)
{
  _WORD *v6; // rcx
  __int64 v10; // r11
  char v11; // al
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0;
  v6 = *(_WORD **)(a1 + 216);
  v12 = 0;
  if ( a2 >= v6[206] )
    return 3221225485LL;
  PciGetConfigSlotAndBus(a1, v6[202] + a2 * v6[203], (int *)&v12, &v13);
  v11 = v13;
  *a3 = *(_DWORD *)(v10 + 32) >> 8;
  *a4 = v11;
  *a5 = (8 * v12) | (v12 >> 5) & 7;
  return 0LL;
}
