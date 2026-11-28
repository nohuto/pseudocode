/*
 * XREFs of ?SetMenuRestrictions@CContextMenuOnContextMenuArray@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x180534600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::SetMenuRestrictions(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2)
{
  __int64 i; // rbx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + i + 7);
    v7 = 0LL;
    if ( (**v5)(v5, &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
