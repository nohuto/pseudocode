/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x18042DE34
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18042D600 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800E7D48 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x180150F90 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
            (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 8LL))(v9);
        }
        (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    ILFree(pidl);
  }
  while ( ShouldContinue >= 0 );
  return (unsigned int)ShouldContinue;
}
