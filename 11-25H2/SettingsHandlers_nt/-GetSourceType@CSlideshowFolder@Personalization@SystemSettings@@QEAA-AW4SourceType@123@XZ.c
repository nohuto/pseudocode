/*
 * XREFs of ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x180208BD0
 * Callers:
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801F9F88 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208A90 (-GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x1801F9058 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetSourceType(__int64 a1)
{
  const unsigned __int16 *v2; // rdx
  PWSTR v3; // rcx
  int v4; // eax
  PWSTR ppszName; // [rsp+50h] [rbp+20h] BYREF
  void *ppv; // [rsp+58h] [rbp+28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp+30h] BYREF

  if ( !*(_DWORD *)(a1 + 232) )
  {
    *(_DWORD *)(a1 + 232) = 1;
    ppv = 0LL;
    ppidlLast = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHBindToFolderIDListParentEx(
           0LL,
           *(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &ppv,
           &ppidlLast) >= 0 )
    {
      LODWORD(ppszName) = 0x1000000;
      if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, PWSTR *))(*(_QWORD *)ppv + 72LL))(
             ppv,
             1LL,
             &ppidlLast,
             &ppszName) >= 0 )
      {
        ppszName = 0LL;
        if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL), SIGDN_FILESYSPATH, &ppszName) >= 0 )
        {
          v3 = ppszName;
          if ( ppszName && *ppszName )
          {
            v4 = SystemSettings::Personalization::IsCloudBrandNameFolder(ppszName, v2) + 1;
            v3 = ppszName;
          }
          else
          {
            v4 = 3;
          }
          *(_DWORD *)(a1 + 232) = v4;
          CoTaskMemFree(v3);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return *(unsigned int *)(a1 + 232);
}
