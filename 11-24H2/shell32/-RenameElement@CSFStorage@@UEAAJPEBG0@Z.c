/*
 * XREFs of ?RenameElement@CSFStorage@@UEAAJPEBG0@Z @ 0x1805C6190
 * Callers:
 *     <none>
 * Callees:
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1805C6860 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFStorage::RenameElement(CSFStorage *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char *v3; // rdi
  int v5; // ebx
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  pidl = 0LL;
  v3 = (char *)this - 8;
  v5 = CSFStorage::_ParseAndVerify((CSFStorage *)((char *)this - 8), a2, 0LL, (struct _ITEMID_CHILD **)&pidl);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(char *, _QWORD, LPITEMIDLIST, const unsigned __int16 *, int, _QWORD))(*(_QWORD *)v3 + 96LL))(
           v3,
           0LL,
           pidl,
           a3,
           0x8000,
           0LL);
    ILFree(pidl);
  }
  return (unsigned int)v5;
}
