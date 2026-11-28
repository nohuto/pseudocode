/*
 * XREFs of ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1805DD2A0
 * Callers:
 *     ?DestroyElement@CSFStorage@@UEAAJPEBG@Z @ 0x1805DC840 (-DestroyElement@CSFStorage@@UEAAJPEBG@Z.c)
 *     ?RenameElement@CSFStorage@@UEAAJPEBG0@Z @ 0x1805DCBD0 (-RenameElement@CSFStorage@@UEAAJPEBG0@Z.c)
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805DD0B8 (-_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1805DD184 (-_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001E4FC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFStorage::_ParseAndVerify(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  __int64 v5; // rax
  int v6; // ebx
  struct _ITEMID_CHILD *v7; // rcx
  struct _ITEMIDLIST_RELATIVE *v9; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)this;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(CSFStorage *, _QWORD, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(v5 + 24))(
         this,
         0LL,
         a3,
         a2,
         0LL,
         &v9,
         0LL);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)ILIsChild(v9) )
    {
      *a4 = v7;
    }
    else
    {
      v6 = -2147467259;
      ILFree((LPITEMIDLIST)v7);
    }
  }
  return (unsigned int)v6;
}
