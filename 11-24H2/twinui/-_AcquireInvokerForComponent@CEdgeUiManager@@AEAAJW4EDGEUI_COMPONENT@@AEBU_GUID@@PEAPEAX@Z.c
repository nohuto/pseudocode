/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5160
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097DE4 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1800BF9D0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x1801D4980 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801D5800 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801D58E0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180025938 (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D5934 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801CE35C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(
        __int64 a1,
        signed int a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // rax
  __int64 v6; // rsi
  int Instance; // ebx
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, const struct _GUID *, IUnknown **); // rbx
  HRESULT Service; // eax
  __int64 *v13; // rax
  const GUID *v14; // rdx
  __int64 v15; // rax
  IUnknown *v16; // rbx
  __int64 *v17; // rax
  __int64 v18; // r8
  bool v19; // sf
  __int64 *v20; // r9
  _QWORD *i; // rcx
  __int64 (__fastcall *v22)(GUID *, __int64 *); // r8
  __int64 v23; // rax
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *v26; // [rsp+38h] [rbp-8h] BYREF

  v4 = a4;
  v6 = a2;
  *a4 = 0LL;
  Instance = -2147024809;
  if ( (unsigned int)a2 > 7 )
    return (unsigned int)Instance;
  v9 = a1 + 8LL * a2;
  if ( *(_QWORD *)(v9 + 440) )
    return (unsigned int)Microsoft::WRL::ComPtr<IUnknown>::CopyTo((CInputHostLayout **)(a1 + 440 + 8 * v6), a3, v4);
  Instance = -2147023728;
  punk = 0LL;
  v10 = *(_QWORD *)(a1 + 600);
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct _GUID *, IUnknown **))(*(_QWORD *)v10 + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    Service = v11(v10, *(_QWORD *)(a1 + 16), (unsigned int)v6, a3, &punk);
LABEL_32:
    Instance = Service;
LABEL_33:
    if ( Instance < 0 )
      goto LABEL_35;
    goto LABEL_34;
  }
  switch ( a2 )
  {
    case 2:
      v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punk);
      *v20 = 0LL;
      Instance = -2147155984;
      for ( i = &off_1804C7030; ; i += 2 )
      {
        v22 = (__int64 (__fastcall *)(GUID *, __int64 *))i[1];
        if ( !v22 )
          break;
        v23 = *(_QWORD *)&CLSID_AppBar.Data1 - *(_QWORD *)*i;
        if ( *(_QWORD *)&CLSID_AppBar.Data1 == *(_QWORD *)*i )
          v23 = *(_QWORD *)CLSID_AppBar.Data4 - *(_QWORD *)(*i + 8LL);
        if ( !v23 )
        {
          Instance = v22(&GUID_00000000_0000_0000_c000_000000000046, v20);
          break;
        }
      }
      v19 = Instance < 0;
      goto LABEL_30;
    case 3:
    case 4:
      v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punk);
      Instance = CEdgeInvoker_CreateInstance((unsigned int)v6, *(_QWORD *)(a1 + 584), v18, v17);
      v19 = Instance < 0;
LABEL_30:
      if ( v19 )
        goto LABEL_35;
      Service = IUnknown_SetSite(punk, (IUnknown *)a1);
      goto LABEL_32;
    case 5:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        Instance = -2147024809;
        goto LABEL_33;
      }
      v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punk);
      v14 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
      goto LABEL_13;
  }
  if ( a2 != 6 )
  {
    if ( a2 != 7 )
    {
      Instance = -2147024809;
      goto LABEL_35;
    }
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punk);
    v14 = (const GUID *)&SID_DashboardManager;
LABEL_13:
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                v14,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)v13);
    goto LABEL_32;
  }
  v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
    v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
  if ( !v15 )
  {
    v26 = *(IUnknown **)(a1 + 592);
    v16 = v26;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
    v26 = punk;
    punk = v16;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
    Instance = 0;
LABEL_34:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v9 + 440, &punk);
  }
LABEL_35:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( Instance >= 0 )
  {
    v4 = a4;
    return (unsigned int)Microsoft::WRL::ComPtr<IUnknown>::CopyTo((CInputHostLayout **)(a1 + 440 + 8 * v6), a3, v4);
  }
  return (unsigned int)Instance;
}
