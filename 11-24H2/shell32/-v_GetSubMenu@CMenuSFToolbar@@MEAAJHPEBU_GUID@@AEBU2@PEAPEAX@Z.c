/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18056E600
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18019DA9C (--0CMenuBand@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18035C524 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180567684 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805688BC (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180569558 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x18056BDDC (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805740B0 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuSFToolbar::v_GetSubMenu(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  CMenuSFToolbar *v8; // rdi
  struct IBDATA *v9; // rax
  struct IBDATA *v10; // rsi
  HRESULT SubMenu; // ebx
  _QWORD *v12; // rax
  ITEMIDLIST *v13; // rdx
  int v14; // eax
  int v15; // r12d
  CMenuBand *v16; // rax
  CMenuBand *v17; // rcx
  struct IShellMenu *v18; // rdi
  ITEMIDLIST **v19; // rax
  ITEMIDLIST *v20; // rdx
  __int64 v21; // rcx
  const struct _ITEMID_CHILD **v22; // rax
  const struct _ITEMID_CHILD *v23; // rbx
  HKEY Key; // r12
  struct IBindCtx *v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // r9
  HKEY v29; // r9
  ITEMIDLIST *v30; // r12
  __int64 v31; // rax
  int v33; // [rsp+30h] [rbp-41h]
  int v34; // [rsp+34h] [rbp-3Dh]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-31h]
  struct _ITEMIDLIST_RELATIVE *v37; // [rsp+48h] [rbp-29h]
  __int64 v38; // [rsp+50h] [rbp-21h] BYREF
  __int64 v39; // [rsp+58h] [rbp-19h] BYREF
  __int128 v40; // [rsp+60h] [rbp-11h] BYREF
  __int64 v41; // [rsp+70h] [rbp-1h]

  v8 = (CMenuSFToolbar *)((char *)this - 376);
  v9 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  v10 = v9;
  SubMenu = -2147023728;
  *a5 = 0LL;
  if ( v9 )
  {
    if ( (*((_BYTE *)v9 + 12) & 8) != 0 )
    {
      SubMenu = CMenuData::GetSubMenu(v9, a3, a4, a5);
      if ( SubMenu < 0 )
      {
        if ( IsEqualGUID(a4, &IID_IShellMenu) )
        {
          v12 = (_QWORD *)*((_QWORD *)v10 + 3);
          v13 = v12 ? (ITEMIDLIST *)*v12 : 0LL;
          v14 = CMenuSFToolbar::CallCB(v8, v13, 8u, (__int64)a4, (__int64)a5);
          SubMenu = v14;
          if ( v14 >= 0 )
          {
            v15 = 1;
            v33 = 1;
            if ( v14 )
            {
              SubMenu = -2147467259;
              v16 = (CMenuBand *)operator new(0x160uLL);
              v17 = v16 ? CMenuBand::CMenuBand(v16) : 0LL;
              v18 = (struct IShellMenu *)(((unsigned __int64)v17 + 112) & -(__int64)(v17 != 0LL));
              if ( v18 )
              {
                v38 = 0LL;
                v19 = (ITEMIDLIST **)*((_QWORD *)v10 + 3);
                if ( v19 )
                  v20 = *v19;
                else
                  v20 = 0LL;
                if ( (unsigned int)CMenuSFToolbar::CallCB(
                                     (CMenuSFToolbar *)((char *)this - 376),
                                     v20,
                                     8u,
                                     (__int64)&IID_IShellMenuCallback,
                                     (__int64)&v38) == 1 )
                {
                  v21 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  v38 = v21;
                  if ( v21 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
                }
                v22 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v22 )
                  v23 = *v22;
                else
                  v23 = 0LL;
                v37 = v23;
                Key = CMenuSFToolbar::_GetKey((CMenuSFToolbar *)((char *)this - 376), v23);
                v34 = *(_DWORD *)(*((_QWORD *)this + 5) + 304LL) & 0x40000003 | 0x10000000;
                pidl = ILCombine(*((LPCITEMIDLIST *)this - 21), (LPCITEMIDLIST)v23);
                v39 = 0LL;
                SubMenu = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this - 20) + 40LL))(
                            *((_QWORD *)this - 20),
                            v23,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v39);
                if ( (unsigned int)SHGetAttributesWithBindCtx(
                                     *((struct IShellFolder **)this - 20),
                                     (const ITEMIDLIST *)v37,
                                     v25,
                                     536936448) == 536936448 )
                {
                  if ( Key )
                  {
                    RegCloseKey(Key);
                    Key = 0LL;
                  }
                  v26 = 0LL;
                  v38 = 0LL;
                  v27 = v34 & 0xBFFFFFFF;
                  v33 = 0;
                }
                else
                {
                  v26 = v38;
                  v27 = v34;
                }
                v28 = *(unsigned int *)(*((_QWORD *)this + 5) + 244LL);
                if ( (_DWORD)v28 == -1 )
                  v28 = a2;
                ((void (__fastcall *)(struct IShellMenu *, __int64, __int64, __int64, unsigned int))v18->lpVtbl->Initialize)(
                  v18,
                  v26,
                  0xFFFFFFFFLL,
                  v28,
                  v27);
                if ( v39 )
                {
                  v29 = Key;
                  v30 = pidl;
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, __int64, LPITEMIDLIST, HKEY, int))v18->lpVtbl->SetShellFolder)(
                              v18,
                              v39,
                              pidl,
                              v29,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                                v18,
                                a4,
                                a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
                }
                else
                {
                  v30 = pidl;
                }
                ILFree(v30);
                CMenuToolbarBase::_SetMenuBand(this, v18);
                ((void (__fastcall *)(struct IShellMenu *))v18->lpVtbl->Release)(v18);
                if ( v38 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                v15 = v33;
              }
            }
            if ( *a5 )
            {
              if ( v15 )
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
              v40 = 0LL;
              v41 = 0LL;
              LOWORD(v40) = 13;
              *((_QWORD *)&v40 + 1) = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(*a5, &CLSID_MenuBand, 17LL, 0LL, &v40, 0LL);
              v31 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v31 + 272) )
              {
                LOWORD(v40) = 0x4000;
                *((_QWORD *)&v40 + 1) = *(_QWORD *)(v31 + 272);
                IUnknown_Exec(*a5, &CLSID_MenuBand, 18LL, 0LL, &v40, 0LL);
              }
            }
          }
        }
      }
    }
    IBDATA::Release(v10);
  }
  return (unsigned int)SubMenu;
}
