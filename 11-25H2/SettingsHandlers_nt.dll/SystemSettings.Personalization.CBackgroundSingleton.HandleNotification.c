/*
 * XREFs of ?HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshowFolder@23@@Z
 *     ?GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::CBackgroundSingleton::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  HANDLE v5; // rax
  LONG v6; // ebx
  __int64 v7; // rdx
  SystemSettings::Personalization::CSlideshowFolder *v8; // rcx
  ITEMIDLIST *v9; // rbx
  HRESULT v10; // esi
  int v11; // eax
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LONG plEvent; // [rsp+80h] [rbp+30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp+38h] BYREF

  LOBYTE(v5) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
                 (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
                 a2,
                 a3);
  if ( (_BYTE)v5 )
  {
    if ( *(_DWORD *)(a2 + 8) == 1027 )
    {
      pppidl = 0LL;
      plEvent = 0;
      v5 = SHChangeNotification_Lock(*(HANDLE *)(a2 + 16), *(_DWORD *)(a2 + 24), &pppidl, &plEvent);
      if ( v5 )
      {
        v6 = plEvent;
        LOBYTE(v5) = SHChangeNotification_Unlock(v5);
        if ( (v6 & 0x20010) != 0 )
        {
          pidl = 0LL;
          LODWORD(v5) = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderAtIndex(
                          (SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 32),
                          v7,
                          (struct SystemSettings::Personalization::CSlideshowFolder **)&pidl);
          if ( (int)v5 >= 0 )
          {
            v8 = (SystemSettings::Personalization::CSlideshowFolder *)pidl;
            if ( pidl )
            {
              pidl = 0LL;
              LODWORD(v5) = SystemSettings::Personalization::CSlideshowFolder::GetPIDL(v8, (struct _ITEMIDLIST **)&pidl);
              if ( (int)v5 >= 0 )
              {
                v9 = (ITEMIDLIST *)pidl;
                if ( pidl )
                {
                  ppv = 0LL;
                  ppidlLast = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  v10 = SHBindToFolderIDListParentEx(
                          0LL,
                          v9,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &ppv,
                          &ppidlLast);
                  if ( v10 >= 0 )
                  {
                    LODWORD(pidl) = 0x1000000;
                    v10 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, LPCITEMIDLIST *))(*(_QWORD *)ppv + 72LL))(
                            ppv,
                            1LL,
                            &ppidlLast,
                            &pidl);
                  }
                  ILFree(v9);
                  if ( v10 < 0 )
                  {
                    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 56LL))(a1 - 8);
                    if ( v11 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        662LL,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
                        (const char *)(unsigned int)v11);
                    }
                    SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification((SystemSettings::Personalization::CBackgroundSingleton *)(a1 - 240));
                  }
                  LOBYTE(v5) = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)v5;
}
