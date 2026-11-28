/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D2D00
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1800D2A00 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@P.c)
 * Callees:
 *     ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D1B18 (-_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800D2F6C (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // edi
  __int64 v6; // rax
  unsigned int v7; // edx
  struct IExplorerCommand *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  struct IExplorerCommand *v11; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 4), *((struct IUnknown **)this + 3)) >= 0 )
  {
    do
    {
      v6 = *((_QWORD *)this + 4);
      v7 = *((_DWORD *)this + 10);
      if ( v7 >= *(_DWORD *)(v6 + 80) )
        break;
      v8 = 0LL;
      v11 = 0LL;
      v9 = 2LL * v7;
      v10 = *(_QWORD *)(v6 + 72);
      if ( (*(_DWORD *)(v10 + 8 * v9 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0 )
      {
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))(v10 + 8 * v9))(
               *(_QWORD *)(v10 + 8 * v9),
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v11) >= 0
          && (int)CCommandFolderEnum::_ItemFromIExplorerCommand(this, *((_DWORD *)this + 10), v11, a2) >= 0 )
        {
          v4 = 1;
        }
        v8 = v11;
      }
      ++*((_DWORD *)this + 10);
      if ( v8 )
        ((void (__fastcall *)(struct IExplorerCommand *))v8->lpVtbl->Release)(v8);
    }
    while ( !v4 );
  }
  return v4;
}
