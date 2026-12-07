/*
 * XREFs of _CacheAppIDInIDList
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEFBU_ITEMIDLIST@@PEAPEFAU3@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEFAU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callees:
 *     ?_GetAppIDFromIDList@@YAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@PEAPEAGPEAH@Z
 *     ?ILAppendHiddenStringW@@YAPEFAU_ITEMIDLIST@@PEFAU1@W4IDLHID@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CacheAppIDInIDList(struct _ITEMIDLIST *a1, struct _ITEMIDLIST **a2)
{
  HRESULT Instance; // ebx
  struct _ITEMIDLIST *v5; // rax
  void *v6; // rcx
  struct _ITEMIDLIST *v7; // rbx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct IApplicationResolver *v10; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)&v10);
  if ( Instance >= 0 )
  {
    pv = 0LL;
    if ( (int)_GetAppIDFromIDList(v10, a1, (unsigned __int16 **)&pv, 0LL) < 0 )
    {
      *a2 = a1;
    }
    else
    {
      v5 = ILAppendHiddenStringW(a1, -1091633123, (WCHAR *)pv);
      v6 = pv;
      v7 = v5;
      *a2 = v5;
      CoTaskMemFree(v6);
      Instance = v7 == 0LL ? 0x8007000E : 0;
    }
    (*(void (__fastcall **)(struct IApplicationResolver *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Instance;
}
