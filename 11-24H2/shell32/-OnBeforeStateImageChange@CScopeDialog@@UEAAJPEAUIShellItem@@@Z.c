/*
 * XREFs of ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180428350
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1804287A0 (-OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z @ 0x180428DC0 (-OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x18042C000 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x18042C4AC (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A6F90 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1802E2DE4 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x180427EDC (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x1804294C8 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x18042B8C0 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x18042C264 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18042CAC8 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x18042CBC8 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnBeforeStateImageChange(CScopeDialog *this, struct IShellItem *a2)
{
  int updated; // ebx
  __int64 v5; // r15
  struct ICompositionProcessor *v6; // rdx
  BOOL v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  enum PKA_FLAGS v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v16[2]; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+58h] [rbp-18h] BYREF
  int v20; // [rsp+5Ch] [rbp-14h] BYREF

  v20 = 0;
  updated = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
              *((_QWORD *)this + 7),
              a2,
              &v20);
  if ( updated >= 0 && v20 > 0 )
  {
    v5 = dword_18068FF58[v20 - 1 + (unsigned __int64)(*((_DWORD *)this + 20) & 4)];
    if ( v20 != (_DWORD)v5 )
    {
      ppv = 0LL;
      updated = CoCreateInstance(
                  &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                  0LL,
                  1u,
                  &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                  &ppv);
      if ( updated >= 0 )
      {
        v7 = GetSearchOptionValue(3u) != 0;
        v19 = 0;
        if ( (_DWORD)v5 == 1 )
        {
          v13 = CScopeDialog::_RemoveItemFromDataObjectsAndBasket((CScopeDialog *)((char *)this - 8), a2, &v19);
        }
        else
        {
          if ( (_DWORD)v5 != 2 )
          {
            if ( (_DWORD)v5 == 3 )
            {
              *(_QWORD *)v16 = 0LL;
              updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                          ppv,
                          a2,
                          1LL,
                          2LL,
                          v7,
                          &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                          v16);
              if ( updated < 0 )
                goto LABEL_40;
              v11 = *((_QWORD *)this + 16);
              if ( v11 )
              {
                updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v11 + 24LL))(
                            v11,
                            (char *)this - 8,
                            *(_QWORD *)v16);
                if ( updated < 0 )
                  goto LABEL_33;
              }
              v12 = *((_QWORD *)this + 18);
              ppidl = 0LL;
              updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *, int *))(*(_QWORD *)v12 + 104LL))(
                          v12,
                          *(_QWORD *)v16,
                          &ppidl,
                          &v19);
              if ( updated )
                goto LABEL_33;
              v10 = PKA_DELETE;
            }
            else
            {
              if ( (_DWORD)v5 != 4 )
              {
LABEL_37:
                updated = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 7)
                                                                                         + 120LL))(
                            *((_QWORD *)this + 7),
                            a2,
                            (unsigned int)v5);
                if ( updated >= 0 )
                {
                  updated = CScopeDialog::_UpdateChildren(
                              (CScopeDialog *)((char *)this - 8),
                              a2,
                              *(_DWORD *)&GUID_801cc45e_43ce_4774_b22d_f557f090d81c.Data4[4 * v5 + 4]);
                  if ( updated >= 0 )
                    updated = CScopeDialog::_UpdateScopeEnumAndBasket((CScopeDialog *)((char *)this - 8), v19);
                }
                goto LABEL_40;
              }
              *(_QWORD *)v16 = 0LL;
              updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                          ppv,
                          a2,
                          2LL,
                          2LL,
                          v7,
                          &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                          v16);
              if ( updated < 0 )
              {
LABEL_40:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                return (unsigned int)updated;
              }
              v8 = *((_QWORD *)this + 16);
              if ( v8 )
              {
                updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v8 + 24LL))(
                            v8,
                            (char *)this - 8,
                            *(_QWORD *)v16);
                if ( updated < 0 )
                  goto LABEL_33;
              }
              v9 = *((_QWORD *)this + 18);
              ppidl = 0LL;
              updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *, int *))(*(_QWORD *)v9 + 96LL))(
                          v9,
                          *(_QWORD *)v16,
                          &ppidl,
                          &v19);
              if ( updated )
                goto LABEL_33;
              v10 = PKA_APPEND;
            }
            updated = CScopeDialog::_ModifyExclusion(
                        (CScopeDialog *)((char *)this - 8),
                        v10,
                        a2,
                        (struct IScopeItem *)ppidl);
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
LABEL_33:
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
            goto LABEL_36;
          }
          v16[0] = 0;
          if ( (int)IsAutoList(a2, v6, v16) < 0 || !v16[0] || IsLibrary(a2) || (*((_BYTE *)this + 80) & 2) != 0 )
          {
            *(_QWORD *)v16 = 0LL;
            updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                        ppv,
                        a2,
                        1LL,
                        2LL,
                        v7,
                        &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                        v16);
            if ( updated < 0 )
              goto LABEL_40;
            v14 = *((_QWORD *)this + 16);
            if ( !v14
              || (updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v14 + 24LL))(
                              v14,
                              (char *)this - 8,
                              *(_QWORD *)v16),
                  updated >= 0) )
            {
              updated = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
              if ( updated >= 0 )
                updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 18) + 96LL))(
                            *((_QWORD *)this + 18),
                            *(_QWORD *)v16,
                            0LL,
                            &v19);
            }
            goto LABEL_33;
          }
          ppidl = 0LL;
          updated = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
          if ( updated < 0 )
            goto LABEL_40;
          updated = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      (HDPA *)this + 19,
                      ppidl);
          if ( updated < 0 )
          {
            ILFree(ppidl);
            goto LABEL_40;
          }
          v13 = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
        }
        updated = v13;
LABEL_36:
        if ( updated >= 0 )
          goto LABEL_37;
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)updated;
}
