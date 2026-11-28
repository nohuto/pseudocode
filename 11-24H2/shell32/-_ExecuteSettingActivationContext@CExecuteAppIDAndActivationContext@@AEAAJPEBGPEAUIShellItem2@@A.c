/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18033E52C
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x18033DD70 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18045E1D8 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18057C898 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180595810 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     ?GetPCSettingsFilePath@@YAJPEAGI@Z @ 0x180595AA8 (-GetPCSettingsFilePath@@YAJPEAGI@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x180595B38 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        struct IShellItem2 *a3,
        struct _GUID *a4)
{
  unsigned int v8; // edx
  HRESULT PCSettingsPathForCurrentUser; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rbx
  unsigned __int8 v11; // bl
  __int64 v12; // rcx
  __int64 v13; // rdx
  bool v14; // al
  _QWORD *v15; // rcx
  GUID *v16; // rdx
  _QWORD *v17; // rcx
  bool v19; // al
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  const WCHAR *v23; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR Dst[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2F0h] [rbp+1F0h] BYREF

  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPathOut, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    PCSettingsPathForCurrentUser = GetPCSettingsFilePath(Dst, v8);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      GetDisplayName = a3->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
      v24 = -1LL;
      v25 = -1LL;
      PCSettingsPathForCurrentUser = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, const WCHAR **))GetDisplayName)(
                                       a3,
                                       2147844096LL,
                                       &v23);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v11 = PathComparePaths(Dst, v23);
        PCSettingsPathForCurrentUser = ((v11 | (unsigned __int8)PathComparePaths(pszPathOut, v23)) & 8) == 0
                                     ? 0x80070005
                                     : 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        if ( !_(a4, &PCSetting::HostID::PCSettings) )
        {
          v14 = _(a4, &PCSetting::HostID::ClassicCPL);
          v16 = &PCSetting::HostID::ClassicCPLName;
          if ( v14 || _(v15, &PCSetting::HostID::ClassicCPLName) )
          {
            v19 = _(a4, v16);
            return (unsigned int)CControlPanelTasks::ExecuteTask(0LL, a2, v19, 0LL, 0);
          }
          else
          {
            if ( _(v17, &PCSetting::HostID::ProjectionUI) )
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = L"DisplaySwitch.exe";
            }
            else
            {
              if ( !_(a4, &PCSetting::HostID::CortanaSettings) )
                return (unsigned int)-2147418113;
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = a2;
            }
            pExecInfo.nShow = 1;
            pExecInfo.fMask = 512;
            if ( ShellExecuteExW(&pExecInfo) )
              return 0;
            return (unsigned int)ResultFromKnownLastError();
          }
        }
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
        v24 = -1LL;
        v25 = -1LL;
        PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(v12, a3, &v23);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 this[5],
                 &CLSID_ApplicationActivationManager,
                 &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                 &ppvOut) < 0 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            PCSettingsPathForCurrentUser = SHCreateItemInKnownFolder(
                                             &FOLDERID_AppsFolder,
                                             0,
                                             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             (void **)&punk);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              ppidl = 0LL;
              PCSettingsPathForCurrentUser = SHGetIDListFromObject(punk, &ppidl);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 67108876;
                pExecInfo.nShow = 1;
                pExecInfo.lpParameters = v23;
                pExecInfo.lpIDList = ppidl;
                if ( ShellExecuteExW(&pExecInfo) )
                  PCSettingsPathForCurrentUser = 0;
                else
                  PCSettingsPathForCurrentUser = ResultFromKnownLastError();
              }
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          else
          {
            IUnknown_SetSite((IUnknown *)ppvOut, this[5]);
            PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(ppvOut, v13, v23);
            IUnknown_SetSite((IUnknown *)ppvOut, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
      }
    }
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
