/*
 * XREFs of ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItemFolderID
 */

__int64 __fastcall CDefView::_AddTryHarderForHomeGroup(CDefView *this, struct IObjectCollection *a2)
{
  int v2; // ebx
  struct _ITEMIDLIST_RELATIVE *v5; // rax
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v8; // [rsp+48h] [rbp-20h] BYREF
  int v9; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( *((_QWORD *)this + 79)
    && CoCreateInstance(&CLSID_HomeGroup, 0LL, 1u, &GUID_7a3bd1d9_35a9_4fb3_a467_f48cac35e2d0, &v8) >= 0 )
  {
    v9 = 0;
    if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v8 + 24LL))(v8, &v9) >= 0 )
    {
      if ( v9 )
      {
        if ( (unsigned int)CDefView::_ShouldAddKnownFolder(this, &FOLDERID_HomeGroup) )
        {
          v5 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 101);
          v7 = 0LL;
          v2 = CreateTryHarderItemFolderID(
                 &FOLDERID_HomeGroup,
                 0x5B4Du,
                 0x5B4Eu,
                 5,
                 v5,
                 (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                 &v7);
          if ( v2 >= 0 )
          {
            v2 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v7);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
