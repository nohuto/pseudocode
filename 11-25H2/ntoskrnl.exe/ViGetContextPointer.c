/*
 * XREFs of ViGetContextPointer
 * Callers:
 *     VfInsertContext
 *     VfRemoveContext
 *     ViQueryObjectContext
 * Callees:
 *     IopAllocateIrpExtension
 */

__int64 __fastcall ViGetContextPointer(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // edx
  _WORD *IrpExtension; // rax

  result = 0LL;
  if ( !a2 )
  {
    return *(_QWORD *)(a1 + 312) + 104LL;
  }
  v3 = a2 - 1;
  if ( !v3 )
  {
    return *(_QWORD *)(a1 + 48) + 72LL;
  }
  if ( v3 == 1 )
  {
    IrpExtension = IopAllocateIrpExtension((PIRP)a1, 3);
    return (unsigned __int64)(IrpExtension + 4) & -(__int64)(IrpExtension != 0LL);
  }
  return result;
}
