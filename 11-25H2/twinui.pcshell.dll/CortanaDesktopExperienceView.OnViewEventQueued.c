/*
 * XREFs of ?OnViewEventQueued@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@CortanaDesktopExperienceView@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@URect@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAURect@63@@Z1@Z
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegionWithCustomRects@CortanaDesktopExperienceView@@AEAAJURect@Foundation@Windows@@@Z
 *     ?DismissCortanaApp@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?EnsureForegroundRightsForAmbientModeIfNeeded@CortanaDesktopExperienceView@@AEAAXXZ
 *     ?FocusNavigate@CortanaDesktopExperienceView@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDimissEnabled@CortanaDesktopExperienceView@@AEAAXE@Z
 *     ?SetZBand@CortanaDesktopExperienceView@@AEAAJW4ZBID@@@Z
 *     ?ShowBorder@CortanaDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CortanaHelpers::AllowCortanaAboveLock
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CortanaDesktopExperienceView::OnViewEventQueued(
        CortanaDesktopExperienceView *this,
        HSTRING string,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  HSTRING_HEADER *v14; // rax
  void (*v15)(void); // rax
  HSTRING_HEADER *v16; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper *v17; // rbx
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  HSTRING_HEADER *v20; // rax
  HSTRING_HEADER *v21; // rax
  HSTRING_HEADER *v22; // rax
  HSTRING_HEADER *v23; // rax
  HSTRING_HEADER *v24; // rax
  int v25; // ebx
  int v26; // eax
  HSTRING_HEADER *v27; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper *v28; // rbx
  HSTRING_HEADER *v29; // rax
  __int64 v30; // r8
  int v31; // eax
  char v33[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v34; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v39[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v35.Reserved.Reserved1 = string;
  *(_QWORD *)&v34 = WindowsGetStringRawBuffer(string, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::Start<unsigned short const *>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v39,
    (const unsigned __int16 **)&v34);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D8288);
  if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v5)
    || (v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D8278),
        Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v6))
    || (v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D8280),
        Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v7))
    || (v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82A0),
        Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v8)) )
  {
    CortanaDesktopExperienceView::FocusNavigate((__int64)this);
    goto LABEL_35;
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82A8);
  if ( !Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v9) )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D8290);
    if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v14) )
    {
      CortanaDesktopExperienceView::SetExplicitDimissEnabled(this, 0);
      v15 = *(void (**)(void))(**((_QWORD **)this + 12) + 112LL);
    }
    else
    {
      v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D8298);
      if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v16) )
      {
        v33[0] = 0;
        v17 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                a3);
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)&off_1807D82D0);
        v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v17,
                (__int64)v18[1].Reserved.Reserved1,
                v19,
                v33);
        v36 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        if ( v11 >= 0 )
        {
          CortanaDesktopExperienceView::SetExplicitDimissEnabled(this, v33[0]);
          goto LABEL_35;
        }
        v12 = (unsigned int)v11;
        v13 = 1082LL;
        goto LABEL_14;
      }
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82C0);
      if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v20) )
      {
        *((_BYTE *)this + 236) = 1;
        v15 = *(void (**)(void))(**((_QWORD **)this + 12) + 40LL);
      }
      else
      {
        v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82C8);
        if ( !Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v21) )
        {
          v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82B0);
          if ( !Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v22) )
          {
            v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82B8);
            if ( !Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v23) )
            {
              v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82E0);
              if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v24) )
              {
                v25 = 13;
                if ( (unsigned int)(*((_DWORD *)this + 35) - 3) <= 1 && *((_BYTE *)this + 242) )
                {
                  v25 = CortanaHelpers::AllowCortanaAboveLock() != 0 ? 18 : 13;
                }
                v26 = CortanaDesktopExperienceView::SetZBand((__int64)this, v25);
                if ( v26 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1262LL,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
                    (const char *)(unsigned int)v26);
                }
                CortanaDesktopExperienceView::EnsureForegroundRightsForAmbientModeIfNeeded(this);
              }
              else
              {
                v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&off_1807D82E8);
                if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&v35, (__int64)v27) )
                {
                  *(_OWORD *)&v35.Reserved.Reserved1 = 0LL;
                  v28 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
                          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                          a3);
                  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v37,
                          (const WCHAR **)&off_1807D8260);
                  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Rect>(
                    v28,
                    (HSTRING)v29[1].Reserved.Reserved1,
                    v30,
                    &v35);
                  v38 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                  v34 = *(_OWORD *)&v35.Reserved.Reserved1;
                  v31 = CortanaDesktopExperienceView::ApplyCortanaWindowRegionWithCustomRects(
                          (__int64)this,
                          (float *)&v34);
                  if ( v31 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1112LL,
                      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
                      (const char *)(unsigned int)v31);
                  }
                }
              }
              goto LABEL_35;
            }
            *((_BYTE *)this + 249) = 0;
          }
          CortanaDesktopExperienceView::ShowBorder(this, 0LL);
LABEL_35:
          wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v39);
          v11 = 0;
          goto LABEL_36;
        }
        *((_BYTE *)this + 236) = 0;
        v15 = *(void (**)(void))(**((_QWORD **)this + 12) + 48LL);
      }
    }
    v15();
    goto LABEL_35;
  }
  v10 = CortanaDesktopExperienceView::DismissCortanaApp(this);
  v11 = v10;
  if ( v10 >= 0 )
  {
    goto LABEL_35;
  }
  v12 = (unsigned int)v10;
  v13 = 1071LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)v12);
LABEL_36:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v39);
  return (unsigned int)v11;
}
