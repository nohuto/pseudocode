/*
 * XREFs of ApiSetEditionPromotePointer
 * Callers:
 *     ?PromotePointerDataToMouse@CTouchProcessor@@QEAAH_KK@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPromotePointer
 */

__int64 __fastcall ApiSetEditionPromotePointer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned __int16 v6; // bp
  unsigned int v7; // ebx
  int (*v8)(void); // rax
  __int64 v9; // r9

  v4 = a3;
  v5 = a2;
  v6 = a1;
  v7 = 0;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6312LL);
  if ( v8 && v8() >= 0 )
  {
    return (unsigned int)EditionPromotePointer(v6, v5, v4, v9);
  }
  return v7;
}
