/*
 * XREFs of CmpVolumeContextCleanup
 * Callers:
 *     CmpVolumeContextCreate
 *     CmpVolumeContextFree
 * Callees:
 *     ObfDereferenceObject
 *     PiPagePathSetState
 */

LONG_PTR __fastcall CmpVolumeContextCleanup(__int64 a1)
{
  struct _FILE_OBJECT **v1; // rbx
  LONG_PTR result; // rax

  v1 = (struct _FILE_OBJECT **)(a1 + 48);
  if ( *(_DWORD *)(a1 + 64) == 1 )
  {
    result = PiPagePathSetState(*v1, 0);
  }
  if ( *v1 )
  {
    return ObfDereferenceObject(*v1);
  }
  return result;
}
