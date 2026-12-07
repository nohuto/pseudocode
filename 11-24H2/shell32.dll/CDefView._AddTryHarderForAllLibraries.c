/*
 * XREFs of ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItemFolderID
 */

__int64 __fastcall CDefView::_AddTryHarderForAllLibraries(CDefView *this, struct IObjectCollection *a2)
{
  int v4; // ebx
  struct _ITEMIDLIST_RELATIVE *v5; // rax
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  if ( (unsigned int)CDefView::_ShouldAddKnownFolder(this, &FOLDERID_UsersLibraries) )
  {
    v5 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 101);
    v7 = 0LL;
    v4 = CreateTryHarderItemFolderID(
           &FOLDERID_UsersLibraries,
           0x5B35u,
           0x5B36u,
           1,
           v5,
           (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
