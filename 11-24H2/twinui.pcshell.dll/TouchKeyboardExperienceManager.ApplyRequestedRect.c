/*
 * XREFs of ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 * Callers:
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callees:
 *     ??$SetVisibleViewRect@AEAURect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAURect@Foundation@Windows@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostPriority@KBViewInfo@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PresentFramedView@FrameWrapper@@UEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHRGN__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z
 *     ?UpdateBorderStyle@TouchKeyboardExperienceManager@@AEAAJPEAUHWND__@@AEBUKBViewInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchKeyboardExperienceManager::ApplyRequestedRect(
        void **this,
        struct KBViewInfo *a2,
        const struct tagRECT *a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, struct IApplicationFrame **); // rbx
  int v8; // eax
  TouchKeyboardExperienceManager *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  struct IApplicationFrame *v13; // rcx
  HRGN v14; // rbx
  HRGN RectRgn; // rax
  const __m128i *v16; // rdi
  const __m128i *v17; // r14
  HRGN v18; // rbx
  float v19; // xmm1_4
  HRGN v20; // rax
  int updated; // eax
  __m128 v22; // xmm1
  struct tagRECT v23; // xmm5
  float v24; // xmm2_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  int v27; // eax
  unsigned int v28; // edi
  struct IApplicationFrame *v29; // rcx
  FrameWrapper *v31; // rcx
  __int64 (*v32)(void); // rax
  int v33; // eax
  struct IApplicationFrame *v34; // [rsp+20h] [rbp-40h] BYREF
  HRGN hrgnDst; // [rsp+28h] [rbp-38h] BYREF
  HRGN hrgnSrc2[2]; // [rsp+30h] [rbp-30h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-20h] BYREF
  __m128 v38; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v34 = 0LL;
  v6 = *((_QWORD *)a2 + 1);
  v7 = *(__int64 (__fastcall **)(__int64, struct IApplicationFrame **))(*(_QWORD *)v6 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v8 = v7(v6, &v34);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4518LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    return v10;
  }
  v8 = TouchKeyboardExperienceManager::SetHostedPos(v9, *((struct IApplicationFrameWrapper **)a2 + 1), v34, a3);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4526LL;
    goto LABEL_5;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 32LL))(*((_QWORD *)a2 + 2), 0LL);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4529LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    v13 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v10;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 2) + 80LL))(*((_QWORD *)a2 + 2));
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4530LL;
    goto LABEL_5;
  }
  hWnd = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v34 + 24LL))(v34, &hWnd);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4532LL;
    goto LABEL_5;
  }
  v14 = 0LL;
  hrgnDst = 0LL;
  if ( (__int64)(*((_QWORD *)a2 + 24) - *((_QWORD *)a2 + 23)) >> 4 )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::reset(
      (void **)&hrgnDst,
      RectRgn);
    v16 = (const __m128i *)*((_QWORD *)a2 + 23);
    v17 = (const __m128i *)*((_QWORD *)a2 + 24);
    v18 = hrgnDst;
    while ( v16 != v17 )
    {
      v38 = (__m128)_mm_loadu_si128(v16);
      hrgnSrc2[0] = 0LL;
      v19 = _mm_shuffle_ps(v38, v38, 85).m128_f32[0];
      v20 = CreateRectRgn(
              (int)v38.m128_f32[0],
              (int)v19,
              (int)(float)(_mm_shuffle_ps(v38, v38, 170).m128_f32[0] + v38.m128_f32[0]),
              (int)(float)(_mm_shuffle_ps(v38, v38, 255).m128_f32[0] + v19));
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::reset(
        (void **)hrgnSrc2,
        v20);
      if ( !hrgnSrc2[0] )
      {
        v10 = -2147024890;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4550LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)0x80070006LL);
        wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)hrgnSrc2);
        goto LABEL_22;
      }
      if ( !CombineRgn(v18, v18, hrgnSrc2[0], 2) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4551LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
        wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)hrgnSrc2);
        wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnDst);
        v10 = -2147418113;
        goto LABEL_47;
      }
      TouchKeyboardExperienceTelemetryLogger::SetVisibleViewRect<Windows::Foundation::Rect &>((struct Windows::Foundation::Rect *)&v38);
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)hrgnSrc2);
      ++v16;
    }
    if ( !SetWindowRgn(hWnd, v18, 1) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4555LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)0x8000FFFFLL);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>>::swap(
      this + 79,
      (void **)&hrgnDst);
    v14 = hrgnDst;
  }
  else if ( !SetWindowRgn(hWnd, 0LL, 1) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4568LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  updated = TouchKeyboardExperienceManager::UpdateBorderStyle((TouchKeyboardExperienceManager *)this, hWnd, a2);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4571LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
  }
  *(struct tagRECT *)((char *)a2 + 120) = *a3;
  v22 = (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + 168));
  v23 = *a3;
  *(struct tagRECT *)hrgnSrc2 = *a3;
  LODWORD(v24) = _mm_shuffle_ps(v22, v22, 255).m128_u32[0];
  LODWORD(v25) = _mm_shuffle_ps(v22, v22, 170).m128_u32[0];
  LODWORD(v26) = _mm_shuffle_ps(v22, v22, 85).m128_u32[0];
  if ( v22.m128_f32[0] != 0.0 || v26 != 0.0 || v25 != 0.0 || v24 != 0.0 )
  {
    LODWORD(hrgnSrc2[0]) += (int)v22.m128_f32[0];
    HIDWORD(hrgnSrc2[0]) += (int)v26;
    LODWORD(hrgnSrc2[1]) = (int)(float)((float)SLODWORD(hrgnSrc2[0]) + v25);
    HIDWORD(hrgnSrc2[1]) = (int)(float)((float)SHIDWORD(hrgnSrc2[0]) + v24);
    v23 = *(struct tagRECT *)hrgnSrc2;
  }
  *(struct tagRECT *)((char *)a2 + 136) = v23;
  v27 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 344LL))(*(_QWORD *)a2, 4LL);
  v28 = v27;
  if ( v27 >= 0 )
  {
    KBViewInfo::BoostPriority((__int64 (__fastcall ****)(__int64, int *, __int64))a2);
    v31 = (FrameWrapper *)*((_QWORD *)a2 + 1);
    v32 = *(__int64 (**)(void))(*(_QWORD *)v31 + 112LL);
    if ( (char *)v32 == (char *)FrameWrapper::PresentFramedView )
    {
      v33 = FrameWrapper::PresentFramedView(v31);
    }
    else
    {
      v33 = v32();
    }
    v10 = v33;
    if ( v33 >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnDst);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4584LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v33);
LABEL_22:
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnDst);
    }
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4577LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v27);
  if ( v14 )
  {
    DeleteObject(v14);
  }
  v29 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return v28;
}
