/*
 * XREFs of ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801B1090
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x180152F6C (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x18023448C (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::MapColumnToSCID(CMergedFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int Folder2; // ebx
  CMergedFolder *v6; // rcx
  GUID *v7; // r8
  GUID *v8; // rax
  struct IShellFolder2 *v10; // [rsp+20h] [rbp-28h] BYREF

  Folder2 = 0;
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a2) )
  {
    v8 = (&off_18060E748)[4 * (a2 - *((_DWORD *)v6 + 26))];
    *v7 = *v8;
    v7[1].Data1 = v8[1].Data1;
  }
  else
  {
    v10 = 0LL;
    Folder2 = CMergedFolder::_GetFolder2(v6, 0LL, 0LL, &v10);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, struct _tagpropertykey *))v10->lpVtbl->MapColumnToSCID)(
                  v10,
                  a2,
                  a3);
      ((void (__fastcall *)(struct IShellFolder2 *))v10->lpVtbl->Release)(v10);
    }
  }
  return (unsigned int)Folder2;
}
