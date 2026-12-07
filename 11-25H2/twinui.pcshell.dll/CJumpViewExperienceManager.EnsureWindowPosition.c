/*
 * XREFs of ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4EDGEUI_TRAYSTUCKPLACE@@AEAU2@@Z
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z
 *     ?GetMonitorInformation@CJumpViewExperienceManager@@AEBAJUtagPOINT@@AEAUtagRECT@@AEAIAEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CJumpViewExperienceManager::EnsureWindowPosition(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // r12d
  void *v12; // rbx
  void *v13; // rax
  RoVariant *v14; // rcx
  __int64 v15; // r8
  RoVariant *v16; // rcx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v19; // rax
  HSTRING_HEADER *v20; // rsi
  void *v21; // rbx
  PVOID Reserved1; // rax
  int Int32; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, PVOID, LONG *); // rdi
  HSTRING_HEADER *v26; // rax
  __int64 v27; // rsi
  HSTRING_HEADER *v28; // rbx
  HSTRING_HEADER *v29; // rax
  int v30; // eax
  int MonitorInformation; // eax
  struct tagRECT v32; // xmm6
  int v33; // eax
  int v34; // eax
  struct tagRECT v36; // [rsp+38h] [rbp-D0h] BYREF
  void *v37; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h]
  HSTRING_HEADER *v39; // [rsp+58h] [rbp-B0h] BYREF
  struct IInspectable *v40; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+70h] [rbp-98h] BYREF
  int v43; // [rsp+74h] [rbp-94h] BYREF
  int v44[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagPOINT v45; // [rsp+80h] [rbp-88h]
  int v46; // [rsp+88h] [rbp-80h] BYREF
  int v47; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v48; // [rsp+90h] [rbp-78h] BYREF
  void *v49; // [rsp+98h] [rbp-70h] BYREF
  LONG v50; // [rsp+A0h] [rbp-68h]
  HSTRING_HEADER v51; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-48h]
  struct tagRECT v53; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER v54; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v55; // [rsp+F0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  if ( !*((_QWORD *)a2 + 3) )
  {
    return 0LL;
  }
  v41 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v41);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 960LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)v6);
    goto LABEL_34;
  }
  v49 = 0LL;
  v50 = 0;
  v8 = v41;
  v9 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v41 + 48LL);
  v39 = (HSTRING_HEADER *)&v49;
  v40 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v51,
          (const WCHAR **)&JumpViewExperienceEvents::Param_Position);
  v11 = v9(v8, v10[1].Reserved.Reserved1, &v40);
  v52 = 0LL;
  RoVariant::RoVariant((RoVariant *)&v37, v40);
  v12 = v37;
  v37 = 0LL;
  LODWORD(v9) = v38;
  LODWORD(v38) = 0;
  RoVariant::~RoVariant((RoVariant *)&v37);
  v13 = v49;
  v49 = v12;
  *(_QWORD *)&v36.left = v13;
  LODWORD(v13) = v50;
  v50 = (int)v9;
  v36.right = (int)v13;
  RoVariant::~RoVariant((RoVariant *)&v36);
  if ( v11 >= 0 )
  {
    *(_QWORD *)&v36.left = v49;
    v36.right = v50;
    v45 = 0LL;
    v48 = 0LL;
    v5 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&v36);
    if ( v5 < 0 || (v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 184LL))(v15, &v48), v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        966LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      v16 = (RoVariant *)&v49;
LABEL_10:
      RoVariant::~RoVariant(v16);
      goto LABEL_34;
    }
    v45.x = (int)*(float *)&v48;
    v45.y = (int)*((float *)&v48 + 1);
    RoVariant::~RoVariant((RoVariant *)&v49);
    v51.Reserved.Reserved1 = 0LL;
    *(_DWORD *)&v51.Reserved.Reserved2[8] = 0;
    v17 = v41;
    v18 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v41 + 48LL);
    v39 = &v51;
    v40 = 0LL;
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v54,
            (const WCHAR **)&JumpViewExperienceEvents::Param_HorizontalAlign);
    v11 = v18(v17, v19[1].Reserved.Reserved1, &v40);
    v55 = 0LL;
    v20 = v39;
    RoVariant::RoVariant((RoVariant *)&v37, v40);
    v21 = v37;
    v37 = 0LL;
    LODWORD(v18) = v38;
    LODWORD(v38) = 0;
    RoVariant::~RoVariant((RoVariant *)&v37);
    Reserved1 = v20->Reserved.Reserved1;
    v20->Reserved.Reserved1 = v21;
    *(_QWORD *)&v36.left = Reserved1;
    LODWORD(Reserved1) = *(_DWORD *)&v20->Reserved.Reserved2[8];
    *(_DWORD *)&v20->Reserved.Reserved2[8] = (_DWORD)v18;
    v36.right = (int)Reserved1;
    RoVariant::~RoVariant((RoVariant *)&v36);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        975LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      v14 = (RoVariant *)&v51;
      goto LABEL_6;
    }
    v46 = 0;
    *(_QWORD *)&v36.left = v51.Reserved.Reserved1;
    v36.right = *(_DWORD *)&v51.Reserved.Reserved2[8];
    Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v36, &v46);
    v5 = Int32;
    if ( Int32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        978LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)Int32);
      v16 = (RoVariant *)&v51;
      goto LABEL_10;
    }
    RoVariant::~RoVariant((RoVariant *)&v51);
    v37 = 0LL;
    LODWORD(v38) = 0;
    v24 = v41;
    v25 = *(__int64 (__fastcall **)(__int64, PVOID, LONG *))(*(_QWORD *)v41 + 48LL);
    *(_QWORD *)&v36.left = &v37;
    *(_QWORD *)&v36.right = 0LL;
    v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v54,
            (const WCHAR **)&JumpViewExperienceEvents::Param_VerticalAlign);
    v11 = v25(v24, v26[1].Reserved.Reserved1, &v36.right);
    v55 = 0LL;
    v27 = *(_QWORD *)&v36.left;
    RoVariant::RoVariant((RoVariant *)&v39, *(struct IInspectable **)&v36.right);
    v28 = v39;
    v39 = 0LL;
    LODWORD(v25) = (_DWORD)v40;
    LODWORD(v40) = 0;
    RoVariant::~RoVariant((RoVariant *)&v39);
    v29 = *(HSTRING_HEADER **)v27;
    *(_QWORD *)v27 = v28;
    v39 = v29;
    LODWORD(v29) = *(_DWORD *)(v27 + 8);
    *(_DWORD *)(v27 + 8) = (_DWORD)v25;
    LODWORD(v40) = (_DWORD)v29;
    RoVariant::~RoVariant((RoVariant *)&v39);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        985LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      v14 = (RoVariant *)&v37;
      goto LABEL_6;
    }
    v47 = 0;
    *(_QWORD *)&v36.left = v37;
    v36.right = v38;
    v30 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v36, &v47);
    v5 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        988LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v30);
      v16 = (RoVariant *)&v37;
      goto LABEL_10;
    }
    RoVariant::~RoVariant((RoVariant *)&v37);
    v36 = 0LL;
    v42 = 0;
    MonitorInformation = CJumpViewExperienceManager::GetMonitorInformation(
                           this,
                           v45,
                           &v36,
                           &v42,
                           (CJumpViewExperienceManager *)((char *)this + 504));
    v5 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v6 = (unsigned int)MonitorInformation;
      v7 = 997LL;
      goto LABEL_33;
    }
    v32 = v36;
    *(struct tagRECT *)((char *)this + 532) = v36;
    v43 = 0;
    v44[0] = 0;
    ExperienceManagerUtils::ScaleByDPI(
      (struct CSingleViewShellExperience *)((char *)a2 + 44),
      (const struct Windows::Foundation::Size *)v42,
      &v43,
      v44);
    if ( v43 <= 0 || v44[0] <= 0 )
    {
      v5 = -2147024809;
      v6 = 2147942487LL;
      v7 = 1007LL;
      goto LABEL_33;
    }
    v53 = 0LL;
    v36 = v32;
    v33 = CJumpViewExperienceManager::CalcWindowPosition(
            &v36.left,
            *(_QWORD *)&v45,
            v43,
            v44[0],
            *((_DWORD *)this + 126),
            &v53);
    v5 = v33;
    if ( v33 < 0 )
    {
      v6 = (unsigned int)v33;
      v7 = 1010LL;
      goto LABEL_33;
    }
    v34 = CSingleViewShellExperience::SetPosition(a2, &v53);
    v5 = v34;
    if ( v34 < 0 )
    {
      v6 = (unsigned int)v34;
      v7 = 1011LL;
      goto LABEL_33;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl) )
    {
      if ( CJumpViewExperienceManager::IsShowingOnHover(this) )
      {
        *(struct tagRECT *)((char *)&g_hoverState + 4) = v53;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    963LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  v14 = (RoVariant *)&v49;
LABEL_6:
  RoVariant::~RoVariant(v14);
  v5 = v11;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  return (unsigned int)v5;
}
