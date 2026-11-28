/*
 * XREFs of ?HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@DataModel@3@@Z @ 0x18019B420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x180129214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x18019CAF4 (-RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshowFolder@23@@Z @ 0x18019E854 (-GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshow.c)
 *     ?GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801AC6CC (-GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::CBackgroundSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  HANDLE v4; // rax
  LONG v5; // ebx
  unsigned int v6; // edx
  SystemSettings::Personalization::CSlideshowFolder *v7; // rcx
  ITEMIDLIST *v8; // rbx
  HRESULT v9; // edi
  int v10; // eax
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LONG plEvent; // [rsp+80h] [rbp+30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp+38h] BYREF

  LOBYTE(v4) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl);
  if ( (_BYTE)v4 )
  {
    if ( *(_DWORD *)(a2 + 8) == 1027 )
    {
      pppidl = 0LL;
      plEvent = 0;
      v4 = SHChangeNotification_Lock(*(HANDLE *)(a2 + 16), *(_DWORD *)(a2 + 24), &pppidl, &plEvent);
      if ( v4 )
      {
        v5 = plEvent;
        LOBYTE(v4) = SHChangeNotification_Unlock(v4);
        if ( (v5 & 0x20010) != 0 )
        {
          pidl = 0LL;
          LODWORD(v4) = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderAtIndex(
                          (SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 32),
                          v6,
                          (struct SystemSettings::Personalization::CSlideshowFolder **)&pidl);
          if ( (int)v4 >= 0 )
          {
            v7 = (SystemSettings::Personalization::CSlideshowFolder *)pidl;
            if ( pidl )
            {
              pidl = 0LL;
              LODWORD(v4) = SystemSettings::Personalization::CSlideshowFolder::GetPIDL(v7, (struct _ITEMIDLIST **)&pidl);
              if ( (int)v4 >= 0 )
              {
                v8 = (ITEMIDLIST *)pidl;
                if ( pidl )
                {
                  ppv = 0LL;
                  ppidlLast = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  v9 = SHBindToFolderIDListParentEx(
                         0LL,
                         v8,
                         0LL,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         &ppv,
                         &ppidlLast);
                  if ( v9 >= 0 )
                  {
                    LODWORD(pidl) = 0x1000000;
                    v9 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, LPCITEMIDLIST *))(*(_QWORD *)ppv + 72LL))(
                           ppv,
                           1LL,
                           &ppidlLast,
                           &pidl);
                  }
                  ILFree(v8);
                  if ( v9 < 0 )
                  {
                    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 56LL))(a1 - 8);
                    if ( v10 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x296,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
                        (const char *)(unsigned int)v10);
                    SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification((SystemSettings::Personalization::CBackgroundSingleton *)(a1 - 240));
                  }
                  LOBYTE(v4) = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)v4;
}
