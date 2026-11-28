/*
 * XREFs of ?GetMenuRestrictions@CContextMenuOnContextMenuArray@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAW42@@Z @ 0x180543810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::GetMenuRestrictions(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  __int64 i; // rbx
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  enum DEFAULT_FOLDER_MENU_RESTRICTIONS v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = DFMR_DEFAULT;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + i + 7);
    v10 = 0LL;
    if ( (**v7)(v7, &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91, &v10) >= 0 )
    {
      v9 = DFMR_DEFAULT;
      if ( (*(int (__fastcall **)(__int64, _QWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *))(*(_QWORD *)v10 + 40LL))(
             v10,
             a2,
             &v9) >= 0 )
      {
        if ( (_DWORD)i )
          *a3 &= v9;
        else
          *a3 = v9;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return 0LL;
}
