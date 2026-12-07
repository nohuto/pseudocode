/*
 * XREFs of ObEnumerateObjectsByType
 * Callers:
 *     IovUnloadDrivers
 * Callees:
 *     IovpBuildDriverObjectList
 *     ObpCreateTypeArray
 *     ObpDestroyTypeArray
 */

__int64 ObEnumerateObjectsByType()
{
  unsigned int v0; // ebx
  _QWORD *TypeArray; // rsi
  unsigned int i; // edi
  __int64 v3; // r8

  v0 = 0;
  TypeArray = ObpCreateTypeArray(IoDriverObjectType);
  if ( TypeArray )
  {
    for ( i = 0; i < *(_DWORD *)TypeArray; ++i )
    {
      v3 = TypeArray[i + 1];
      if ( v3 && !IovpBuildDriverObjectList((PVOID)(v3 + 80)) )
      {
        v0 = -2147483622;
        break;
      }
    }
    ObpDestroyTypeArray(TypeArray);
  }
  return v0;
}
