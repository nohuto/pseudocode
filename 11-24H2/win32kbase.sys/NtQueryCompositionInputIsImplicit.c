/*
 * XREFs of NtQueryCompositionInputIsImplicit
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionInputIsImplicit(void *a1, volatile void *a2)
{
  int v3; // ebx
  int Source; // [rsp+40h] [rbp+18h] BYREF
  PVOID Object; // [rsp+48h] [rbp+20h] BYREF

  Object = 0LL;
  v3 = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
  if ( v3 >= 0 )
  {
    Source = *((_DWORD *)Object + 46) & 1;
    ObfDereferenceObject(Object);
    RtlCopyToUser(a2, &Source, 4uLL);
  }
  return (unsigned int)v3;
}
