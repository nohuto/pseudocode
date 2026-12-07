/*
 * XREFs of ndisCmDeleteStateObject
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 */

__int64 __fastcall ndisCmDeleteStateObject(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 8);
  if ( v1 )
  {
    return ndisIfDereferenceCompartmentForUser(v1);
  }
  return result;
}
