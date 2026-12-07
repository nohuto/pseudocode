/*
 * XREFs of InitializeNativeNamespace
 * Callers:
 *     AMLIInitialize
 * Callees:
 *     CreateNativeNameSpaceObject
 *     InsertOwnerObjList
 *     NewNameSpaceObject
 *     NewObjOwner
 */

__int64 InitializeNativeNamespace()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // rbx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  LODWORD(v1) = NewObjOwner(gpheapGlobal, (_EX_RUNDOWN_REF **)&gpNativeNameSpaceOwner);
  if ( (int)v1 >= 0 )
  {
    v2 = NewNameSpaceObject(gpheapGlobal, v0);
    gpnsNativeNameSpaceOverrideRoot = v2;
    if ( v2 )
    {
      *(_DWORD *)(v2 + 40) = 1600085852;
      InsertOwnerObjList((_EX_RUNDOWN_REF *)gpNativeNameSpaceOwner, (_EX_RUNDOWN_REF *)v2);
      v4 = 0LL;
      do
      {
        v5 = CreateNativeNameSpaceObject(v1, apszDefinedRootObjs[v4], 0LL, v3, v7, v8, v9, &v10);
        v1 = (unsigned int)v5;
        if ( v5 < 0 )
        {
          break;
        }
        AmliNativePreDefinedRootObjects[v4] = v10;
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < 5 );
    }
    else
    {
      LODWORD(v1) = -1073741670;
    }
  }
  return (unsigned int)v1;
}
