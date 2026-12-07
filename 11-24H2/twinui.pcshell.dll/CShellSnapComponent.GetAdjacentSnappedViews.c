/*
 * XREFs of ?GetAdjacentSnappedViews@CShellSnapComponent@@UEAAJPEAUIApplicationView@@HPEAPEAUIObjectArray@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SNTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CShellSnapComponent::GetAdjacentSnappedViews(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        int a3,
        struct IObjectArray **a4,
        struct IObjectArray **a5)
{
  int v8; // eax
  int v9; // ebx
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  const struct _GUID *v14; // rdx
  __int64 v15; // rcx
  int Instance; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  HRESULT (__fastcall *v19)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  const struct _GUID *v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  HRESULT (__fastcall *v26)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT v27; // eax
  struct IImmersiveMonitor *v28; // rdx
  int v29; // r14d
  __int64 *v30; // r15
  __int64 *v31; // rax
  __int64 v32; // rdi
  __int64 v33; // r8
  bool v34; // r9
  CEnumerableObjectCollection *v35; // rbx
  __int64 (__fastcall *v36)(CEnumerableObjectCollection *, _QWORD); // rsi
  _QWORD *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r9
  bool v40; // cc
  CEnumerableObjectCollection *v41; // rbx
  __int64 (__fastcall *v42)(CEnumerableObjectCollection *, _QWORD); // rsi
  _QWORD *v43; // rax
  __int64 v44; // [rsp+20h] [rbp-B1h]
  int v45; // [rsp+20h] [rbp-B1h]
  CEnumerableObjectCollection *v46; // [rsp+30h] [rbp-A1h] BYREF
  CEnumerableObjectCollection *v47; // [rsp+38h] [rbp-99h] BYREF
  SnapRectHelpers *v48; // [rsp+40h] [rbp-91h] BYREF
  __int64 v49; // [rsp+48h] [rbp-89h] BYREF
  int v50; // [rsp+50h] [rbp-81h]
  __int64 *v51; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v52; // [rsp+60h] [rbp-71h]
  __int64 v53; // [rsp+68h] [rbp-69h]
  __int64 v54; // [rsp+70h] [rbp-61h]
  int v55; // [rsp+78h] [rbp-59h]
  int v56; // [rsp+7Ch] [rbp-55h]
  int v57; // [rsp+80h] [rbp-51h]
  int v58; // [rsp+84h] [rbp-4Dh]
  unsigned int v59; // [rsp+88h] [rbp-49h]
  unsigned int v60; // [rsp+8Ch] [rbp-45h]
  unsigned int v61; // [rsp+90h] [rbp-41h]
  unsigned int v62; // [rsp+94h] [rbp-3Dh]
  __int64 v63; // [rsp+98h] [rbp-39h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-29h] BYREF
  __int64 *i; // [rsp+B0h] [rbp-21h]
  __int128 v67; // [rsp+B8h] [rbp-19h] BYREF
  __int128 v68; // [rsp+C8h] [rbp-9h] BYREF
  int v69; // [rsp+D8h] [rbp+7h] BYREF
  int v70; // [rsp+DCh] [rbp+Bh]
  unsigned int v71; // [rsp+E0h] [rbp+Fh]
  int v72; // [rsp+E4h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v50 = a3;
  *a4 = 0LL;
  *a5 = 0LL;
  v49 = 0LL;
  v8 = CSnappedWindowModel_CreateInstance(0LL, *((_QWORD *)this + 13), *((_QWORD *)this + 12), 1, v44, &v49);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      719LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v8);
    if ( v49 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    return (unsigned int)v9;
  }
  v11 = *(_QWORD *)a2;
  v48 = 0LL;
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, SnapRectHelpers **))(v11 + 80))(a2, &v48);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      722LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12);
LABEL_79:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
    return (unsigned int)v9;
  }
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, SnapRectHelpers *, __int64 **))(*(_QWORD *)v49 + 24LL))(v49, v48, &v51);
  v9 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      725LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v13);
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&v51);
    if ( v48 )
    {
      (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( v49 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    return (unsigned int)v9;
  }
  v46 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance(v15, v14, (void **)&v46);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v17 = (unsigned int)Instance;
    v18 = 728LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v17);
LABEL_78:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v46);
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&v51);
    goto LABEL_79;
  }
  v19 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v46;
  if ( v19 == CEnumerableObjectCollection::QueryInterface )
  {
    Interface = CEnumerableObjectCollection::QueryInterface(
                  v46,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (void **)a4);
  }
  else
  {
    Interface = v19(v46, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a4);
  }
  if ( Interface < 0 )
  {
    v9 = -2147467261;
    v17 = 2147500035LL;
    v18 = 729LL;
    goto LABEL_15;
  }
  v47 = 0LL;
  v23 = CEnumerableObjectCollection::CreateInstance(v22, v21, (void **)&v47);
  v9 = v23;
  if ( v23 < 0 )
  {
    v24 = 732LL;
LABEL_23:
    v25 = (unsigned int)v23;
    goto LABEL_24;
  }
  v26 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v47;
  if ( v26 == CEnumerableObjectCollection::QueryInterface )
  {
    v27 = CEnumerableObjectCollection::QueryInterface(v47, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a5);
  }
  else
  {
    v27 = v26(v47, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a5);
  }
  if ( v27 < 0 )
  {
    v9 = -2147467261;
    v25 = 2147500035LL;
    v24 = 733LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v25);
LABEL_77:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
    goto LABEL_78;
  }
  if ( v52 < 2 )
  {
    if ( v47 )
    {
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    if ( v46 )
    {
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v46 + 16LL))(v46);
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&v51);
    if ( v48 )
    {
      (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v48 + 16LL))(v48);
    }
    goto LABEL_93;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SNTest>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SNTest>::GetImpl'::`2'::impl,
    3u);
  if ( *((_QWORD *)this + 58) )
  {
    v68 = 0LL;
    v23 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)v48 + 88LL))(v48, &v68);
    v9 = v23;
    if ( v23 < 0 )
    {
      v24 = 746LL;
      goto LABEL_23;
    }
    v67 = 0LL;
    v23 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)a2 + 128LL))(a2, &v67);
    v9 = v23;
    if ( v23 < 0 )
    {
      v24 = 749LL;
      goto LABEL_23;
    }
    v29 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(v48, v28);
    v30 = v51;
    v31 = &v51[v52];
    for ( i = v31; ; v31 = i )
    {
      if ( v30 == v31 )
      {
        if ( v47 )
        {
          (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v47 + 16LL))(v47);
        }
        if ( v46 )
        {
          (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v46 + 16LL))(v46);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&v51);
        if ( v48 )
        {
          (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v48 + 16LL))(v48);
        }
        goto LABEL_93;
      }
      v32 = *v30;
      v63 = v32;
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)v32 + 88LL))(v32, a2) )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 48LL))(v32, &v69);
        v55 = v67 - v29;
        v62 = 2 * v29;
        v33 = v71;
        v56 = DWORD2(v67) - v29;
        v61 = 2 * v29;
        v57 = DWORD1(v67) - v29;
        v60 = 2 * v29;
        v58 = HIDWORD(v67) - v29;
        v59 = 2 * v29;
        v34 = v70 - (HIDWORD(v67) - v29) <= (unsigned int)(2 * v29);
        switch ( v50 )
        {
          case 10:
            v34 = v71 - ((_DWORD)v67 - v29) <= 2 * v29;
            break;
          case 11:
            v34 = v69 - (DWORD2(v67) - v29) <= (unsigned int)(2 * v29);
            break;
          case 12:
            v34 = v72 - (DWORD1(v67) - v29) <= (unsigned int)(2 * v29);
            break;
          case 15:
            break;
          default:
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              770LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)0x8000FFFFLL,
              v45);
        }
        if ( v34 )
        {
          v35 = v46;
          v36 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD))(*(_QWORD *)v46 + 40LL);
          v37 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 112LL))(v32, &v64);
          v9 = v36(v35, *v37);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v64);
          if ( v9 < 0 )
          {
            v38 = 775LL;
LABEL_76:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v38,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v9);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
            goto LABEL_77;
          }
        }
        else
        {
          v39 = (unsigned int)(v69 - v55);
          switch ( v50 )
          {
            case 10:
              if ( (unsigned int)v39 > v62 )
              {
                goto LABEL_72;
              }
              v40 = v69 - ((int)v68 - v29) <= (unsigned int)(2 * v29);
              break;
            case 11:
              if ( v71 - v56 > v61 )
              {
                goto LABEL_72;
              }
              v33 = v71 - (DWORD2(v68) - v29);
              v40 = (unsigned int)v33 <= 2 * v29;
              break;
            case 12:
              if ( v70 - v57 > v60 )
              {
                goto LABEL_72;
              }
              v40 = v70 - (DWORD1(v68) - v29) <= (unsigned int)(2 * v29);
              break;
            default:
              if ( v72 - v58 > v59 )
              {
                goto LABEL_72;
              }
              v40 = v72 - (HIDWORD(v68) - v29) <= (unsigned int)(2 * v29);
              break;
          }
          if ( !v40 )
          {
            v41 = v47;
            v42 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD))(*(_QWORD *)v47 + 40LL);
            v43 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64))(*(_QWORD *)v32 + 112LL))(
                              v32,
                              &v65,
                              v33,
                              v39);
            v9 = v42(v41, *v43);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v65);
            if ( v9 < 0 )
            {
              v38 = 809LL;
              goto LABEL_76;
            }
          }
        }
      }
LABEL_72:
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      ++v30;
    }
  }
  if ( v47 )
  {
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v47 + 16LL))(v47);
  }
  if ( v46 )
  {
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v46 + 16LL))(v46);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&v51);
  if ( v48 )
  {
    (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v48 + 16LL))(v48);
  }
LABEL_93:
  if ( v49 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  return 0LL;
}
