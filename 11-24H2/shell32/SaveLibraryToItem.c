/*
 * XREFs of SaveLibraryToItem @ 0x180522BE8
 * Callers:
 *     SetLibraryPinStateOnItem @ 0x180522D1C (SetLibraryPinStateOnItem.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180525480 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805208D4 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180521068 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SaveLibraryToItem(__int64 a1, struct IUnknown *a2, IUnknown *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdx
  int v8; // edi
  struct IUnknown *v9; // r8
  struct CLibrarySaveOperation *v10; // rbx
  struct CLibrarySaveOperation *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v8 = CLibrarySaveOperation::CreateForExistingLibrary(a3, &v12);
  if ( v8 >= 0 )
  {
    v9 = a2;
    v10 = v12;
    v8 = CLibrarySaveOperation::SaveLibrary((__int64)v12, v7, v9, 1u, 0LL, a6);
    (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
