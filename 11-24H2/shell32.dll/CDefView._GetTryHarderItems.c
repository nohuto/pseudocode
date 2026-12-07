/*
 * XREFs of ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetTryHarderItems(CDefView *this, const struct _GUID *a2, void **a3)
{
  int Instance; // ebx
  struct IObjectCollection *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v8);
  if ( Instance >= 0 )
  {
    Instance = CDefView::_AddTryHarderCustom(this, v8);
    if ( Instance >= 0 )
    {
      Instance = CDefView::_AddTryHarderInternetSearch((IUnknown **)this, v8, L"DRT");
      if ( Instance >= 0 )
      {
        v9 = 0;
        if ( ((int (__fastcall *)(struct IObjectCollection *, int *))v8->lpVtbl->GetCount)(v8, &v9) >= 0 && v9 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                       v8,
                       a2,
                       a3);
        }
        else
        {
          Instance = -2147467259;
        }
      }
    }
    ((void (__fastcall *)(struct IObjectCollection *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
