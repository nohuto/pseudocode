/*
 * XREFs of ClearQuickLinksForShare
 * Callers:
 *     ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  if ( (int)GetQuickLinkDataList(v0, (LPVOID *)&v6) >= 0 )
  {
    v1 = v6;
    for ( i = 99; i >= 0; --i )
    {
      memset_0(v4, 0, 0x58uLL);
      if ( (int)GetQuickLinkAtIndex(v1, i, (struct QUICK_LINK_INFO_PRIV *)v4) >= 0 )
      {
        if ( lpFileName )
        {
          DeleteFileW(lpFileName);
        }
        (*(void (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v1 + 72LL))(v1, (unsigned int)i);
      }
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  return 0LL;
}
