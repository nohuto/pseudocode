/*
 * XREFs of ?vPaintPathEnumRow@@YAXJPEAU_ROW@@KPEAX@Z
 * Callers:
 *     ?bFastFill@@YAHJPEAU_POINTFIX@@PEAU_RECTL@@P6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 * Callees:
 *     ?vSolidFillRow1@@YAXPEAU_ROW@@KJPEAEKJK@Z
 *     _guard_dispatch_icall
 */

void __fastcall vPaintPathEnumRow(unsigned int a1, struct _ROW *a2, unsigned int a3, _QWORD *a4)
{
  void (__fastcall *v4)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char); // rbx
  unsigned int v5; // r11d
  int v7; // edx
  int v9; // r8d
  unsigned __int8 *v10; // r9

  v4 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))a4[1];
  v5 = *((_DWORD *)a4 + 6);
  v7 = *((_DWORD *)a4 + 5);
  v9 = *((_DWORD *)a4 + 4);
  v10 = (unsigned __int8 *)a4[4];
  if ( v4 == vSolidFillRow1 )
  {
    vSolidFillRow1(a2, a3, a1, v10, v5, v9, v7);
  }
  else
  {
    v4(a2, a3, a1, v10, v5, v9, v7);
  }
}
