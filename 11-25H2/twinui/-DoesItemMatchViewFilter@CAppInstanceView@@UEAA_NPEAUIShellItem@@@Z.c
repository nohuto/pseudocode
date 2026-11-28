/*
 * XREFs of ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x18028B740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18010C3D8 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18028B828 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CAppInstanceView::DoesItemMatchViewFilter(CAppInstanceView *this, struct IShellItem *a2)
{
  char v4; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 *v6; // rax
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, __int64, GUID *, __int64 *); // rdi
  __int64 *v9; // rax
  struct IPropertyInfoProvider *v10; // r9
  struct IQueryContinue *v12; // [rsp+20h] [rbp-28h]
  struct IPropertyStore *v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    v14 = 0LL;
    v13 = 0LL;
    if ( !*((_QWORD *)this + 26)
      || (QueryInterface = a2->lpVtbl->QueryInterface,
          v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v14),
          ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            v6) >= 0)
      && (v7 = v14,
          v8 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 64LL),
          v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v13),
          v8(v7, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v9) >= 0)
      && (unsigned int)DoesPropertyStoreMatchFilter(v13, *((struct IFilterCondition **)this + 26), a2, v10, v12) )
    {
      v4 = 1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  return v4;
}
