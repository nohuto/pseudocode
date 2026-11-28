/*
 * XREFs of ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805C6678
 * Callers:
 *     ?OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1805C60A0 (-OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1805C60E0 (-OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     BindCtx_SetMode_2 @ 0x1803EAFB8 (BindCtx_SetMode_2.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1805C6860 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFStorage::_BindByName(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v8; // rcx
  int v9; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  LPBC v12; // [rsp+38h] [rbp-40h] BYREF

  pidl = 0LL;
  *a6 = 0LL;
  v9 = CSFStorage::_ParseAndVerify(this, a2, 0LL, (struct _ITEMID_CHILD **)&pidl);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    v9 = BindCtx_SetMode_2(v8, a4, &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(CSFStorage *, LPITEMIDLIST, LPBC, const struct _GUID *, void **))(*(_QWORD *)this + 40LL))(
             this,
             pidl,
             v12,
             a5,
             a6);
      ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
    }
    ILFree(pidl);
  }
  return (unsigned int)v9;
}
