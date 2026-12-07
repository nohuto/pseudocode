/*
 * XREFs of ?GetOwningProcessId@CWindowNode@@UEBAKXZ
 * Callers:
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CWindowNode::GetOwningProcessId(CWindowNode *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 103);
  result = 0LL;
  if ( v1 )
  {
    return *(unsigned int *)(v1 + 128);
  }
  return result;
}
