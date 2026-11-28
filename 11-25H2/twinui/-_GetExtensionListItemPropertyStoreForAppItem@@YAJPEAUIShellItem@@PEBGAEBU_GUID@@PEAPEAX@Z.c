/*
 * XREFs of ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B0870
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1800A5598 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001C0CC (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802ABDA0 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180381198 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetExtensionListItemPropertyStoreForAppItem(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int AppID; // ebx
  struct IAppListItem *v8; // rbx
  __int64 (__fastcall *v9)(struct IAppListItem *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+30h] BYREF
  struct IAppListItem *v14; // [rsp+68h] [rbp+38h] BYREF

  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  *a4 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  AppID = GetAppID(a1, (unsigned __int16 **)&pv);
  if ( AppID >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    AppID = FindFirstAppItemForAppIdAndContractId((LPCWCH)pv, a2, &v14);
    if ( AppID >= 0 )
    {
      v13 = 0LL;
      v8 = v14;
      v9 = *(__int64 (__fastcall **)(struct IAppListItem *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      AppID = v9(v8, &v13);
      if ( AppID >= 0 )
      {
        v11 = 0LL;
        AppID = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(&v13, &v11);
        if ( AppID >= 0 )
          AppID = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v11 + 24LL))(
                    v11,
                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                    a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  }
  CoTaskMemFree(pv);
  return (unsigned int)AppID;
}
