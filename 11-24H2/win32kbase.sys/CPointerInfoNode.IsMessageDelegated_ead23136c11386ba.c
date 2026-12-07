/*
 * XREFs of ?IsMessageDelegated@CPointerInfoNode@@QEBAHHHHH@Z
 * Callers:
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPointerInfoNode::IsMessageDelegated(CPointerInfoNode *this, int a2, int a3, int a4, int a5)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 && a3 && !a4 && !a5 )
  {
    return 1LL;
  }
  return result;
}
