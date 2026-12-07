/*
 * XREFs of ?ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPresentationLayer@CImmersiveApp@@UEAAJPEAPEAUIApplicationPresentationLayer@@@Z
 *     ?GetSizeConstraintOverridesPhysical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppChromePolicy@CFrameApplicationPresentation@@UEAAJW4APP_CHROME_CONFIGURATION_POLICY@@@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CApplicationManager::ApplyOperation(
        CApplicationManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        struct IApplicationViewOperation *a3)
{
  unsigned int v6; // r14d
  void (__fastcall *v7)(struct IApplicationViewOperation *, __int64 *); // rbx
  void (__fastcall *v8)(struct IApplicationViewOperation *, volatile signed __int32 **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  RTL_SRWLOCK *v11; // rbx
  CApplicationManager *v12; // r13
  unsigned int First; // esi
  __int64 (__fastcall *v14)(ApplicationViewOperation *, struct tagSIZE *, struct tagSIZE *); // rax
  int SizeConstraintOverridesPhysical; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __int64 (__fastcall *v20)(CImmersiveApp *, struct IApplicationPresentationLayer **); // rax
  int PresentationLayer; // eax
  __int64 v22; // r8
  const char *v23; // r9
  unsigned int v24; // edi
  __int64 (__fastcall *v25)(__int64, int, __int64, const char *); // rax
  int v26; // eax
  CImmersiveApp *v27; // rsi
  unsigned int v28; // r15d
  __int64 (__fastcall *v29)(CImmersiveApp *, __int64, __int128 *, volatile signed __int32 *); // r10
  __int64 *v30; // rax
  __int128 *v31; // r8
  int v32; // eax
  CImmersiveApp *v33; // rcx
  volatile signed __int32 *v34; // rcx
  __int64 v35; // rcx
  int v37; // ecx
  volatile signed __int32 *v38; // rcx
  __int64 v39; // rcx
  CImmersiveApp *v40; // rcx
  volatile signed __int32 *v41; // rcx
  __int64 v42; // rcx
  CImmersiveApp *v43; // rcx
  volatile signed __int32 *v44; // rcx
  __int64 v45; // rcx
  CImmersiveApp *v46; // rcx
  volatile signed __int32 *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned __int64 v50; // r9
  int v51; // eax
  int v52; // eax
  char *v53; // r8
  __int64 v54; // [rsp+30h] [rbp-D0h]
  CImmersiveApp *v55; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v56; // [rsp+68h] [rbp-98h] BYREF
  __int64 v57; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-88h] BYREF
  struct IApplicationPresentationLayer *v59; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v60; // [rsp+88h] [rbp-78h] BYREF
  struct ISyncIAMEventHandler *v61; // [rsp+90h] [rbp-70h] BYREF
  __int64 v62; // [rsp+98h] [rbp-68h] BYREF
  int v63; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v66; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall ***v67)(__int64, int *, __int64 *); // [rsp+C0h] [rbp-40h] BYREF
  struct tagSIZE v68; // [rsp+C8h] [rbp-38h] BYREF
  struct tagSIZE v69; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v71; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v72; // [rsp+E8h] [rbp-18h] BYREF
  PSRWLOCK v73; // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v74)(__int64, int *, __int64 *); // [rsp+F8h] [rbp-8h]
  _OWORD v75[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v76; // [rsp+120h] [rbp+20h]
  int v77; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v74 = a2;
  v58 = 0;
  if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, unsigned int *))(*(_QWORD *)a3 + 168LL))(a3, &v58) >= 0 )
  {
    if ( v58 > 0x11 || (v37 = 139538, !_bittest(&v37, v58)) )
    {
      v10 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2168LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)0x80070057LL);
      return v10;
    }
  }
  else
  {
    v58 = 0;
  }
  v6 = 0;
  v63 = 0;
  if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, int *))(*(_QWORD *)a3 + 104LL))(a3, &v63) >= 0 )
  {
    v6 = 2 - (v63 != 0);
  }
  memset(v75, 0, sizeof(v75));
  v76 = 0LL;
  v77 = 0;
  LODWORD(v61) = (*(unsigned int (__fastcall **)(struct IApplicationViewOperation *, _OWORD *))(*(_QWORD *)a3 + 152LL))(
                   a3,
                   v75) >> 31;
  v57 = 0LL;
  v7 = *(void (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(*(_QWORD *)a3 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
  v7(a3, &v57);
  v56 = 0LL;
  v8 = *(void (__fastcall **)(struct IApplicationViewOperation *, volatile signed __int32 **))(*(_QWORD *)a3 + 184LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  v8(a3, &v56);
  v65 = 0LL;
  v66 = (*(unsigned int (__fastcall **)(struct IApplicationViewOperation *, __int64 *, char *))(*(_QWORD *)a3 + 120LL))(
          a3,
          &v65,
          (char *)&v65 + 4) >> 31;
  v60 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, unsigned int *))(*(_QWORD *)a3 + 136LL))(a3, &v60);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2209LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v9);
    v38 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    return v10;
  }
  v64 = 0LL;
  v11 = CApplicationManagerUtility::g_pIAMGlobals;
  v73 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v55 = 0LL;
  v12 = (CApplicationManager *)((char *)this - 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  v67 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v67);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(
            (__int64)this - 216,
            &v67,
            &v55,
            0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v67);
  if ( (First & 0x80000000) != 0 )
  {
    v49 = 2221LL;
LABEL_97:
    v50 = First;
LABEL_98:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v49,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)v50);
LABEL_108:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v73);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    return First;
  }
  v69 = 0LL;
  v68 = 0LL;
  v14 = *(__int64 (__fastcall **)(ApplicationViewOperation *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)a3 + 216LL);
  if ( v14 == ApplicationViewOperation::GetSizeConstraintOverridesPhysical )
  {
    SizeConstraintOverridesPhysical = ApplicationViewOperation::GetSizeConstraintOverridesPhysical(a3, &v69, &v68);
  }
  else
  {
    SizeConstraintOverridesPhysical = v14(a3, &v69, &v68);
  }
  First = SizeConstraintOverridesPhysical;
  if ( SizeConstraintOverridesPhysical < 0 )
  {
    v49 = 2226LL;
    goto LABEL_97;
  }
  v16 = (*(__int64 (__fastcall **)(CImmersiveApp *, struct tagSIZE, struct tagSIZE))(*(_QWORD *)v55 + 560LL))(
          v55,
          v69,
          v68);
  First = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2227LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v16);
    v40 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    if ( v11 )
    {
      ReleaseSRWLockExclusive(v11);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v41 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    return First;
  }
  v71 = 0LL;
  v70 = 0LL;
  v17 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64 *, __int64 *))(*(_QWORD *)a3 + 232LL))(
          a3,
          &v71,
          &v70);
  First = v17;
  if ( v17 < 0 )
  {
    v50 = (unsigned int)v17;
    v49 = 2231LL;
    goto LABEL_98;
  }
  v18 = (*(__int64 (__fastcall **)(CImmersiveApp *, __int64, __int64))(*(_QWORD *)v55 + 568LL))(v55, v71, v70);
  First = v18;
  if ( v18 < 0 )
  {
    v50 = (unsigned int)v18;
    v49 = 2232LL;
    goto LABEL_98;
  }
  v72 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(*(_QWORD *)a3 + 248LL))(a3, &v72) >= 0 )
  {
    v51 = (*(__int64 (__fastcall **)(CImmersiveApp *, __int64))(*(_QWORD *)v55 + 592LL))(v55, v72);
    First = v51;
    if ( v51 < 0 )
    {
      v50 = (unsigned int)v51;
      v49 = 2238LL;
      goto LABEL_98;
    }
  }
  v19 = *(_QWORD *)a3;
  v62 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(v19 + 264))(a3, &v62) >= 0 )
  {
    v52 = (*(__int64 (__fastcall **)(CImmersiveApp *, __int64, _QWORD))(*(_QWORD *)v55 + 632LL))(v55, v62, 0LL);
    if ( v52 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2251LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v52);
    }
  }
  v59 = 0LL;
  v20 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IApplicationPresentationLayer **))(*(_QWORD *)v55 + 504LL);
  v59 = 0LL;
  if ( v20 == CImmersiveApp::GetPresentationLayer )
  {
    PresentationLayer = CImmersiveApp::GetPresentationLayer(v55, &v59);
  }
  else
  {
    PresentationLayer = v20(v55, &v59);
  }
  v24 = PresentationLayer;
  if ( PresentationLayer < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2257LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)PresentationLayer);
    if ( v59 )
    {
      (*(void (__fastcall **)(struct IApplicationPresentationLayer *))(*(_QWORD *)v59 + 16LL))(v59);
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    v43 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( v11 )
    {
      ReleaseSRWLockExclusive(v11);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v44 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v45 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    return v24;
  }
  v25 = *(__int64 (__fastcall **)(__int64, int, __int64, const char *))(*(_QWORD *)v59 + 144LL);
  if ( v25 == CFrameApplicationPresentation::SetAppChromePolicy )
  {
    v26 = CFrameApplicationPresentation::SetAppChromePolicy((__int64)v59, v60, v22, v23);
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(struct IApplicationPresentationLayer *, _QWORD))v25)(v59, v60);
  }
  First = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2258LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v26);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v59);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v62);
    goto LABEL_108;
  }
  v27 = v55;
  v28 = v58;
  v29 = *(__int64 (__fastcall **)(CImmersiveApp *, __int64, __int128 *, volatile signed __int32 *))(*(_QWORD *)v55
                                                                                                  + 256LL);
  v30 = &v65;
  if ( (_BYTE)v66 )
  {
    v30 = 0LL;
  }
  v31 = v75;
  if ( (_BYTE)v61 )
  {
    v31 = 0LL;
  }
  HIDWORD(v54) = 0;
  if ( (char *)v29 == (char *)CImmersiveApp::SetViewPosition )
  {
    v32 = CImmersiveApp::SetViewPosition((__int64)v55, v57, v31, v56, v6, *((_DWORD *)this + 186), 0LL, v30, 1u, v58);
  }
  else
  {
    v32 = v29(v55, v57, v31, v56);
  }
  v24 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4251LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v32);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2271LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)v24);
    if ( v59 )
    {
      (*(void (__fastcall **)(struct IApplicationPresentationLayer *))(*(_QWORD *)v59 + 16LL))(v59);
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    v46 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v46 + 16LL))(v46);
    }
    if ( v11 )
    {
      ReleaseSRWLockExclusive(v11);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v47 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v48 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    return v24;
  }
  if ( v28 && ((*(__int64 (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v27 + 280LL))(v27) & 2) != 0 )
  {
    v61 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(v12, &v61) >= 0 )
    {
      v53 = (char *)v12 + 248;
      if ( this == (CApplicationManager *)216 )
      {
        v53 = 0LL;
      }
      LODWORD(v54) = 1;
      (*(void (__fastcall **)(struct ISyncIAMEventHandler *, _QWORD, char *, __int64 (__fastcall ***)(__int64, int *, __int64 *), unsigned int, int, __int64))(*(_QWORD *)v61 + 24LL))(
        v61,
        0LL,
        v53,
        v74,
        v28,
        5,
        v54);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
  }
  if ( v59 )
  {
    (*(void (__fastcall **)(struct IApplicationPresentationLayer *))(*(_QWORD *)v59 + 16LL))(v59);
  }
  if ( v62 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v33 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( v11 )
  {
    ReleaseSRWLockExclusive(v11);
  }
  if ( v64 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  v34 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  return 0LL;
}
