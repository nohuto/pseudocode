/*
 * XREFs of ?PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?CreateEnsuredApplication@CApplicationManager@@UEAAJPEBG_KPEAPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??$_InsertAt@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$QueueViewManagementTask@V_lambda_e3476b40c3599fe2d8be82ea48422b91_@@@CIAMGlobals@@QEAAJ$$QEAV_lambda_e3476b40c3599fe2d8be82ea48422b91_@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@VCGlomCollection@CActivationBasedAppAndGlomCollection@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardCompareHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardMergeHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@@@QEAAJ_K0@Z
 *     ?_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEBGPEAPEAVCGlomCollection@1@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?RemoveAt@?$CTSimpleArray@VCGlomCollection@CActivationBasedAppAndGlomCollection@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardCompareHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardMergeHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CActivationBasedAppAndGlomCollection::PositionNewCreatedApp(
        CActivationBasedAppAndGlomCollection *this,
        __int64 *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r13
  __int64 *lpVtbl; // r14
  CActivationBasedAppAndGlomCollection *v5; // r15
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD **); // rdi
  struct CActivationBasedAppAndGlomCollection::CGlomCollection *v7; // rsi
  __int64 v8; // r12
  __int64 (__fastcall *v9)(_QWORD, GUID *, _QWORD **); // rbx
  int GlomCollection; // ebx
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  _QWORD *v13; // rcx
  int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rcx
  _QWORD *v19; // rcx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v22; // rax
  int v23; // eax
  IUnknownVtbl *v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  IUnknownVtbl *v27; // rcx
  char *v28; // r14
  _QWORD *v29; // r15
  char *v30; // r13
  __int64 v31; // rcx
  __int64 v32; // rdi
  struct CActivationBasedAppAndGlomCollection::CGlomCollection *v33; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v34; // [rsp+28h] [rbp-40h] BYREF
  IUnknownVtbl *v35; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v37; // [rsp+48h] [rbp-20h]
  int v38; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  struct IUnknown v41; // [rsp+B8h] [rbp+50h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp+58h]
  _QWORD *v43; // [rsp+C8h] [rbp+60h] BYREF

  v42 = a3;
  v41.lpVtbl = (IUnknownVtbl *)a2;
  v3 = a3;
  lpVtbl = a2;
  v5 = this;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **))*a2;
  v7 = 0LL;
  v33 = 0LL;
  v8 = 0LL;
  v34 = 0LL;
  v43 = 0LL;
  v9 = **v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
  GlomCollection = v9(v6, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v43);
  if ( GlomCollection >= 0 )
  {
    pv[0] = 0LL;
    pv[1] = 0LL;
    *(_QWORD *)&v37 = 0LL;
    v12 = *v43;
    pv[1] = (LPVOID)-1LL;
    *(_QWORD *)&v37 = -1LL;
    GlomCollection = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v12 + 32))(v43, pv);
    if ( GlomCollection >= 0 )
    {
      GlomCollection = CActivationBasedAppAndGlomCollection::_GetGlomCollection(
                         v5,
                         (const unsigned __int16 *)pv[0],
                         &v33,
                         &v34);
      v7 = v33;
      v8 = v34;
    }
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
      pv[0] = 0LL;
    }
    pv[1] = 0LL;
    *(_QWORD *)&v37 = 0LL;
  }
  v13 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
  }
  if ( GlomCollection >= 0 )
  {
    goto LABEL_10;
  }
  *(_OWORD *)pv = 0LL;
  v37 = 0LL;
  v38 = 2;
  v28 = (char *)v5 + 40;
  v8 = 0LL;
  v14 = 0;
  v29 = (_QWORD *)((char *)v5 + 48);
  v30 = v28;
  if ( *v29 != *((_QWORD *)v28 + 3) )
  {
    goto LABEL_41;
  }
  v14 = CTSimpleArray<CActivationBasedAppAndGlomCollection::CGlomCollection,4294967294,CTPolicyCoTaskMem<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardCompareHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardMergeHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>>::_EnsureCapacity(
          v28,
          *v29 + 1LL,
          v11);
  if ( v14 >= 0 )
  {
    v30 = (char *)this + 40;
LABEL_41:
    v31 = (*v29)++;
    v32 = *(_QWORD *)v28 + 40 * v31;
    if ( v32 )
    {
      *(_QWORD *)v32 = 0LL;
      *(_QWORD *)(v32 + 8) = 0LL;
      *(_QWORD *)(v32 + 16) = 0LL;
      *(_QWORD *)(v32 + 24) = 0LL;
      *(_OWORD *)pv = 0LL;
      *((_QWORD *)&v37 + 1) = 0LL;
      CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll(v32);
      *(_QWORD *)v32 = 0LL;
      *(_QWORD *)(v32 + 8) = 0LL;
      *(_QWORD *)(v32 + 24) = 0LL;
      *(_DWORD *)(v32 + 32) = 2;
      v28 = v30;
    }
    v8 = *v29 - 1LL;
    v7 = (struct CActivationBasedAppAndGlomCollection::CGlomCollection *)(*(_QWORD *)v28 + 40 * (*v29 - 1LL));
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)pv);
  if ( v14 < 0 )
  {
    goto LABEL_18;
  }
  lpVtbl = (__int64 *)v41.lpVtbl;
  v5 = this;
  v3 = v42;
LABEL_10:
  v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::_InsertAt<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal> const &>(
          v7,
          lpVtbl,
          *((_QWORD *)v7 + 1));
  if ( v14 >= 0
    && (v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*lpVtbl + 160LL))(*lpVtbl), v15 >= *((_DWORD *)v7 + 8)) )
  {
    *((_DWORD *)v7 + 8) = v15 + 1;
  }
  else if ( v14 < 0 )
  {
LABEL_18:
    if ( v7 && !*((_QWORD *)v7 + 1) )
    {
      CTSimpleArray<CActivationBasedAppAndGlomCollection::CGlomCollection,4294967294,CTPolicyCoTaskMem<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardCompareHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardMergeHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>>::RemoveAt(
        (_QWORD *)this + 5,
        v8);
    }
    return (unsigned int)v14;
  }
  v14 = 0;
  v16 = *((_QWORD *)v5 + 2);
  if ( v16 != *((_QWORD *)v5 + 4)
    || (v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::_EnsureCapacity(
                (__int64)v5 + 8,
                v16 + 1),
        v14 >= 0) )
  {
    v17 = *((_QWORD *)v5 + 2);
    *((_QWORD *)v5 + 2) = v17 + 1;
    v18 = (__int64 *)(*((_QWORD *)v5 + 1) + 8 * v17);
    if ( v18 )
    {
      *v18 = *lpVtbl;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
    }
  }
  if ( v14 < 0 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::RemoveAt(
      v7,
      *((_QWORD *)v7 + 1) - 1LL);
    goto LABEL_18;
  }
  v43 = 0LL;
  v14 = Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(
          (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))lpVtbl,
          (__int64 *)&v43);
  if ( v14 >= 0 )
  {
    v41.lpVtbl = 0LL;
    if ( v3 )
    {
      v21 = **v3;
      v22 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v41);
      v23 = v21(v3, &GUID_00000000_0000_0000_c000_000000000046, v22);
      v14 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          387LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v23);
        v24 = v41.lpVtbl;
        if ( v41.lpVtbl )
        {
          v41.lpVtbl = 0LL;
          (*((void (__fastcall **)(IUnknownVtbl *))v24->QueryInterface + 2))(v24);
        }
        v25 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(_QWORD *))(*v25 + 16LL))(v25);
        }
        return (unsigned int)v14;
      }
    }
    v34 = (unsigned __int64)v43;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
    v35 = v41.lpVtbl;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
    v14 = CIAMGlobals::QueueViewManagementTask<_lambda_e3476b40c3599fe2d8be82ea48422b91_>(v26, &v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
    v27 = v41.lpVtbl;
    if ( v41.lpVtbl )
    {
      v41.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v27->QueryInterface + 2))(v27);
    }
  }
  v19 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v19 + 16LL))(v19);
  }
  if ( v14 < 0 )
  {
    goto LABEL_18;
  }
  return (unsigned int)v14;
}
