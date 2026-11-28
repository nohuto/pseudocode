/*
 * XREFs of ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x1803F9944
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800816B4 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IShellItem_IsProviderConnected(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v4; // rax
  int SyncRootInfoByPath; // eax
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  void *v8; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+58h] [rbp-A8h]
  _BYTE v11[512]; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v12[512]; // [rsp+25Ch] [rbp+15Ch] BYREF
  int v13; // [rsp+45Ch] [rbp+35Ch]
  char v14; // [rsp+460h] [rbp+360h]
  int v15; // [rsp+461h] [rbp+361h]
  __int16 v16; // [rsp+465h] [rbp+365h]
  char v17; // [rsp+467h] [rbp+367h]

  v2 = 1;
  v8 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v8);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(a1, 2147844096LL, v4) >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0;
    memset_0(v11, 0, sizeof(v11));
    memset_0(v12, 0, sizeof(v12));
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v7 = 0;
    SyncRootInfoByPath = CfGetSyncRootInfoByPath(v8, 1LL, v9, 1064LL, &v7);
    if ( (int)(SyncRootInfoByPath + 0x80000000) < 0 || SyncRootInfoByPath == -2147024662 )
      v2 = v10 != 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v8);
  return v2;
}
