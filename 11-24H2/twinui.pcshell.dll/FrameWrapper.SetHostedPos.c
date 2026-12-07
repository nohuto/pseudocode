/*
 * XREFs of ?SetHostedPos@FrameWrapper@@UEAAJPEBUtagRECT@@@Z
 * Callers:
 *     ?SetHostedPos@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FrameWrapper::SetHostedPos(FrameWrapper *this, const struct tagRECT *a2)
{
  int v3; // ebx
  const char *v4; // r9
  HMONITOR v5; // rsi
  RECT *p_rcMonitor; // rax
  __m128i v7; // xmm0
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ecx
  LONG v11; // eax
  tagRECT *v12; // rbx
  int v13; // esi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // rcx
  LONG v18; // edx
  LONG v19; // edx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-69h] BYREF
  int v27; // [rsp+28h] [rbp-61h] BYREF
  __int64 v28; // [rsp+30h] [rbp-59h] BYREF
  HWND hwnd; // [rsp+38h] [rbp-51h] BYREF
  RECT rc; // [rsp+40h] [rbp-49h] BYREF
  tagPOINT Points[2]; // [rsp+50h] [rbp-39h] BYREF
  tagRECT v32; // [rsp+60h] [rbp-29h] BYREF
  __int128 v33; // [rsp+70h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-9h] BYREF
  __int128 v35; // [rsp+90h] [rbp+7h] BYREF
  tagMONITORINFO mi; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  rc = *a2;
  v33 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 2) + 120LL))(*((_QWORD *)this + 2), &v33);
  if ( v3 < 0 )
  {
    v22 = 131LL;
    goto LABEL_37;
  }
  rc.left -= v33;
  rc.top -= DWORD1(v33);
  rc.right -= DWORD2(v33);
  rc.bottom -= HIDWORD(v33);
  SetLastError(0);
  Rect = 0LL;
  if ( !GetClientRect(*((HWND *)this + 4), &Rect) )
  {
    v20 = 139LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
             v4);
  }
  v32 = 0LL;
  if ( !GetWindowRect(*((HWND *)this + 4), &v32) )
  {
    v20 = 142LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
             v4);
  }
  if ( !MapWindowPoints(0LL, *((HWND *)this + 4), (LPPOINT)&v32, 2u) && GetLastError() )
  {
    v20 = 146LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
             v4);
  }
  rc.left += v32.left - Rect.left;
  rc.top += v32.top - Rect.top;
  rc.right += v32.right - Rect.right;
  rc.bottom += v32.bottom - Rect.bottom;
  v5 = MonitorFromRect(&rc, 2u);
  if ( !v5 )
  {
    v3 = -2147418113;
    v22 = 153LL;
    goto LABEL_37;
  }
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v5, &mi) )
  {
    v27 = 0;
    if ( !(unsigned int)GetWindowBand(*((_QWORD *)this + 4), (__int64)&v27) || (p_rcMonitor = &mi.rcWork, v27 != 1) )
    {
      p_rcMonitor = &mi.rcMonitor;
    }
    v7 = *(__m128i *)p_rcMonitor;
    v8 = *(_QWORD *)&p_rcMonitor->left;
    v9 = HIDWORD(*(_QWORD *)&p_rcMonitor->left);
    if ( rc.top < (int)v9 )
    {
      v23 = v9 - rc.top;
      rc.top += v23;
      rc.bottom += v23;
    }
    if ( rc.left < (int)v8 )
    {
      v10 = v8 - rc.left;
      v11 = v10 + rc.left;
      rc.right += v10;
LABEL_14:
      rc.left = v11;
      goto LABEL_15;
    }
    v18 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
    if ( rc.right > v18 )
    {
      v19 = v18 - rc.right;
      v11 = v19 + rc.left;
      rc.right += v19;
      goto LABEL_14;
    }
  }
LABEL_15:
  hwnd = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &hwnd);
  if ( v3 < 0 )
  {
    v22 = 192LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( v5 == MonitorFromWindow(hwnd, 1u) )
  {
    goto LABEL_17;
  }
  v35 = 0LL;
  v3 = (*(__int64 (__fastcall **)(FrameWrapper *, __int128 *))(*(_QWORD *)this + 56LL))(this, &v35);
  if ( v3 < 0 )
  {
    v22 = 197LL;
    goto LABEL_37;
  }
  *(_OWORD *)&Points[0].x = v35;
  if ( !MapWindowPoints(hwnd, 0LL, Points, 2u) && GetLastError() )
  {
    v20 = 201LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v20,
             (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
             v4);
  }
  Points[1].x += rc.left - Points[0].x;
  Points[0].x = rc.left;
  Points[1].y += rc.top - Points[0].y;
  Points[0].y = rc.top;
  v28 = 0LL;
  v24 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
          &v28,
          (tagRECT *)Points);
  v3 = v24;
  if ( v24 < 0 )
  {
    v25 = 210LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    return (unsigned int)v3;
  }
  v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), v28);
  v3 = v24;
  if ( v24 < 0 )
  {
    v25 = 211LL;
    goto LABEL_52;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_17:
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v26 = 0LL;
  v12 = (tagRECT *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    *(_QWORD *)&v12->left = &CCommonApplicationViewPositionImpl::`vftable';
    SetRectEmpty(v12 + 1);
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)&v12[2]);
    v12[4].top = 1;
    *(_QWORD *)&v12->left = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CCommonApplicationViewPositionImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewPositionImpl>,Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)&v12[2].left = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewPositionImpl>,Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)&v12->left = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CCommonApplicationViewPositionImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewPositionImpl>,Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)&v12[2].left = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewPositionImpl>,Microsoft::WRL::FtmBase>>'};
    v12[1] = rc;
    v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
            (__int64)v12,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            &v26);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(&v12->left);
    if ( v13 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), v26);
      v3 = v14;
      if ( v14 >= 0 )
      {
        v15 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        216LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
        (const char *)(unsigned int)v14);
      v21 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      return (unsigned int)v3;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    215LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
    (const char *)(unsigned int)v13);
  v17 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v13;
}
