/*
 * XREFs of ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::DragCompleted(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct tagPOINT a3)
{
  CDesktopPositioner *v6; // rcx
  int FullPositionSnapshot; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  HMONITOR v10; // rax
  int ScaleFactorForRect; // eax
  int v12; // r14d
  int v13; // edi
  int v14; // eax
  int MonitorFromPoint; // eax
  __int64 v16; // rdx
  LONG v17; // ebx
  int v18; // edi
  int WorkAreaFromRect; // eax
  unsigned int v20; // r14d
  int v21; // eax
  int fixed; // eax
  __int64 v23; // rbx
  __int64 v24; // r9
  __int64 v25; // rdx
  struct tagPOINT v26; // rdi
  int v27; // eax
  struct IImmersiveMonitor *v29; // [rsp+20h] [rbp-69h] BYREF
  int nNumerator; // [rsp+28h] [rbp-61h] BYREF
  struct tagPOINT v31; // [rsp+30h] [rbp-59h] BYREF
  int (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-51h] BYREF
  struct tagPOINT v33; // [rsp+40h] [rbp-49h] BYREF
  __int64 v34; // [rsp+48h] [rbp-41h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v35[2]; // [rsp+50h] [rbp-39h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-29h] BYREF
  struct tagRECT v37; // [rsp+70h] [rbp-19h] BYREF
  struct tagRECT v38; // [rsp+80h] [rbp-9h] BYREF
  __int128 v39; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v33 = a3;
  v35[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
  FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v6, a2, v35);
  v8 = FullPositionSnapshot;
  if ( FullPositionSnapshot >= 0 )
  {
    v37 = 0LL;
    FullPositionSnapshot = (*(__int64 (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *, struct tagRECT *))(*(_QWORD *)v35[0] + 56LL))(
                             v35[0],
                             &v37);
    v8 = FullPositionSnapshot;
    if ( FullPositionSnapshot < 0 )
    {
      v9 = 1179LL;
      goto LABEL_5;
    }
    nNumerator = 0;
    v10 = ::MonitorFromPoint(a3, 1u);
    FullPositionSnapshot = GetScaleFactorForMonitor((__int64)v10, (__int64)&nNumerator);
    v8 = FullPositionSnapshot;
    if ( FullPositionSnapshot < 0 )
    {
      v9 = 1185LL;
      goto LABEL_5;
    }
    ScaleFactorForRect = GetScaleFactorForRect(&v37);
    v12 = ScaleFactorForRect;
    rc = v37;
    if ( ScaleFactorForRect != nNumerator )
    {
      v13 = MulDiv(v37.right - v37.left, nNumerator, ScaleFactorForRect);
      v14 = MulDiv(v37.bottom - v37.top, nNumerator, v12);
      rc.right = v13 + rc.left;
      rc.bottom = rc.top + v14;
    }
    OffsetRect(&rc, a3.x - v37.left, v33.y - v37.top);
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    MonitorFromPoint = CDesktopPositioner::_GetMonitorFromPoint((CDesktopPositioner *)((char *)this - 128), &v33, &v29);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 1213LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)MonitorFromPoint);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_39;
    }
    v39 = 0LL;
    MonitorFromPoint = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, __int128 *))(**((_QWORD **)this + 20)
                                                                                                 + 64LL))(
                         *((_QWORD *)this + 20),
                         v29,
                         &v39);
    v8 = MonitorFromPoint;
    if ( MonitorFromPoint < 0 )
    {
      v16 = 1216LL;
      goto LABEL_12;
    }
    v17 = SDWORD1(v39) / -2;
    v18 = (int)(float)((float)(*((_DWORD *)this + 70) * nNumerator) / -100.0);
    v38 = 0LL;
    WorkAreaFromRect = CDesktopPositioner::_GetWorkAreaFromRect((CDesktopPositioner *)((char *)this - 128), &rc, &v38);
    v20 = WorkAreaFromRect;
    if ( WorkAreaFromRect < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1229LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)WorkAreaFromRect);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = v20;
      goto LABEL_39;
    }
    if ( v17 + rc.top < v38.top )
    {
      v17 = v38.top - rc.top;
    }
    if ( v18 + rc.left < v38.left )
    {
      v18 = v38.left - rc.left;
    }
    OffsetRect(&rc, v18, v17);
    v32 = 0LL;
    v21 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            (__int64 *)&v32,
            &rc);
    v8 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1248LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v21);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      goto LABEL_38;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    fixed = CDesktopPositioner::_FixPosition((CDesktopPositioner *)((char *)this - 128), 4, v32, (__int64 *)&v31);
    v8 = fixed;
    if ( fixed < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1252LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)fixed);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_37;
    }
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v34);
    v23 = v34;
    if ( v34 )
    {
      v26 = v31;
      if ( *(_QWORD *)(v34 + 64) != v31 )
      {
        v33 = v31;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
        v33 = *(struct tagPOINT *)(v23 + 64);
        *(struct tagPOINT *)(v23 + 64) = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      }
      *(_WORD *)(v23 + 104) = 257;
      v27 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 320LL))(a2, v23);
      v8 = v27;
      if ( v27 >= 0 )
      {
        v27 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2);
        v8 = v27;
        if ( v27 >= 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(&v34);
          goto LABEL_36;
        }
        v25 = 1265LL;
      }
      else
      {
        v25 = 1262LL;
      }
      v24 = (unsigned int)v27;
    }
    else
    {
      v8 = -2147024882;
      v24 = 2147942414LL;
      v25 = 1256LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v24);
    goto LABEL_35;
  }
  v9 = 1176LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)FullPositionSnapshot);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
  return v8;
}
