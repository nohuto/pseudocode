/*
 * XREFs of ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x1802B8900
 * Callers:
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x1802B864C (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019CCD8 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A6960 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802B4D80 (BindCtx_CreateWithObjectParam_2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdateManager::_SetInitialLocation(
        IUnknown **this,
        IUnknown *a2,
        __int64 a3,
        ITEMIDLIST *a4)
{
  int UpdateInformation; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  CDummyUnknown *v8; // rcx
  IShellItem *psiParent; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+78h] [rbp+28h] BYREF

  string[0] = 0LL;
  UpdateInformation = GetUpdateInformation(a2, 0LL, string, a4);
  if ( UpdateInformation >= 0 )
  {
    psiParent = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psiParent);
    UpdateInformation = SHGetKnownFolderItem(
                          &FOLDERID_AppsFolder,
                          KF_FLAG_DONT_VERIFY,
                          0LL,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&psiParent);
    if ( UpdateInformation >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      UpdateInformation = SHCreateItemFromRelativeName(
                            psiParent,
                            StringRawBuffer,
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&punk);
      if ( UpdateInformation >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        UpdateInformation = BindCtx_CreateWithObjectParam_2(v8, v7, &v14);
        if ( UpdateInformation >= 0 )
        {
          v11 = 0LL;
          UpdateInformation = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&punk,
                                &v11);
          if ( UpdateInformation >= 0 )
          {
            UpdateInformation = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 96LL))(v11, v14);
            if ( UpdateInformation >= 0 )
            {
              IUnknown_Set(this + 14, punk);
              IUnknown_Set(this + 16, punk);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psiParent);
  }
  Windows::Internal::String::~String(string);
  return (unsigned int)UpdateInformation;
}
