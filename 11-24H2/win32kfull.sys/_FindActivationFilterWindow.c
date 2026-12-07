/*
 * XREFs of _FindActivationFilterWindow
 * Callers:
 *     ?CleanupShellRelatedData@@YAXPEAUtagWND@@@Z
 *     _SetActivationFilter
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FindActivationFilterWindow(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  _QWORD *v3; // r8
  _QWORD *i; // rax

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0LL;
  if ( v1 )
  {
    v3 = (_QWORD *)(v1 + 5456);
    for ( i = *(_QWORD **)(v1 + 5456); i != v3; i = (_QWORD *)*i )
    {
      if ( i[2] == a1 )
      {
        return i;
      }
    }
  }
  return (_QWORD *)v2;
}
