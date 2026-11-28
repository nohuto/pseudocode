/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1800BF9E0
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097950 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801D4F50 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1800642A0 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5170 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x1800C84D8 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801CD85C (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CEdgeUiManager::_TryShowEdgeHint(
        IUnknown **this,
        struct IEdgeUiInput *a2,
        char a3,
        char a4,
        struct tagPOINT Point,
        struct IUnknown *a6)
{
  bool *v8; // r12
  bool v9; // r14
  HWND v10; // rax
  int TargetApplicationFromPoint; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct IImmersiveApplication *v14; // rbx
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v16; // rax
  int v17; // eax
  int v18; // eax
  int (__fastcall *v19)(struct IEdgeUiInput *, struct IUnknown **); // rbx
  int v20; // eax
  __int64 v21; // r9
  int v22; // ebx
  int v23; // eax
  struct IUnknown *v25; // rbx
  struct IImmersiveApplication *v26; // rcx
  struct IUnknown *v27; // [rsp+30h] [rbp-50h] BYREF
  struct IImmersiveApplication *v28; // [rsp+38h] [rbp-48h] BYREF
  __int64 v29; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  __int64 v32; // [rsp+58h] [rbp-28h] BYREF
  __int128 v33; // [rsp+60h] [rbp-20h] BYREF
  int v34; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v36; // [rsp+D0h] [rbp+50h] BYREF
  int v37; // [rsp+D8h] [rbp+58h] BYREF

  LOBYTE(v37) = a4;
  v8 = (bool *)a6;
  LOBYTE(a6->__vftable) = 0;
  v9 = 0;
  v28 = 0LL;
  if ( !a3 )
  {
    v10 = (HWND)(*(__int64 (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 24LL))(a2);
    ClientToScreen(v10, &Point);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    TargetApplicationFromPoint = IUnknown_QueryService(
                                   this[2],
                                   (const GUID *const)&SID_FullScreenManager,
                                   &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                                   &ppvOut);
    v12 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint < 0 )
    {
      v13 = 705LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)TargetApplicationFromPoint);
LABEL_20:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
LABEL_35:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      return v12;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(this + 18, Point, 1LL, &v28);
    v12 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint != -2147023728 )
    {
      if ( TargetApplicationFromPoint < 0 )
      {
        v13 = 711LL;
        goto LABEL_7;
      }
      v37 = 0;
      TargetApplicationFromPoint = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                                     ppvOut,
                                     v28,
                                     &v37);
      v12 = TargetApplicationFromPoint;
      if ( TargetApplicationFromPoint < 0 )
      {
        v13 = 716LL;
        goto LABEL_7;
      }
      if ( v37 )
      {
        v30 = 0LL;
        v14 = v28;
        v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v28 + 48LL);
        v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v30);
        v17 = v15(v14, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v16);
        v12 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D2,
            (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v17);
LABEL_19:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
          goto LABEL_20;
        }
        v32 = v30;
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
        v36 = 0;
        v33 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
        v34 = 11;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(&v32, &v33, &v36) >= 0
          && v36 == 1 )
        {
          v9 = 1;
          LODWORD(a6) = 0;
          v18 = (*(__int64 (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(a2, &a6);
          v12 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2DE,
              (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
              (const char *)(unsigned int)v18);
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v32);
            goto LABEL_19;
          }
          v29 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          v29 = 0LL;
          if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                      this,
                      *(unsigned int *)&asc_18041B408[4 * (int)a6],
                      &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                      &v29) >= 0 )
            v9 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29) == 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  v27 = 0LL;
  v19 = *(int (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  if ( v19(a2, &v27) < 0 )
  {
    v9 = 0;
    goto LABEL_39;
  }
  v20 = SHIsSameObject(this[65], v27);
  v22 = v20;
  if ( this[65] )
  {
    if ( v9 && v20 )
      goto LABEL_39;
    CEdgeUiManager::_HideHint((CEdgeUiManager *)this, 0);
  }
  if ( !v9 || v22 )
  {
LABEL_39:
    v25 = v27;
    goto LABEL_40;
  }
  LOBYTE(v21) = 1;
  v23 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, struct IImmersiveApplication *, __int64))v27->__vftable[1].QueryInterface)(
          v27,
          this[2],
          v28,
          v21);
  v12 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x305,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    goto LABEL_35;
  }
  v25 = v27;
  if ( this[65] != v27 )
  {
    a6 = v27;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&a6);
    a6 = this[65];
    this[65] = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    goto LABEL_39;
  }
LABEL_40:
  *v8 = v9;
  if ( v25 )
  {
    v27 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v25->Release)(v25);
  }
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return 0LL;
}
