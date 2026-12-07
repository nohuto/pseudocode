/*
 * XREFs of AMLIReadNamespaceOverrideObject
 * Callers:
 *     AsyncEvalObject
 * Callees:
 *     AMLIGetNamespaceOverrideObject
 *     DereferenceObjectEx
 *     ReadObject
 */

__int64 __fastcall AMLIReadNamespaceOverrideObject(__int64 a1, __int64 a2, __int64 a3)
{
  int Object; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  Object = AMLIGetNamespaceOverrideObject(a2, &v8);
  if ( Object >= 0 )
  {
    v6 = v8;
    Object = ReadObject(a1, v8 + 64, a3);
    DereferenceObjectEx(v6);
  }
  return (unsigned int)Object;
}
