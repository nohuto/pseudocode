/*
 * XREFs of ObpDeleteDirectoryName
 * Callers:
 *     ObCloseHandleTableEntry
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     ObpMarkDirectoryObjectsTemporary
 */

POBJECT_TYPE __fastcall ObpDeleteDirectoryName(char *Object)
{
  _QWORD *v2; // rdi
  POBJECT_TYPE result; // rax
  void *v4; // rcx

  v2 = 0LL;
LABEL_2:
  v2 = ObpMarkDirectoryObjectsTemporary((_QWORD **)Object, v2);
  while ( 1 )
  {
    result = (POBJECT_TYPE)ObfDereferenceObjectWithTag(Object, 'iDbO');
    if ( !v2 )
    {
      return result;
    }
    Object = (char *)v2[1];
    v4 = v2;
    v2 = (_QWORD *)*v2;
    ExFreePoolWithTag(v4, 0);
    result = ObpDirectoryObjectType;
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) == ObpDirectoryObjectType->Index )
    {
      if ( Object )
      {
        goto LABEL_2;
      }
      return result;
    }
  }
}
