/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellFolderSetEnumTask::_Enum(CShellFolderSetEnumTask *this, struct IEnumIDList *a2, int *a3)
{
  int ShouldContinue; // ebx
  __int64 v7; // rdx
  struct IChildId *v9; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  ShouldContinue = 0;
  *a3 = 0;
  v11 = 0;
  pidl = 0LL;
  do
  {
    if ( *((_DWORD *)this + 26) && *a3
      || ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *, int *))a2->lpVtbl->Next)(
           a2,
           1LL,
           &pidl,
           &v11) )
    {
      break;
    }
    ShouldContinue = CRunnableTask::ShouldContinue(this);
    if ( ShouldContinue >= 0 )
    {
      v9 = 0LL;
      ShouldContinue = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pidl, v7, &v9);
      if ( ShouldContinue >= 0 )
      {
        *a3 = 1;
        if ( !*((_DWORD *)this + 26) )
        {
          ShouldContinue = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             (HDPA *)this + 17,
                             v9);
          if ( ShouldContinue >= 0 )
          {
            (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 8LL))(v9);
          }
        }
        (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    ILFree(pidl);
  }
  while ( ShouldContinue >= 0 );
  return (unsigned int)ShouldContinue;
}
