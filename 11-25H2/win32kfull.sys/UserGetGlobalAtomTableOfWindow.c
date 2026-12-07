/*
 * XREFs of UserGetGlobalAtomTableOfWindow
 * Callers:
 *     InternalSetProp
 *     SetRedrawProp
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetGlobalAtomTableOfWindow(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL) + 664LL);
  if ( result )
  {
    return *(_QWORD *)(result + 168);
  }
  return result;
}
