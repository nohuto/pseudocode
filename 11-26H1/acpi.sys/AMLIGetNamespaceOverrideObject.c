/*
 * XREFs of AMLIGetNamespaceOverrideObject
 * Callers:
 *     AMLIGetNamespaceOverrideObject
 *     AMLIReadNamespaceOverrideObject
 * Callees:
 *     AMLIGetNamespaceOverrideObject
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 *     ReferenceObjectEx
 */

__int64 __fastcall AMLIGetNamespaceOverrideObject(__int64 a1, __int64 *a2)
{
  int NameSpaceObject; // ebx
  _QWORD *v5; // rdx
  int Src; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+24h] [rbp-24h]
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[0] = 0LL;
  v9 = 0LL;
  if ( a1 == gpnsNameSpaceRoot )
  {
    if ( gpnsNameSpaceOverrideRoot )
    {
      NameSpaceObject = 0;
      ReferenceObjectEx(gpnsNameSpaceOverrideRoot);
      *v5 = gpnsNameSpaceOverrideRoot;
    }
    else
    {
      return (unsigned int)-1073741595;
    }
  }
  else
  {
    NameSpaceObject = GetNameSpaceObject("^", a1, v10, 0);
    if ( NameSpaceObject >= 0 )
    {
      NameSpaceObject = AMLIGetNamespaceOverrideObject(v10[0], &v9);
      if ( NameSpaceObject >= 0 )
      {
        Src = *(_DWORD *)(a1 + 40);
        v8 = 0;
        NameSpaceObject = GetNameSpaceObject(&Src, v9, a2, 0);
        DereferenceObjectEx(v9);
      }
      DereferenceObjectEx(v10[0]);
    }
  }
  return (unsigned int)NameSpaceObject;
}
