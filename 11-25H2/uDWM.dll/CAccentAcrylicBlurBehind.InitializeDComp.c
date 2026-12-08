/*
 * XREFs of ?InitializeDComp@CAccentAcrylicBlurBehind@@AEAAJXZ
 * Callers:
 *     ?Initialize@CAccentAcrylicBlurBehind@@EEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$As@UICompositor@Composition@UI@Windows@@@?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositor@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIDCompositionVisualPartnerWinRTInterop@@@?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionVisualPartnerWinRTInterop@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIVisual@Composition@UI@Windows@@@?$ComPtr@UISpriteVisual@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?GetD2D1InteropDevice@CDesktopManager@@SAPEAUID2D1Device@@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAccentAcrylicBlurBehind::InitializeDComp(CAccentAcrylicBlurBehind *this)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  struct ID2D1Device *D2D1InteropDevice; // rax
  struct ID2D1Device *v7; // rbx
  struct ID2D1Device **v8; // rdi
  struct ID2D1Device *v9; // rcx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, GUID *, __int64 *); // rbx
  _QWORD *v12; // r13
  __int64 *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, HANDLE *); // rbx
  int v18; // eax
  int v19; // eax
  PVOID Ptr; // rbx
  __int64 (__fastcall *v21)(PVOID, char *); // rdi
  int v22; // eax
  int v23; // eax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v25)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *); // rbx
  int v26; // eax
  PVOID v27; // rbx
  __int64 (__fastcall *v28)(PVOID, RTL_SRWLOCK *); // rdi
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  PVOID v34; // rcx
  PVOID v35; // rcx
  PVOID v36; // rcx
  PVOID v37; // rcx
  PVOID v39; // rcx
  PVOID v40; // rcx
  PVOID v41; // rcx
  PVOID v42; // rcx
  HANDLE v43; // rcx
  bool v44; // cc
  PVOID v45; // rcx
  PVOID v46; // rcx
  PVOID v47; // rcx
  PVOID v48; // rcx
  PVOID v49; // rcx
  PVOID v50; // rcx
  PVOID v51; // rcx
  PVOID v52; // rcx
  PVOID v53; // rcx
  PVOID v54; // rcx
  PVOID v55; // rcx
  PVOID v56; // rcx
  PVOID v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdx
  HANDLE hObject[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  RTL_SRWLOCK v62; // [rsp+80h] [rbp+48h] BYREF
  RTL_SRWLOCK v63; // [rsp+88h] [rbp+50h] BYREF
  RTL_SRWLOCK v64; // [rsp+90h] [rbp+58h] BYREF
  RTL_SRWLOCK v65; // [rsp+98h] [rbp+60h] BYREF

  hObject[0] = 0LL;
  v2 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  v3 = *(_QWORD *)(v2 + 32);
  v4 = (_QWORD *)((char *)this + 248);
  if ( *((_QWORD *)this + 31) != v3 )
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(v2 + 32));
    }
    v5 = *v4;
    *v4 = v3;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(v4) )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
    return 2147500037LL;
  }
  D2D1InteropDevice = CDesktopManager::GetD2D1InteropDevice();
  v7 = D2D1InteropDevice;
  v8 = (struct ID2D1Device **)((char *)this + 256);
  if ( *((struct ID2D1Device **)this + 32) != D2D1InteropDevice )
  {
    if ( D2D1InteropDevice )
    {
      (*(void (__fastcall **)(struct ID2D1Device *))(*(_QWORD *)D2D1InteropDevice + 8LL))(D2D1InteropDevice);
    }
    v9 = *v8;
    *v8 = v7;
    if ( v9 )
    {
      (*(void (__fastcall **)(struct ID2D1Device *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>((_QWORD *)this + 32) )
  {
    if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(hObject[0]);
    }
    return 2147500037LL;
  }
  if ( !*((_QWORD *)this + 30) )
  {
    v10 = *v4;
    v11 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)*v4 + 216LL);
    v12 = (_QWORD *)((char *)this + 264);
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)this + 33);
    v14 = v11(v10, &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89, v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1193LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        (const char *)(unsigned int)v14);
      v43 = hObject[0];
      v44 = (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_48:
      if ( v44 )
      {
        CloseHandle(v43);
      }
      return v15;
    }
    v16 = *v4;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, HANDLE *))(*(_QWORD *)*v4 + 224LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      hObject,
      0LL);
    v18 = v17(v16, *v12, hObject);
    v15 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1196LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        (const char *)(unsigned int)v18);
LABEL_99:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
      return v15;
    }
    v62.Ptr = 0LL;
    v19 = Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner>::As<Windows::UI::Composition::ICompositor>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v4,
            (__int64 *)&v62);
    v15 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1200LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        (const char *)(unsigned int)v19);
LABEL_98:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
      goto LABEL_99;
    }
    Ptr = v62.Ptr;
    v21 = *(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v62.Ptr + 176LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 37);
    v22 = v21(Ptr, (char *)this + 296);
    v15 = v22;
    if ( v22 >= 0 )
    {
      v63.Ptr = 0LL;
      v23 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ISpriteVisual>::As<Windows::UI::Composition::IVisual>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 37,
              (__int64 *)&v63);
      v15 = v23;
      if ( v23 < 0 )
      {
        v58 = 1206LL;
      }
      else
      {
        v24 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v4;
        v25 = *(__int64 (__fastcall **)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*(_QWORD *)*v4 + 48LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 34);
        v23 = v25(v24, (char *)this + 272);
        v15 = v23;
        if ( v23 < 0 )
        {
          v58 = 1209LL;
        }
        else
        {
          v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 24LL))(*v4);
          v15 = v23;
          if ( v23 >= 0 )
          {
            v65.Ptr = 0LL;
            v26 = Microsoft::WRL::ComPtr<IDCompositionVisual2>::As<IDCompositionVisualPartnerWinRTInterop>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
                    (__int64 *)&v65);
            v15 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1214LL,
                (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
                (const char *)(unsigned int)v26);
LABEL_96:
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v65);
              goto LABEL_97;
            }
            v64.Ptr = 0LL;
            v27 = v65.Ptr;
            v28 = *(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v65.Ptr + 360LL);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
            v29 = v28(v27, &v64);
            v15 = v29;
            if ( v29 < 0 )
            {
              v59 = 1216LL;
LABEL_95:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v59,
                (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
                (const char *)(unsigned int)v29);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
              goto LABEL_96;
            }
            v30 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)v64.Ptr + 72LL))(v64.Ptr, v63.Ptr);
            v15 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1217LL,
                (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
                (const char *)(unsigned int)v30);
              v49 = v64.Ptr;
              if ( v64.Ptr )
              {
                v64.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v49 + 16LL))(v49);
              }
              v50 = v65.Ptr;
              if ( v65.Ptr )
              {
                v65.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v50 + 16LL))(v50);
              }
              v51 = v63.Ptr;
              if ( v63.Ptr )
              {
                v63.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v51 + 16LL))(v51);
              }
              v52 = v62.Ptr;
              if ( v62.Ptr )
              {
                v62.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v52 + 16LL))(v52);
              }
            }
            else
            {
              v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v12 + 24LL))(*v12, *((_QWORD *)this + 34));
              v15 = v31;
              if ( v31 >= 0 )
              {
                v29 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 24LL))(*v4);
                v15 = v29;
                if ( v29 >= 0 )
                {
                  v32 = CVisual::CreateFromSharedHandle((__int64)hObject[0], (struct CVisual **)this + 30);
                  v15 = v32;
                  if ( v32 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      1228LL,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
                      (const char *)(unsigned int)v32);
                    v39 = v64.Ptr;
                    if ( v64.Ptr )
                    {
                      v64.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v39 + 16LL))(v39);
                    }
                    v40 = v65.Ptr;
                    if ( v65.Ptr )
                    {
                      v65.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v40 + 16LL))(v40);
                    }
                    v41 = v63.Ptr;
                    if ( v63.Ptr )
                    {
                      v63.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v41 + 16LL))(v41);
                    }
                    v42 = v62.Ptr;
                    if ( v62.Ptr )
                    {
                      v62.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v42 + 16LL))(v42);
                    }
                  }
                  else
                  {
                    v33 = CContainerVisual::AddChild(this, *((CMILRefCountBase ****)this + 30));
                    v15 = v33;
                    if ( v33 >= 0 )
                    {
                      v34 = v64.Ptr;
                      if ( v64.Ptr )
                      {
                        v64.Ptr = 0LL;
                        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v34 + 16LL))(v34);
                      }
                      v35 = v65.Ptr;
                      if ( v65.Ptr )
                      {
                        v65.Ptr = 0LL;
                        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v35 + 16LL))(v35);
                      }
                      v36 = v63.Ptr;
                      if ( v63.Ptr )
                      {
                        v63.Ptr = 0LL;
                        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v36 + 16LL))(v36);
                      }
                      v37 = v62.Ptr;
                      if ( v62.Ptr )
                      {
                        v62.Ptr = 0LL;
                        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v37 + 16LL))(v37);
                      }
                      goto LABEL_36;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      1231LL,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
                      (const char *)(unsigned int)v33);
                    v45 = v64.Ptr;
                    if ( v64.Ptr )
                    {
                      v64.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v45 + 16LL))(v45);
                    }
                    v46 = v65.Ptr;
                    if ( v65.Ptr )
                    {
                      v65.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v46 + 16LL))(v46);
                    }
                    v47 = v63.Ptr;
                    if ( v63.Ptr )
                    {
                      v63.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v47 + 16LL))(v47);
                    }
                    v48 = v62.Ptr;
                    if ( v62.Ptr )
                    {
                      v62.Ptr = 0LL;
                      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v48 + 16LL))(v48);
                    }
                  }
                  goto LABEL_47;
                }
                v59 = 1222LL;
                goto LABEL_95;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1220LL,
                (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
                (const char *)(unsigned int)v31);
              v53 = v64.Ptr;
              if ( v64.Ptr )
              {
                v64.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v53 + 16LL))(v53);
              }
              v54 = v65.Ptr;
              if ( v65.Ptr )
              {
                v65.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v54 + 16LL))(v54);
              }
              v55 = v63.Ptr;
              if ( v63.Ptr )
              {
                v63.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v55 + 16LL))(v55);
              }
              v56 = v62.Ptr;
              if ( v62.Ptr )
              {
                v62.Ptr = 0LL;
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)v56 + 16LL))(v56);
              }
            }
LABEL_47:
            v43 = hObject[0];
            v44 = (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
            goto LABEL_48;
          }
          v58 = 1210LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v58,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        (const char *)(unsigned int)v23);
LABEL_97:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
      goto LABEL_98;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1203LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v22);
    v57 = v62.Ptr;
    if ( v62.Ptr )
    {
      v62.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v57 + 16LL))(v57);
    }
    goto LABEL_47;
  }
LABEL_36:
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(hObject[0]);
  }
  return 0LL;
}
