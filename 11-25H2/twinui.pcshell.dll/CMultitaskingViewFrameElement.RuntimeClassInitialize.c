/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewFrameElement@@UIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU2@AEAPEAU2@AEAPEAU2@AEAPEAUIAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU3@55AEAPEAUIAnimationCoordinator@@@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ
 *     ??B?$HighContrastAwareOpacity@N@@QEBANXZ
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z
 *     ?_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z
 *     ?InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z
 *     ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMultitaskingViewFrameElement::RuntimeClassInitialize(
        CMultitaskingViewFrameElement *this,
        const struct FrameMetrics *a2,
        HWND a3,
        const struct AsyncFrameEvents *a4,
        struct ISwitchThumbnailFactory *a5,
        struct IMultitaskingViewElement *a6,
        struct IMultitaskingViewElement *a7,
        struct IMultitaskingViewElement *a8,
        struct IAnimationCoordinator *a9)
{
  _OWORD *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64, GUID *, char *); // rbx
  _QWORD *v16; // r12
  int v17; // eax
  unsigned int v18; // ebx
  int WallpaperSrcRect; // eax
  int DesktopBackgroundThumbnail; // eax
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(struct IDCompThumbnail *, void **, _QWORD, _QWORD); // r10
  __int64 (__fastcall *v23)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, struct IDCompThumbnail **); // rbx
  int v24; // eax
  __int64 v25; // rdx
  struct IDCompThumbnail *v26; // rbx
  double v27; // xmm0_8
  __int64 (__fastcall *v28)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, struct IDCompThumbnail **); // rbx
  int Instance; // eax
  __int64 v30; // rdx
  __int64 (__fastcall *v31)(struct ISwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *, __int64 *); // rbx
  __int64 v32; // rdx
  struct IDCompThumbnail *v33; // rdx
  struct IDCompThumbnail *v34; // rcx
  int v35; // eax
  __int64 (__fastcall *v36)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, char *); // rdi
  const struct _GUID *v37; // r8
  int v38; // eax
  __int64 v39; // r12
  int v40; // eax
  __int64 v41; // r15
  int v42; // eax
  __int64 v43; // rdi
  int v44; // eax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rax
  struct IDCompThumbnail *v48; // [rsp+38h] [rbp-C1h] BYREF
  __int64 v49; // [rsp+40h] [rbp-B9h] BYREF
  struct IDCompThumbnail *v50; // [rsp+48h] [rbp-B1h] BYREF
  struct IDCompThumbnail *v51; // [rsp+50h] [rbp-A9h] BYREF
  __int64 v52; // [rsp+58h] [rbp-A1h] BYREF
  struct IDCompThumbnail *v53; // [rsp+60h] [rbp-99h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp-91h] BYREF
  struct IDCompThumbnail *v55; // [rsp+70h] [rbp-89h] BYREF
  struct IMultitaskingViewElement *v56; // [rsp+78h] [rbp-81h]
  struct IMultitaskingViewElement *v57; // [rsp+80h] [rbp-79h]
  const struct AsyncFrameEvents *v58; // [rsp+88h] [rbp-71h]
  CMultitaskingViewFrameElement *v59; // [rsp+90h] [rbp-69h]
  char v60; // [rsp+98h] [rbp-61h]
  void *v61; // [rsp+A0h] [rbp-59h] BYREF
  LONG v62; // [rsp+A8h] [rbp-51h]
  LONG v63; // [rsp+ACh] [rbp-4Dh]
  tagRECT Rect; // [rsp+B8h] [rbp-41h] BYREF
  struct IMultitaskingViewElement *v65; // [rsp+C8h] [rbp-31h] BYREF
  LONG v66; // [rsp+D0h] [rbp-29h]
  LONG v67; // [rsp+D4h] [rbp-25h]
  struct tagRECT v68; // [rsp+D8h] [rbp-21h] BYREF
  tagRECT v69; // [rsp+E8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+37h]

  v58 = a4;
  v65 = a6;
  v57 = a7;
  v56 = a8;
  v10 = (_OWORD *)((char *)this + 304);
  *v10 = *(_OWORD *)a2;
  v10[1] = *((_OWORD *)a2 + 1);
  v10[2] = *((_OWORD *)a2 + 2);
  v10[3] = *((_OWORD *)a2 + 3);
  v10[4] = *((_OWORD *)a2 + 4);
  v10[5] = *((_OWORD *)a2 + 5);
  v10[6] = *((_OWORD *)a2 + 6);
  v10 += 8;
  *(v10 - 1) = *((_OWORD *)a2 + 7);
  *v10 = *((_OWORD *)a2 + 8);
  v10[1] = *((_OWORD *)a2 + 9);
  *((_QWORD *)v10 + 4) = *((_QWORD *)a2 + 20);
  *((_QWORD *)this + 59) = a3;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 25, (__int64)a9);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((__int64 *)this + 61, (__int64)a5);
  Rect = 0LL;
  if ( !GetWindowRect(*((HWND *)this + 59), &Rect) )
  {
    v12 = 143LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
             v11);
  }
  v69 = 0LL;
  if ( !GetClientRect(*((HWND *)this + 59), &v69) )
  {
    v12 = 146LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
             v11);
  }
  v14 = *((_QWORD *)this + 61);
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v14 + 112LL);
  v16 = (_QWORD *)((char *)this + 496);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  v61 = (void *)0x100000001LL;
  v17 = v15(v14, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, (char *)this + 496);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v55 = 0LL;
    if ( *((_BYTE *)this + 344) )
    {
      v68 = 0LL;
      WallpaperSrcRect = CMultitaskingViewFrameElement::_GetWallpaperSrcRect((HWND *)this, &Rect, &v68);
      if ( WallpaperSrcRect < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          156LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)WallpaperSrcRect);
        v68 = Rect;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      DesktopBackgroundThumbnail = CMultitaskingViewFrameElement::_CreateDesktopBackgroundThumbnail(
                                     this,
                                     (const struct Geometry::CRect *)&v68,
                                     (const struct tagSIZE *)&v55);
      v18 = DesktopBackgroundThumbnail;
      if ( DesktopBackgroundThumbnail < 0 )
      {
        v21 = 163LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)DesktopBackgroundThumbnail);
LABEL_70:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
        return v18;
      }
      v22 = *(__int64 (__fastcall **)(struct IDCompThumbnail *, void **, _QWORD, _QWORD))(*(_QWORD *)v55 + 24LL);
      LODWORD(v61) = v68.left - Rect.left;
      v62 = v68.right - Rect.left;
      HIDWORD(v61) = v68.top - Rect.top;
      v63 = v68.bottom - Rect.top;
      DesktopBackgroundThumbnail = v22(v55, &v61, 0LL, 0LL);
      v18 = DesktopBackgroundThumbnail;
      if ( DesktopBackgroundThumbnail < 0 )
      {
        v21 = 164LL;
        goto LABEL_15;
      }
    }
    v50 = 0LL;
    v48 = 0LL;
    if ( HighContrastAwareOpacity<double>::operator double((double *)this + 48) != 0.0 )
    {
      v23 = *(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, struct IDCompThumbnail **))(*(_QWORD *)a5 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      v61 = (void *)0x100000001LL;
      v24 = v23(a5, *v16, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v48);
      v18 = v24;
      if ( v24 < 0 )
      {
        v25 = 173LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)v24);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        goto LABEL_70;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      v26 = v48;
      v27 = HighContrastAwareOpacity<double>::operator double((double *)this + 48);
      v24 = CMultitaskingViewFrameElement::s_CreateDimmingLayerThumbnail(a5, v27, v26, &v50);
      v18 = v24;
      if ( v24 < 0 )
      {
        v25 = 179LL;
        goto LABEL_19;
      }
    }
    v51 = 0LL;
    v53 = 0LL;
    v52 = 0LL;
    if ( HighContrastAwareOpacity<float>::operator float((float *)this + 87) != 0.0 || *((_DWORD *)this + 89) )
    {
      if ( !v48 )
      {
        v28 = *(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, struct IDCompThumbnail **))(*(_QWORD *)a5 + 112LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        v61 = (void *)0x100000001LL;
        Instance = v28(a5, *v16, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v48);
        v18 = Instance;
        if ( Instance < 0 )
        {
          v30 = 191LL;
          goto LABEL_28;
        }
      }
      v31 = *(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *, __int64 *))(*(_QWORD *)a5 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      v61 = (void *)0x100000001LL;
      Instance = v31(a5, v48, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v52);
      v18 = Instance;
      if ( Instance < 0 )
      {
        v30 = 194LL;
        goto LABEL_28;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      Instance = CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(
                   (__int64)this,
                   v32,
                   v48,
                   v52,
                   &v51,
                   &v53);
      v18 = Instance;
      if ( Instance < 0 )
      {
        v30 = 201LL;
        goto LABEL_28;
      }
    }
    v33 = v51;
    v34 = v50;
    if ( v50 || v51 )
    {
      LOBYTE(v49) = 1;
      if ( !a9 )
      {
LABEL_41:
        if ( v33 )
        {
          Instance = CMultitaskingViewFrameElement::_SetContentThumbnailRects(this, v33, v53);
          v18 = Instance;
          if ( Instance < 0 )
          {
            v30 = 214LL;
            goto LABEL_28;
          }
          v34 = v50;
        }
        if ( v34 )
        {
          Instance = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v34 + 24LL))(
                       v34,
                       &Rect,
                       0LL,
                       0LL);
          v18 = Instance;
          if ( Instance < 0 )
          {
            v30 = 219LL;
            goto LABEL_28;
          }
        }
        goto LABEL_48;
      }
      v35 = (*(__int64 (__fastcall **)(struct IAnimationCoordinator *, __int64, struct IDCompThumbnail *, __int64 *))(*(_QWORD *)a9 + 24LL))(
              a9,
              5LL,
              v48,
              &v49);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          209LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)v35);
LABEL_40:
        v33 = v51;
        v34 = v50;
        goto LABEL_41;
      }
      if ( (_BYTE)v49 )
      {
        goto LABEL_40;
      }
    }
LABEL_48:
    v36 = *(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, char *))(*(_QWORD *)a5 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v61 = (void *)0x100000001LL;
    Instance = v36(a5, *v16, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, (char *)this + 88);
    v18 = Instance;
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
      Instance = LightDismissElement_CreateInstance(
                   (struct ILightDismissElementHost *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 240)),
                   (unsigned __int128)-(__int128)(unsigned __int64)this >> 64,
                   v37,
                   (void **)this + 36);
      v18 = Instance;
      if ( Instance >= 0 )
      {
        v59 = this;
        v60 = 1;
        v38 = (*(__int64 (__fastcall **)(CMultitaskingViewFrameElement *, _QWORD))(*(_QWORD *)this + 64LL))(
                this,
                *((_QWORD *)this + 36));
        v18 = v38;
        if ( v38 >= 0 )
        {
          v39 = (__int64)v56;
          if ( v56
            && (v40 = (*(__int64 (__fastcall **)(CMultitaskingViewFrameElement *, struct IMultitaskingViewElement *))(*(_QWORD *)this + 64LL))(
                        this,
                        v56),
                v18 = v40,
                v40 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              244LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
              (const char *)(unsigned int)v40);
            (*(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)this + 80LL))(this);
          }
          else
          {
            v41 = (__int64)v57;
            if ( v57
              && (v42 = (*(__int64 (__fastcall **)(CMultitaskingViewFrameElement *, struct IMultitaskingViewElement *))(*(_QWORD *)this + 64LL))(
                          this,
                          v57),
                  v18 = v42,
                  v42 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                249LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
                (const char *)(unsigned int)v42);
              (*(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)this + 80LL))(this);
            }
            else
            {
              v43 = (__int64)v65;
              if ( !v65
                || (v44 = (*(__int64 (__fastcall **)(CMultitaskingViewFrameElement *, struct IMultitaskingViewElement *))(*(_QWORD *)this + 64LL))(
                            this,
                            v65),
                    v18 = v44,
                    v44 >= 0) )
              {
                Point.x = 0;
                Point.y = 0;
                GetCursorPos(&Point);
                Point = *Geometry::CPoint::ScreenToClient((tagPOINT *)&v65, *((HWND *)this + 59), (LONG *)&Point);
                if ( Geometry::CRect::Contains((Geometry::CRect *)&v69, &Point) )
                {
                  v61 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
                  v45 = InputEaterElement_CreateInstance(
                          (struct IInputEaterElementNotifications *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
                          (const struct _GUID *)this + 14,
                          &v61);
                  v18 = v45;
                  if ( v45 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      263LL,
                      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
                      (const char *)(unsigned int)v45);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
                    (*(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)this + 80LL))(this);
                    goto LABEL_29;
                  }
                  v46 = (*(__int64 (__fastcall **)(CMultitaskingViewFrameElement *, void *))(*(_QWORD *)this + 64LL))(
                          this,
                          v61);
                  v18 = v46;
                  if ( v46 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      264LL,
                      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
                      (const char *)(unsigned int)v46);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
                    (*(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)this + 80LL))(this);
                    goto LABEL_29;
                  }
                  v47 = *(_QWORD *)v61;
                  v65 = (struct IMultitaskingViewElement *)Point;
                  v66 = Point.x + 1;
                  v67 = Point.y + 1;
                  (*(void (__fastcall **)(void *, struct IMultitaskingViewElement **))(v47 + 104))(v61, &v65);
                  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 32, &v61);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
                }
                Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 33, v43);
                Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 34, v41);
                Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 35, v39);
                *((_QWORD *)this + 37) = v58;
                Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 63, &v55);
                Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 64, &v51);
                Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 65, &v53);
                Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 66, &v48);
                Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 67, &v52);
                Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 68, &v50);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
                v18 = 0;
                goto LABEL_70;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                254LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
                (const char *)(unsigned int)v44);
              (*(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)this + 80LL))(this);
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            238LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
            (const char *)(unsigned int)v38);
          (*(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)this + 80LL))(this);
        }
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        goto LABEL_20;
      }
      v30 = 226LL;
    }
    else
    {
      v30 = 224LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    149LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
