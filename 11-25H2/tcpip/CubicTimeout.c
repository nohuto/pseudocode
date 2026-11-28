/*
 * XREFs of CubicTimeout @ 0x140110BAC
 * Callers:
 *     CcmClientTimeout @ 0x140110A70 (CcmClientTimeout.c)
 * Callees:
 *     ChangeHystartState @ 0x1400B5740 (ChangeHystartState.c)
 */

__int64 __fastcall CubicTimeout(__int64 a1, int *a2, unsigned int *a3, int a4)
{
  unsigned int v8; // eax
  unsigned int v9; // eax

  ChangeHystartState(a1, 2, *a2, *a3);
  v8 = 2 * a4;
  if ( 2 * a4 <= 7 * *a2 / 0xAu )
    v8 = 7 * *a2 / 0xAu;
  *a3 = v8;
  *a2 = a4;
  v9 = *a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 20) = v9;
  *(_DWORD *)(a1 + 16) = v9;
  *(_DWORD *)(a1 + 24) = v9;
  return 0LL;
}
