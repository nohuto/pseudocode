/*
 * XREFs of ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801B7F84
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801B4630 (-ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801B4790 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 *     ?ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801B4860 (-ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Ac.c)
 *     ?ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801B4990 (-ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801B4AC0 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801B81B0 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180158E40 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x180159BC4 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x18015A2D4 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801B7C74 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x1801B8584 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801C0084 (-SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIAct.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
        HSTRING *a1,
        struct IUnknown *a2,
        HSTRING a3,
        int a4,
        HWND hWnd,
        int a6,
        HSTRING a7,
        __int64 a8,
        HSTRING string)
{
  int v12; // edi
  BOOL v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  int v15; // r14d
  HSTRING v16; // rdi
  __int64 v17; // rbx
  HSTRING *v18; // r8
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IUnknown *v25; // [rsp+98h] [rbp+38h] BYREF
  HSTRING v26; // [rsp+A0h] [rbp+40h] BYREF

  v26 = a3;
  v25 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v12 = CoCreateInstance(
          &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
          0LL,
          4u,
          &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
          &ppv);
  if ( v12 >= 0 )
  {
    v13 = IsWindow(hWnd);
    LODWORD(v20) = a4;
    v21 = 0LL;
    v24[0] = (unsigned __int64)hWnd & -(__int64)v13;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
            &v21,
            v24,
            &a7,
            (int *)&v20);
    if ( v12 >= 0 )
    {
      v14 = v21;
      v15 = a6;
      v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))v21[13][9])(
              v21 + 13,
              `Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::s_GetSearchViewFromActivationSource'::`2'::s_SearchViewMap[a6]);
      if ( v12 >= 0 )
      {
        if ( ((v15 - 1) & 0xFFFFFFFD) == 0 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))v14[13][11])(v14 + 13, a8);
        v24[0] = 0LL;
        v12 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
                &v21,
                v24);
        if ( v12 >= 0 )
        {
          v20 = 0LL;
          v23 = (HSTRING)v24[0];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          v12 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                  &v20,
                  &v26,
                  &v25,
                  (struct IUnknown **)&v23);
          if ( v12 >= 0 )
          {
            v16 = string;
            v17 = v20;
            if ( !string
              || WindowsIsStringEmpty(string)
              || (v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 64LL))(v17, v16), v12 >= 0) )
            {
              v12 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v17);
              if ( v12 >= 0 )
              {
                WindowsDeleteString(0LL);
                v23 = 0LL;
                if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeContactActionActivationContext(
                            (Windows::ApplicationModel::Contacts::Internal *)a2,
                            (struct Windows::ApplicationModel::Activation::IActivatedEventArgs *)&v23,
                            v18) >= 0 )
                  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
                    a1,
                    v23);
                Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference((Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)a1);
                WindowsDeleteString(v23);
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v12;
}
