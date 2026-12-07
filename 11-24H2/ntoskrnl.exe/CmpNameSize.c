/*
 * XREFs of CmpNameSize
 * Callers:
 *     CmpAddValueKeyNew
 *     CmpAddValueKeyTombstone
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateRootNode
 *     CmRenameKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpNameSize(unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  __int64 i; // r8

  v1 = *a1;
  for ( i = 0LL; (unsigned int)i < *a1 >> 1; i = (unsigned int)(i + 1) )
  {
    if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * i) > 0xFFu )
    {
      return v1;
    }
  }
  v1 >>= 1;
  return v1;
}
