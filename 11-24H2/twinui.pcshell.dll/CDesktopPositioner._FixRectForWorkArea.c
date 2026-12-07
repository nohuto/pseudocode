/*
 * XREFs of ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU3@@Z
 * Callers:
 *     ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIApplicationViewOperation@@W4PositionScenario@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 *     _lambda_8b454e1137a63a08af271cf145abd5bf_::operator()
 * Callees:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopPositioner::_FixRectForWorkArea(
        __int64 a1,
        int a2,
        LONG *a3,
        __int64 a4,
        __int64 a5,
        tagRECT *lprc)
{
  LONG v10; // ecx
  LONG v11; // r8d
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, struct tagPOINT *, GUID *, GUID *, int *); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  CDesktopPositioner *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 result; // rax
  int v20; // eax
  int MonitorFromPoint; // eax
  unsigned int v22; // ebx
  struct IApplicationViewTitlebarConfiguration *v23; // rcx
  int v24; // eax
  RECT v25; // xmm0
  struct IApplicationViewTitlebarConfiguration *v26; // rcx
  LONG right; // edx
  LONG v28; // ecx
  LONG v29; // ecx
  LONG bottom; // r8d
  int v31; // r11d
  int v32; // ebx
  LONG v33; // r8d
  int v34; // r8d
  LONG v35; // edx
  struct IApplicationViewTitlebarConfiguration *v36; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-61h] BYREF
  int v38[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v39; // [rsp+58h] [rbp-51h]
  struct tagPOINT v40; // [rsp+60h] [rbp-49h] BYREF
  RECT rcSrc1; // [rsp+70h] [rbp-39h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-29h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-19h] BYREF
  tagRECT v44; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  SetRectEmpty(lprc);
  v10 = *a3;
  rcSrc1.left = *a3;
  v11 = a3[1];
  rcSrc1.top = v11;
  rcSrc1.right = a3[2];
  rcSrc1.bottom = a3[3];
  if ( a2 == 2 )
  {
    v37 = __PAIR64__(v11, v10);
    v40 = (struct tagPOINT)__PAIR64__(v11, v10);
    *(_QWORD *)v38 = 0LL;
    v12 = *(_QWORD *)(a1 + 264);
    v13 = *(__int64 (__fastcall **)(__int64, struct tagPOINT *, GUID *, GUID *, int *))(*(_QWORD *)v12 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
    v14 = v13(v12, &v40, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v38);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2190LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v14);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
      return v15;
    }
    LODWORD(v39) = rcSrc1.right - rcSrc1.left;
    HIDWORD(v39) = rcSrc1.bottom - rcSrc1.top;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v17 = CDesktopPositioner::_CreateTitlebarConfiguration(v16, 0LL, &v36);
    v15 = v17;
    if ( v17 < 0 )
    {
      v18 = 2197LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      goto LABEL_9;
    }
    v37 = 0LL;
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, struct IApplicationViewTitlebarConfiguration *, unsigned __int64 *))(**(_QWORD **)(a1 + 288) + 48LL))(
            *(_QWORD *)(a1 + 288),
            v39,
            *(_QWORD *)v38,
            0LL,
            1,
            v36,
            &v37);
    v15 = v17;
    if ( v17 < 0 )
    {
      v18 = 2201LL;
      goto LABEL_8;
    }
    rcSrc1.right = v37 + rcSrc1.left;
    rcSrc1.bottom = HIDWORD(v37) + rcSrc1.top;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
  }
  rc = 0LL;
  if ( a4 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)a4 + 88LL))(a4, &rc);
    v15 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2213LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v20);
      return v15;
    }
  }
  else
  {
    SetRectEmpty(&rc);
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v36 = 0LL;
    v39 = *(_QWORD *)&rcSrc1.left;
    v40 = *(struct tagPOINT *)&rcSrc1.left;
    MonitorFromPoint = CDesktopPositioner::_GetMonitorFromPoint((CDesktopPositioner *)a1, &v40, &v36);
    v22 = MonitorFromPoint;
    if ( MonitorFromPoint >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, tagRECT *))(*(_QWORD *)v36 + 88LL))(
              v36,
              &rc);
      if ( v24 >= 0 )
      {
        v26 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)v26 + 16LL))(v26);
        }
        goto LABEL_26;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1523LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1513LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)MonitorFromPoint);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1522LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)v22);
      v23 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    if ( (int)CDesktopPositioner::_GetWorkAreaFromRect((CDesktopPositioner *)a1, 0LL, &rc) < 0 )
    {
LABEL_22:
      v25 = rcSrc1;
LABEL_23:
      result = 0LL;
      *lprc = v25;
      return result;
    }
  }
LABEL_26:
  rcDst = 0LL;
  UnionRect(&rcDst, &rcSrc1, &rc);
  if ( EqualRect(&rcDst, &rc) )
  {
    goto LABEL_22;
  }
  right = rcSrc1.right;
  if ( a2 == 6 )
  {
    v28 = rc.right - rc.left;
    if ( rcSrc1.right - rcSrc1.left > rc.right - rc.left )
    {
      right = v28 + rcSrc1.left;
      rcSrc1.right = v28 + rcSrc1.left;
    }
    v29 = rc.bottom - rc.top;
    bottom = rcSrc1.bottom;
    if ( rcSrc1.bottom - rcSrc1.top > rc.bottom - rc.top )
    {
      bottom = v29 + rcSrc1.top;
      rcSrc1.bottom = v29 + rcSrc1.top;
    }
  }
  else
  {
    bottom = rcSrc1.bottom;
  }
  if ( right - rcSrc1.left <= rc.right - rc.left && bottom - rcSrc1.top <= rc.bottom - rc.top )
  {
    v31 = rc.right - right;
    v32 = rc.bottom - bottom;
    v44 = rcSrc1;
    v33 = 0;
    if ( rc.top - rcSrc1.top >= 0 )
    {
      v33 = rc.top - rcSrc1.top;
    }
    if ( v32 >= 0 )
    {
      v32 = 0;
    }
    v34 = v32 + v33;
    v35 = 0;
    if ( rc.left - rcSrc1.left >= 0 )
    {
      v35 = rc.left - rcSrc1.left;
    }
    if ( v31 >= 0 )
    {
      v31 = 0;
    }
    OffsetRect(&v44, v31 + v35, v34);
    v25 = v44;
    goto LABEL_23;
  }
  return 2147942487LL;
}
