/*
 * XREFs of ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?StartMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CJumpViewExperienceManager::OnViewPropertiesChanging(
        HSTRING *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // r12d
  _QWORD *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rax
  int String; // eax
  bool IsShowingOnHover; // al
  char *v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rdx
  int v21; // eax
  int v22; // eax
  _QWORD *v23; // [rsp+20h] [rbp-60h] BYREF
  int v24; // [rsp+28h] [rbp-58h]
  __int64 v25; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+38h] [rbp-48h]
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+48h] [rbp-38h] BYREF
  struct IInspectable *v29; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v30; // [rsp+58h] [rbp-28h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v27 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v27);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = CJumpViewExperienceManager::EnsureWindowPosition((CJumpViewExperienceManager *)(this - 8), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 712LL;
      goto LABEL_5;
    }
    v23 = 0LL;
    v24 = 0;
    v7 = v27;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v27 + 48LL);
    v28 = &v23;
    v29 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v30,
           (const WCHAR **)&JumpViewExperienceEvents::Param_Title);
    v10 = v8(v7, v9[1].Reserved.Reserved1, &v29);
    v31 = 0LL;
    v11 = v28;
    RoVariant::RoVariant((RoVariant *)&v25, v29);
    v12 = v25;
    v25 = 0LL;
    LODWORD(v8) = v26;
    v26 = 0;
    RoVariant::~RoVariant((RoVariant *)&v25);
    v13 = *v11;
    *v11 = v12;
    v25 = v13;
    LODWORD(v13) = *((_DWORD *)v11 + 2);
    *((_DWORD *)v11 + 2) = (_DWORD)v8;
    v26 = v13;
    RoVariant::~RoVariant((RoVariant *)&v25);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        715LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      RoVariant::~RoVariant((RoVariant *)&v23);
      v5 = v10;
      goto LABEL_21;
    }
    if ( v23 )
    {
      v28 = v23;
      LODWORD(v29) = v24;
      WindowsDeleteString(this[46]);
      this[46] = 0LL;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v28, this + 46);
      v5 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          718LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (const char *)(unsigned int)String);
LABEL_11:
        RoVariant::~RoVariant((RoVariant *)&v23);
        goto LABEL_21;
      }
    }
    if ( *((_BYTE *)this + 464) )
    {
      *((_BYTE *)this + 464) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl) )
      {
        IsShowingOnHover = CJumpViewExperienceManager::IsShowingOnHover((CJumpViewExperienceManager *)(this - 8));
        v16 = (char *)(this + 11);
        if ( IsShowingOnHover )
        {
          v17 = CSingleViewShellExperience::Show(
                  (__int64)v16,
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
          v18 = v17;
          if ( v17 < 0 )
          {
            v5 = -2147467259;
            if ( v17 == -2147467259 )
            {
              goto LABEL_11;
            }
            v19 = 736LL;
LABEL_18:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v19,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
              (const char *)v18);
            RoVariant::~RoVariant((RoVariant *)&v23);
            v5 = v18;
            goto LABEL_21;
          }
          CJumpViewExperienceManager::StartMouseHoverHook((CJumpViewExperienceManager *)(this - 8));
        }
        else
        {
          v21 = CSingleViewShellExperience::Show(
                  (__int64)v16,
                  *((_BYTE *)this + 465) == 0
                ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4
                : 0);
          v18 = v21;
          if ( v21 < 0 )
          {
            v5 = -2147467259;
            if ( v21 == -2147467259 )
            {
              goto LABEL_11;
            }
            v19 = 742LL;
            goto LABEL_18;
          }
        }
      }
      else
      {
        v22 = CSingleViewShellExperience::Show(
                (__int64)(this + 11),
                *((_BYTE *)this + 465) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
        v18 = v22;
        if ( v22 < 0 )
        {
          v5 = -2147467259;
          if ( v22 == -2147467259 )
          {
            goto LABEL_11;
          }
          v19 = 748LL;
          goto LABEL_18;
        }
      }
    }
    RoVariant::~RoVariant((RoVariant *)&v23);
    v5 = 0;
    goto LABEL_21;
  }
  v6 = 696LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return v5;
}
