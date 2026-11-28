/*
 * XREFs of ClearQuickLinksForShare @ 0x18028C6F8
 * Callers:
 *     ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180116610 (-Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801168E0 (-SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18027A99C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18028C4B8 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z @ 0x18028C588 (-GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 ClearQuickLinksForShare()
{
  struct IMruDataCompare *v0; // rcx
  struct IMruDataList2 *v1; // rbx
  signed int i; // edi
  _BYTE v4[16]; // [rsp+20h] [rbp-68h] BYREF
  LPCWSTR lpFileName; // [rsp+30h] [rbp-58h]
  struct IMruDataList2 *v6; // [rsp+90h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  if ( (int)GetQuickLinkDataList(v0, &v6) >= 0 )
  {
    v1 = v6;
    for ( i = 99; i >= 0; --i )
    {
      memset_0(v4, 0, 0x58uLL);
      if ( (int)GetQuickLinkAtIndex(v1, i, (struct QUICK_LINK_INFO_PRIV *)v4) >= 0 )
      {
        if ( lpFileName )
          DeleteFileW(lpFileName);
        (*(void (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v1 + 72LL))(v1, (unsigned int)i);
      }
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  return 0LL;
}
