/*
 * XREFs of LibraryEnsureSaveLocation
 * Callers:
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z
 *     CommitLibraryChanges
 * Callees:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     HasDefaultSaveLocation
 *     SetLibraryDefaultSaveLocation
 */

__int64 __fastcall LibraryEnsureSaveLocation(__int64 *a1)
{
  int v1; // ebx
  int v3; // edi
  int v4; // eax
  BOOL v5; // esi
  __int64 v6; // rax
  unsigned int i; // ebp
  __int64 v8; // rax
  struct ILocationDescription *v10; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  v3 = HasDefaultSaveLocation(a1, 2);
  v4 = HasDefaultSaveLocation(a1, 3);
  v5 = v4;
  if ( !v3 || !v4 )
  {
    v6 = *a1;
    v11 = 0;
    v1 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v6 + 104))(a1, &v11);
    if ( v1 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( v3 && v5 || i >= v11 )
        {
          if ( v1 >= 0 && (!v3 || !v5) )
          {
            return (unsigned int)-2147467259;
          }
          return (unsigned int)v1;
        }
        v8 = *a1;
        v10 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v8 + 112))(a1, i, &v10) >= 0 )
        {
          break;
        }
LABEL_17:
        ;
      }
      if ( IsAccessibleLibraryLocation(v10) )
      {
        if ( v3 )
        {
          if ( v1 >= 0 )
          {
LABEL_14:
            if ( !v5 )
            {
              v1 = SetLibraryDefaultSaveLocation((struct ILibraryDescription *)a1, 3, i);
              v5 = v1 >= 0;
            }
          }
        }
        else
        {
          v1 = SetLibraryDefaultSaveLocation((struct ILibraryDescription *)a1, 2, i);
          if ( v1 >= 0 )
          {
            v3 = 1;
            goto LABEL_14;
          }
        }
      }
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v10 + 16LL))(v10);
      goto LABEL_17;
    }
  }
  return (unsigned int)v1;
}
