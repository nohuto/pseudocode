/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x1800A2948
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800264D0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800259E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800259E0.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEdgeUiInput::_ComputeCornerRegion(CEdgeUiInput *this, int a2, int a3, char a4, HRGN *a5)
{
  _QWORD **v9; // rsi
  __int64 (__fastcall *v10)(__int64, _DWORD *, __int64 *, __int64); // r12
  __int64 v11; // r9
  int v12; // eax
  signed int v13; // esi
  int v14; // r8d
  int v15; // edx
  int v16; // r9d
  HRGN RectRgn; // rdi
  HRGN v18; // rax
  HRGN v19; // r14
  __int64 v20; // rcx
  HRGN v22; // rax
  HRGN v23; // r15
  int v24; // ebx
  int v25; // r8d
  int yBottom; // [rsp+20h] [rbp-60h]
  int yBottoma; // [rsp+20h] [rbp-60h]
  int yTop; // [rsp+30h] [rbp-50h] BYREF
  int v29; // [rsp+34h] [rbp-4Ch] BYREF
  int v30; // [rsp+38h] [rbp-48h] BYREF
  int v31; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v32; // [rsp+40h] [rbp-40h] BYREF
  tagRECT v33; // [rsp+48h] [rbp-38h] BYREF
  tagRECT v34; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-18h] BYREF

  *a5 = 0LL;
  rc = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v9 = (_QWORD **)*((_QWORD *)this + 2);
  v10 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *, __int64))**v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
    v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
            (__int64)v9,
            &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
            &v32,
            v11);
  else
    v12 = ((__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))v10)(
            v9,
            &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
            &v32);
  v13 = v12;
  if ( v12 < 0 )
    goto LABEL_17;
  v30 = 0;
  yTop = 0;
  v31 = 0;
  v29 = 0;
  v13 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v32 + 24LL))(
          v32,
          &v30,
          &yTop,
          &v31,
          &v29);
  if ( v13 < 0 )
    goto LABEL_17;
  switch ( *((_DWORD *)this + 34) )
  {
    case 4:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v25 = yTop;
      if ( !a4 )
      {
LABEL_24:
        SetRect(&v34, 0, v25, 1, yBottoma);
        yBottom = yTop;
        v14 = 0;
LABEL_25:
        v16 = v30;
        v15 = 0;
        goto LABEL_12;
      }
LABEL_26:
      SetRect(&v34, a2 - 1, v25, a2, yBottoma);
      v14 = 0;
      yBottom = yTop;
      goto LABEL_27;
    case 5:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v25 = yTop;
      if ( a4 )
        goto LABEL_24;
      goto LABEL_26;
    case 6:
      SetRect(&rc, 0, a3 - 1, a2, a3);
      if ( !a4 )
      {
        SetRect(&v34, 0, 0, 1, v29);
        yBottom = a3;
        v14 = v29;
        goto LABEL_25;
      }
      SetRect(&v34, a2 - 1, 0, a2, v29);
      yBottom = a3;
      v14 = v29;
LABEL_27:
      v15 = v31;
      goto LABEL_11;
  }
  if ( *((_DWORD *)this + 34) != 7 )
  {
    SetRectEmpty(&rc);
    SetRectEmpty(&v34);
    SetRectEmpty(&v33);
    v13 = -2147418113;
    goto LABEL_17;
  }
  SetRectEmpty(&rc);
  SetRectEmpty(&v34);
  v14 = a3 - 20;
  yBottom = a3;
  if ( !a4 )
  {
    v15 = a2 - 20;
LABEL_11:
    v16 = a2;
    goto LABEL_12;
  }
  v15 = 0;
  v16 = 20;
LABEL_12:
  SetRect(&v33, v15, v14, v16, yBottom);
  v13 = -2147024882;
  RectRgn = CreateRectRgn(rc.left, rc.top, rc.right, rc.bottom);
  if ( !RectRgn )
    goto LABEL_22;
  v18 = CreateRectRgn(v34.left, v34.top, v34.right, v34.bottom);
  v19 = v18;
  if ( !v18 )
    goto LABEL_22;
  if ( CombineRgn(RectRgn, RectRgn, v18, 2) )
  {
    v22 = CreateRectRgn(v33.left, v33.top, v33.right, v33.bottom);
    v23 = v22;
    if ( v22 )
    {
      v24 = CombineRgn(RectRgn, RectRgn, v22, 2);
      DeleteObject(v23);
      v13 = v24 == 0 ? 0x8007000E : 0;
    }
  }
  DeleteObject(v19);
  if ( v13 >= 0 )
    *a5 = RectRgn;
  else
LABEL_22:
    DeleteObject(RectRgn);
LABEL_17:
  v20 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v13;
}
