/*
 * XREFs of ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z
 */

__int64 __fastcall CPublishedUsersFilesDescription::Resolve(HDPA *this, __int64 a2, int *a3)
{
  HDPA *v5; // r14
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  HDPA *v9; // r15
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // esi
  __int64 v17; // rcx

  v5 = this + 8;
  v6 = CPublishedUsersFilesDescription::_ResolveArray((__int64)this, a2, this + 7);
  v9 = this + 9;
  v10 = CPublishedUsersFilesDescription::_ResolveArray(v8, v7, this + 8);
  v13 = CPublishedUsersFilesDescription::_ResolveArray(v12, v11, this + 9);
  v15 = 0;
  v16 = v13;
  if ( a3 )
  {
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v14, v5, 0);
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v17, v9, 1);
    if ( v6 || v10 || v16 )
    {
      v15 = 1;
    }
    *a3 = v15;
  }
  return 0LL;
}
