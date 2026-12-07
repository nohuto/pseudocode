/*
 * XREFs of ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Create@CTopLevelWindow3D@@SAJPEAPEAV1@@Z
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsCursor@CVisual@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 *     ?SetIsMagnifier@CVisual@@QEAAJ_N@Z
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowList::ForEachSoftwareCursorListener__lambda_7c5effa24c2ac0907debb037ead5d2df___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::EnsureTopLevelWindow(CWindowList *this, struct CWindowData *a2)
{
  int WindowWithNotify; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  wil::details::in1diag3 *v7; // rcx
  struct CTopLevelWindow3D *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  struct CWindowData *v11; // rcx
  char v12; // al
  CBaseObject *v13; // rcx
  __int64 v14; // rdx
  CTopLevelWindow *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-20h]
  int v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct CWindowData *v22; // [rsp+78h] [rbp+28h] BYREF
  CTopLevelWindow *v23; // [rsp+80h] [rbp+30h] BYREF
  struct CTopLevelWindow3D *v24; // [rsp+88h] [rbp+38h] BYREF

  v22 = a2;
  if ( *((_QWORD *)a2 + 55) )
  {
    return 0LL;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v23);
  WindowWithNotify = CTopLevelWindow::CreateWindowWithNotify(v22, (CBaseObject ***)&v23);
  v5 = WindowWithNotify;
  if ( WindowWithNotify < 0 )
  {
    v14 = 2056LL;
    goto LABEL_34;
  }
  WindowWithNotify = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(v23, 1);
  v5 = WindowWithNotify;
  if ( WindowWithNotify < 0 )
  {
    v14 = 2057LL;
    goto LABEL_34;
  }
  v24 = 0LL;
  WindowWithNotify = CTopLevelWindow3D::Create(&v24);
  v5 = WindowWithNotify;
  v7 = retaddr;
  if ( WindowWithNotify >= 0 )
  {
    if ( *((_QWORD *)v22 + 56) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2066LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        v6);
    }
    v8 = v24;
    CTopLevelWindow3D::SetWindowData(v24, v22);
    *((_QWORD *)v22 + 56) = v8;
    v11 = v22;
    if ( (*((_BYTE *)v22 + 739) & 2) != 0 )
    {
      WindowWithNotify = CVisual::SetIsMagnifier((CVisualProxy **)v23, v9, v10);
      v5 = WindowWithNotify;
      if ( WindowWithNotify < 0 )
      {
        v14 = 2073LL;
        goto LABEL_34;
      }
      *((_BYTE *)v22 + 739) &= ~2u;
      v11 = v22;
    }
    if ( (*((_BYTE *)v11 + 739) & 0x40) != 0 )
    {
      CTopLevelWindow::SetVisualProtectContent(v23, 1u);
      v11 = v22;
    }
    if ( (*((_BYTE *)v11 + 740) & 2) != 0 )
    {
      LOBYTE(v18) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
        && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl)
        && (*((_BYTE *)v22 + 742) & 0x40) != 0 )
      {
        v17 = *(_QWORD *)((char *)v22 + 844);
        LOBYTE(v18) = 1;
      }
      v19 = v17;
      v20 = v18;
      WindowWithNotify = CVisual::SetIsCursor((__int64)v23, 1, &v19);
      v5 = WindowWithNotify;
      if ( WindowWithNotify < 0 )
      {
        v14 = 2091LL;
        goto LABEL_34;
      }
      v24 = (struct CTopLevelWindow3D *)&v22;
      CWindowList::ForEachSoftwareCursorListener__lambda_7c5effa24c2ac0907debb037ead5d2df___(
        (__int64)this,
        (__int64)&v24);
      v11 = v22;
    }
    v12 = *((_BYTE *)v11 + 741);
    if ( (v12 & 8) == 0 )
    {
      goto LABEL_12;
    }
    *((_BYTE *)v11 + 741) = v12 & 0xF7;
    WindowWithNotify = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                    + 59)
                                                                                 + 64LL))(
                         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                         *(_QWORD *)(*((_QWORD *)v22 + 82) + 40LL),
                         *((_QWORD *)v22 + 5),
                         0LL);
    v5 = WindowWithNotify;
    if ( WindowWithNotify >= 0 )
    {
      v11 = v22;
LABEL_12:
      if ( !(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 3) + 432LL))(*((_QWORD *)v11 + 3))
        || (v15 = v23,
            v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 3) + 432LL))(*((_QWORD *)v22 + 3)),
            WindowWithNotify = CTopLevelWindow::CreateWindowTarget(v15, v16),
            v5 = WindowWithNotify,
            WindowWithNotify >= 0) )
      {
        v13 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          CBaseObject::Release(v13);
        }
        return 0LL;
      }
      v14 = 2112LL;
      goto LABEL_34;
    }
    v14 = 2107LL;
LABEL_34:
    v7 = retaddr;
    goto LABEL_35;
  }
  v14 = 2060LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    v7,
    v14,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)WindowWithNotify);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v23);
  return v5;
}
