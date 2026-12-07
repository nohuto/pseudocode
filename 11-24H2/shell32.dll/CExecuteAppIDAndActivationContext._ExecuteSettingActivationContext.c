/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z
 *     ?GetPCSettingsFilePath@@YAJPEAGI@Z
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        struct IShellItem2 *a3,
        struct _GUID *a4)
{
  signed int PCSettingsPathForCurrentUser; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rbx
  unsigned __int8 v10; // bl
  __int64 v11; // rcx
  __int64 v12; // rdx
  bool v13; // al
  _QWORD *v14; // rcx
  GUID *v15; // rdx
  _QWORD *v16; // rcx
  char v18; // al
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  const WCHAR *v22; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR Dst[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2F0h] [rbp+1F0h] BYREF

  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPathOut);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    PCSettingsPathForCurrentUser = GetPCSettingsFilePath(Dst);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      GetDisplayName = a3->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
      v23 = -1LL;
      v24 = -1LL;
      PCSettingsPathForCurrentUser = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, const WCHAR **))GetDisplayName)(
                                       a3,
                                       2147844096LL,
                                       &v22);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v10 = PathComparePaths((__int64)Dst, (__int64)v22);
        PCSettingsPathForCurrentUser = ((v10 | (unsigned __int8)PathComparePaths((__int64)pszPathOut, (__int64)v22)) & 8) == 0
                                     ? 0x80070005
                                     : 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        if ( !_(a4, &PCSetting::HostID::PCSettings) )
        {
          v13 = _(a4, &PCSetting::HostID::ClassicCPL);
          v15 = &PCSetting::HostID::ClassicCPLName;
          if ( v13 || _(v14, &PCSetting::HostID::ClassicCPLName) )
          {
            v18 = _(a4, v15);
            return (unsigned int)CControlPanelTasks::ExecuteTask(0LL, a2, v18, 0LL, 0);
          }
          else
          {
            if ( _(v16, &PCSetting::HostID::ProjectionUI) )
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = L"DisplaySwitch.exe";
            }
            else
            {
              if ( !_(a4, &PCSetting::HostID::CortanaSettings) )
              {
                return (unsigned int)-2147418113;
              }
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = a2;
            }
            pExecInfo.nShow = 1;
            pExecInfo.fMask = 512;
            if ( ShellExecuteExW(&pExecInfo) )
            {
              return 0;
            }
            return (unsigned int)ResultFromKnownLastError();
          }
        }
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
        v23 = -1LL;
        v24 = -1LL;
        PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(v11, (__int64 *)a3, &v22);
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
                pExecInfo.lpParameters = v22;
                pExecInfo.lpIDList = ppidl;
                if ( ShellExecuteExW(&pExecInfo) )
                {
                  PCSettingsPathForCurrentUser = 0;
                }
                else
                {
                  PCSettingsPathForCurrentUser = ResultFromKnownLastError();
                }
              }
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          else
          {
            IUnknown_SetSite((IUnknown *)ppvOut, this[5]);
            PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(
                                             (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))ppvOut,
                                             v12,
                                             v22);
            IUnknown_SetSite((IUnknown *)ppvOut, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
      }
    }
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
