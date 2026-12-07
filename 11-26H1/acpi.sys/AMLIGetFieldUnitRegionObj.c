/*
 * XREFs of AMLIGetFieldUnitRegionObj
 * Callers:
 *     InternalRawAccessOpRegionHandler
 * Callees:
 *     CreateObjectHandle
 *     DereferenceObjectEx
 *     GetFieldUnitRegionObj
 */

__int64 __fastcall AMLIGetFieldUnitRegionObj(__int64 *a1, __int64 *a2)
{
  int FieldUnitRegionObj; // ebx
  __int64 ObjectHandle; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  dword_14008BD48 = 0;
  pszDest = 0;
  FieldUnitRegionObj = GetFieldUnitRegionObj(a1, &v7);
  if ( FieldUnitRegionObj >= 0 && v7 )
  {
    ObjectHandle = CreateObjectHandle(v7);
    v5 = v7;
    *a2 = ObjectHandle;
    DereferenceObjectEx(v5);
  }
  return (unsigned int)FieldUnitRegionObj;
}
