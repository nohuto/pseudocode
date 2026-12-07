/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     HasAnyFilter
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(CDefView *this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // rsi
  int Instance; // ebx
  __int64 v8; // rcx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct IObjectCollection *v13; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v3 = (CDefView *)((char *)this - 344);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags((__int64)this - 344) & 0x20) == 0 && (*((_DWORD *)this + 136) & 0x20000) == 0 )
  {
    if ( *((_QWORD *)this + 36) && HasAnyFilter(*((const ITEMIDLIST **)this + 58))
      || (v8 = *((_QWORD *)this + 88),
          LODWORD(v13) = 0,
          (*(void (__fastcall **)(__int64, __int64, struct IObjectCollection **))(*(_QWORD *)v8 + 24LL))(v8, 3LL, &v13),
          (_DWORD)v13) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
      {
        McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTraceId_TryHarder_Calculate_Scopes_Start, v11, 1u, &v14);
      }
      v13 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v13);
      if ( Instance >= 0 )
      {
        if ( !HasWordWheel(*((struct IShellItem **)this + 59))
          || (Instance = CDefView::_AddTryHarderItemsFromView(v3, v13), Instance >= 0) )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v13);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem(v3, v13);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v13->lpVtbl->QueryInterface)(
                           v13,
                           a2,
                           a3);
            }
          }
        }
        ((void (__fastcall *)(struct IObjectCollection *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  return (unsigned int)Instance;
}
