/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::InitializeContractEventArgs(IUnknown **a1, int a2, const wchar_t **a3, void **a4)
{
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int PackageFamilyName; // eax
  int EnterpriseId; // eax
  int v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  const wchar_t *v16; // rax
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  void *v19; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF
  HSTRING v22; // [rsp+50h] [rbp-10h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v25; // [rsp+A0h] [rbp+40h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  v25 = (__int64)&v21;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v25);
  v9 = Microsoft::WRL::AsWeak<CAppInstanceView>((__int64)a1, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    PackageFamilyName = _GetPackageFamilyName(a1[35], (unsigned __int16 **)&pv);
    v10 = PackageFamilyName;
    if ( PackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        179LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)PackageFamilyName);
LABEL_5:
      CoTaskMemFree(pv);
      goto LABEL_24;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    EnterpriseId = _GetEnterpriseId(a1[4], &string);
    v10 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        182LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_8:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_5;
    }
    v19 = 0LL;
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
LABEL_23:
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
          *a4 = v19;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          WindowsDeleteString(string);
          string = 0LL;
          CoTaskMemFree(pv);
          v10 = 0;
          goto LABEL_24;
        }
        LODWORD(v25) = CAppInstanceView::_LocalFileUpdatesAllowed(a1);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                &v19,
                &v21,
                (int *)&v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 198LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v15,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          goto LABEL_8;
        }
        v16 = L"Windows.CachedFileUpdater";
      }
      else
      {
        LODWORD(v25) = 0;
        v22 = string;
        v23 = (const WCHAR *)pv;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                &v19,
                &v21,
                (__int64 *)&v23,
                (__int64 *)&v22,
                (int *)&v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 193LL;
          goto LABEL_20;
        }
        v16 = (const wchar_t *)&stru_180428360;
      }
    }
    else
    {
      LODWORD(v25) = 0;
      v23 = (const WCHAR *)pv;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
              &v19,
              (__int64 *)&v21,
              &v23,
              (int *)&v25);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 188LL;
        goto LABEL_20;
      }
      v16 = L"Windows.FileOpenPicker";
    }
    *a3 = v16;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    176LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v9);
LABEL_24:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return v10;
}
