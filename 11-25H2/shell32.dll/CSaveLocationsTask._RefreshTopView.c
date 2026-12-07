/*
 * XREFs of ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ
 * Callees:
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EnumShellBrowsers
 */

void __fastcall CSaveLocationsTask::_RefreshTopView(CSaveLocationsTask *this, IUnknown *a2, int a3)
{
  const struct _GUID *v5; // r8
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    SHClearViewStatePropertyBag((LPCSTR)ppidl);
    ILFree(ppidl);
  }
  v7 = 0LL;
  if ( (int)_ConvertToViewResultItem(a2, 1u, v5, &v7) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v10) >= 0 )
    {
      punk = 0LL;
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v10 + 48LL))(v10, &punk) >= 0 )
      {
        pidl = 0LL;
        if ( SHGetIDListFromObject(punk, &pidl) >= 0 )
        {
          SHClearViewStatePropertyBag((LPCSTR)pidl);
          ILFree(pidl);
        }
        if ( a3 )
        {
          EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))ResetViewSettingsCallback, (__int64)v7);
        }
        EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
