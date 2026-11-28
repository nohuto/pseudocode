/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D170
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18009D2D4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1802E233C (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB414 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EC414 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EC53C (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     HasAnyFilter @ 0x18052ED7C (HasAnyFilter.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(struct IShellItem **this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // rsi
  int Instance; // ebx
  struct IShellItem *v8; // rcx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct IObjectCollection *v13; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v3 = (CDefView *)(this - 43);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags(this - 43) & 0x20) == 0 && ((_DWORD)this[68] & 0x20000) == 0 )
  {
    if ( this[36] && (unsigned int)HasAnyFilter(this[58])
      || (v8 = this[88],
          LODWORD(v13) = 0,
          ((void (__fastcall *)(struct IShellItem *, __int64, struct IObjectCollection **))v8->lpVtbl->BindToHandler)(
            v8,
            3LL,
            &v13),
          (_DWORD)v13) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
        McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTraceId_TryHarder_Calculate_Scopes_Start, v11, 1LL);
      v13 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v13);
      if ( Instance >= 0 )
      {
        if ( !(unsigned int)HasWordWheel(this[59])
          || (Instance = CDefView::_AddTryHarderItemsFromView(v3, v13), Instance >= 0) )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v13);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem(v3, v13);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v13->lpVtbl->QueryInterface)(
                           v13,
                           a2,
                           a3);
          }
        }
        ((void (__fastcall *)(struct IObjectCollection *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  return (unsigned int)Instance;
}
