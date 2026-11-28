/*
 * XREFs of ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18042A000
 * Callers:
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x18042994C (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x180429B9C (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18042AA68 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x18042B848 (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x18042C87C (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18042CAC8 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_DisplayNewScope(CScopeDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT i; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // r14d
  unsigned int v9; // r15d
  __int64 v10; // r8
  int *v11; // rsi
  __int64 v12; // rcx
  _DWORD *v13; // rax
  unsigned int v14; // r15d
  unsigned int v15; // esi
  IShellItemArray *ppsiItemArray; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+4Ch] [rbp-24h] BYREF
  struct IShellItem *v22[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ScopePicker_Folders_Rendering_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  i = CScopeDialog::_ClearControls(this);
  if ( i >= 0 )
  {
    v7 = *((_QWORD *)this + 19);
    v8 = 0;
    if ( !v7 )
      goto LABEL_23;
    punk = 0LL;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v7 + 64LL))(
          v7,
          0LL,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &punk);
    if ( i >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 18, punk);
      v22[0] = 0LL;
      v20 = 0;
      v9 = 0;
      for ( i = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v20);
            i >= 0;
            ++v9 )
      {
        if ( v9 >= v20
          || ((unsigned int (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IShellItem **))punk->lpVtbl[1].AddRef)(
               punk,
               v9,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               v22) )
        {
          break;
        }
        ppsiItemArray = 0LL;
        i = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IShellItemArray **))v22[0]->lpVtbl[1].Compare)(
              v22[0],
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &ppsiItemArray);
        if ( i >= 0 )
        {
          v21 = 0;
          i = ((__int64 (__fastcall *)(struct IShellItem *, int *))v22[0]->lpVtbl->GetParent)(v22[0], &v21);
          if ( i >= 0 )
          {
            if ( v21 == 1 )
            {
              v10 = 2LL;
              v11 = (int *)&unk_18068FF4C;
            }
            else
            {
              v10 = 4LL;
              v11 = (int *)&unk_18068FF54;
            }
            if ( (*(int (__fastcall **)(_QWORD, IShellItemArray *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                   *((_QWORD *)this + 8),
                   ppsiItemArray,
                   v10) < 0
              || (i = CScopeDialog::_UpdateChildren(this, (struct IShellItem *)ppsiItemArray, *v11), i >= 0) )
            {
              if ( !v8 )
              {
                v19 = 0LL;
                i = ((__int64 (__fastcall *)(IShellItemArray *, struct IShellItem **))ppsiItemArray->lpVtbl->GetPropertyStore)(
                      ppsiItemArray,
                      &v19);
                if ( i >= 0 )
                {
                  CScopeDialog::_MakeItemVisible(this, (struct IShellItem *)ppsiItemArray, v19);
                  ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
                }
              }
            }
            ++v8;
          }
          ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
        }
        ((void (__fastcall *)(struct IShellItem *))v22[0]->lpVtbl->Release)(v22[0]);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      if ( i >= 0 )
      {
LABEL_23:
        v12 = *((_QWORD *)this + 20);
        if ( !v12 || !*(_DWORD *)v12 )
          goto LABEL_39;
        ppsiItemArray = 0LL;
        i = SHCreateShellItemArrayFromIDLists(*(_DWORD *)v12, *(LPCITEMIDLIST **)(v12 + 8), &ppsiItemArray);
        if ( i >= 0 )
        {
          v13 = (_DWORD *)*((_QWORD *)this + 20);
          v14 = v13 ? *v13 : 0;
          v15 = 0;
          do
          {
            if ( v15 >= v14 )
              break;
            punk = 0LL;
            i = ((__int64 (__fastcall *)(IShellItemArray *, _QWORD, IUnknown **))ppsiItemArray->lpVtbl->GetItemAt)(
                  ppsiItemArray,
                  v15,
                  &punk);
            if ( i >= 0 )
            {
              v22[0] = 0LL;
              i = CScopeDialog::_FindTreeItem(this, (struct IShellItem *)punk, v22);
              if ( i >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                  *((_QWORD *)this + 8),
                  v22[0],
                  2LL);
                if ( !v8 )
                  CScopeDialog::_MakeItemVisible(this, v22[0], *((struct IShellItem **)this + 23));
                ((void (__fastcall *)(struct IShellItem *))v22[0]->lpVtbl->Release)(v22[0]);
                ++v8;
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            ++v15;
          }
          while ( i >= 0 );
          ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
          if ( i >= 0 )
LABEL_39:
            i = CScopeDialog::_UpdateBasket(this);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ScopePicker_Folders_Rendering_Stop, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  return (unsigned int)i;
}
