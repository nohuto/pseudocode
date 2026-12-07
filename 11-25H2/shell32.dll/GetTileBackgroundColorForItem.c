/*
 * XREFs of ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z
 * Callers:
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z
 * Callees:
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall GetTileBackgroundColorForItem(struct IShellItem *a1)
{
  const struct _GUID *v2; // rdx
  int AppItemForDefaultHandler; // eax
  struct IShellItem *v4; // rcx
  int TileBackgroundColorForAppItem; // ebx
  unsigned int v7; // [rsp+20h] [rbp-10h] BYREF
  void *v8; // [rsp+28h] [rbp-8h] BYREF

  v7 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  AppItemForDefaultHandler = GetAppItemForDefaultHandler(a1, v2, &v8);
  v4 = (struct IShellItem *)v8;
  if ( AppItemForDefaultHandler < 0 )
  {
    v4 = a1;
  }
  TileBackgroundColorForAppItem = _GetTileBackgroundColorForAppItem(v4, &v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( TileBackgroundColorForAppItem >= 0 )
  {
    return v7;
  }
  v8 = 0LL;
  GetUserColorPreference((__int64)&v8, 0LL);
  return GetColorFromPreference((__int64)&v8, 10LL, 0LL, 1LL);
}
