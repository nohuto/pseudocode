/*
 * XREFs of FolderMustForceFullText @ 0x18052FA3C
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1802EBBE8 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EBEF0 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18052F694 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FolderMustForceFullText(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (int)IUnknown_QueryObject(
              a1,
              &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v4) >= 0 )
  {
    v3 = 0;
    if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v3) >= 0 )
      v1 = (v3 >> 1) & 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
