/*
 * XREFs of ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180531628
 * Callers:
 *     CommitLibraryChanges @ 0x180531D2C (CommitLibraryChanges.c)
 *     SaveLibraryToItem @ 0x1805331A8 (SaveLibraryToItem.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x18017DD10 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x180294984 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x180531834 (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x180531904 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x180531968 (-_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z.c)
 *     IsItemShared @ 0x18053278C (IsItemShared.c)
 *     ShareUnshareLibraryLocations @ 0x180533458 (ShareUnshareLibraryLocations.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrarySaveOperation::SaveLibrary(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // ebx
  struct IStream **v10; // r14
  __int64 v11; // rcx

  if ( *(_DWORD *)(a1 + 16) )
  {
    v9 = -2147418113;
  }
  else
  {
    TagLibraryWithUserSID((__int64)a3, 3);
    v9 = CLibrarySaveOperation::_EnsureRealItems((CLibrarySaveOperation *)a1);
    if ( v9 >= 0 )
    {
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 1);
      v9 = CLibrarySaveOperation::_EnsureStream(a1, a4);
      if ( v9 >= 0 )
      {
        v10 = (struct IStream **)(a1 + 56);
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), 0LL);
        if ( v9 >= 0 )
        {
          v9 = IUnknown_SaveToStream(*v10, 1u, a3);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(struct IStream *, _QWORD))(*v10)->lpVtbl->Commit)(*v10, 0LL);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(
                     *(_QWORD *)(a1 + 48),
                     0LL);
              if ( v9 >= 0 )
              {
                SafeRelease<IViewSettings>((__int64 *)(a1 + 56));
                SafeRelease<IViewSettings>((__int64 *)(a1 + 48));
                if ( (a4 & 4) == 0 )
                  SendNotificationsForLibraryItem(a4, *(_QWORD *)(a1 + 24));
              }
            }
          }
        }
      }
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 0);
      if ( v9 >= 0 && (unsigned int)IsItemShared(*(_QWORD *)(a1 + 24)) )
      {
        if ( a5 )
          ShareUnshareLibraryLocations(v11, 0LL, *(_QWORD *)(a1 + 24));
        if ( a6 )
          ShareUnshareLibraryLocations(v11, 1LL, *(_QWORD *)(a1 + 24));
      }
    }
  }
  *(_DWORD *)(a1 + 16) = v9 >= 0;
  return (unsigned int)v9;
}
