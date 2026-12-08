/*
 * XREFs of ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callers:
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callees:
 *     ??$?0VCAppThumbnailWindow@@$0A@@?$shared_ptr@VCAppThumbnailWindow@@@std@@QEAA@PEAVCAppThumbnailWindow@@@Z
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VCAppThumbnailWindow@@@std@@@?$vector@V?$shared_ptr@VCAppThumbnailWindow@@@std@@V?$allocator@V?$shared_ptr@VCAppThumbnailWindow@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VCAppThumbnailWindow@@@1@QEAV21@AEBV21@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0CAppThumbnailWindow@@IEAA@AEBUCRect@Geometry@@PEAUIApplicationViewCollection@@AEBQEAUHMONITOR__@@PEAUIVirtualDesktop@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?begin@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?end@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall MultitaskingViewGestureHandler::CreateAppThumbnailWindows(
        MultitaskingViewGestureHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r15d
  int v13; // eax
  struct IVirtualDesktop *v14; // r15
  __int64 *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  struct IApplicationViewCollection *v18; // rbx
  CAppThumbnailWindow *v19; // rax
  _QWORD *v20; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // [rsp+30h] [rbp-69h] BYREF
  struct IVirtualDesktop *v31; // [rsp+38h] [rbp-61h] BYREF
  __int64 v32; // [rsp+40h] [rbp-59h] BYREF
  struct IObjectArray *v33; // [rsp+48h] [rbp-51h] BYREF
  struct tagRECT v34; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-39h] BYREF
  __int64 v36[2]; // [rsp+68h] [rbp-31h] BYREF
  HMONITOR v37; // [rsp+78h] [rbp-21h] BYREF
  CAppThumbnailWindow *v38; // [rsp+80h] [rbp-19h] BYREF
  std::_Ref_count_base *v39; // [rsp+88h] [rbp-11h]
  int v40; // [rsp+90h] [rbp-9h] BYREF
  __int64 v41[2]; // [rsp+98h] [rbp-1h] BYREF
  CAppThumbnailWindow *v42; // [rsp+A8h] [rbp+Fh]
  MultitaskingViewGestureHandler *v43; // [rsp+B0h] [rbp+17h]
  char v44; // [rsp+B8h] [rbp+1Fh]
  __int128 v45; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( *((_QWORD *)this + 12) != *((_QWORD *)this + 13) )
  {
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, a3, a4);
  }
  v33 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 5);
  v6 = *v5;
  v33 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray **, __int64, __int64))(v6 + 112))(v5, &v33, a3, a4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v43 = this;
    v44 = 1;
    details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>(
      &v34,
      v33);
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::begin(
      (__int64)&v34,
      (__int64)&v35);
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::end(
      (__int64)&v34,
      (__int64)&v40);
    while ( 1 )
    {
      if ( v35 == v40 && v36[1] == v41[1] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34.left);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
        return 0LL;
      }
      details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>::Iterator::operator*(
        (__int64)&v35,
        &v32);
      v30 = 0;
      v9 = v32;
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 48LL))(v32, &v30);
      if ( v10 >= 0 )
      {
        if ( v30 )
        {
          v45 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 72LL))(v9, &v45);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              451LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
              (const char *)(unsigned int)v11);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34.left);
            MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v28, v29);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
            return v12;
          }
          v37 = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v9 + 40LL))(v9, &v37);
          v8 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              454LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
              (const char *)(unsigned int)v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34.left);
            MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v26, v27);
            goto LABEL_30;
          }
          v14 = 0LL;
          v31 = 0LL;
          v15 = (__int64 *)*((_QWORD *)this + 15);
          if ( v15 )
          {
            v16 = *v15;
            v31 = 0LL;
            v17 = (*(__int64 (__fastcall **)(__int64 *, struct IVirtualDesktop **))(v16 + 48))(v15, &v31);
            v8 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                459LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
                (const char *)(unsigned int)v17);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34.left);
              MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v22, v23);
              goto LABEL_30;
            }
            v14 = v31;
          }
          v18 = (struct IApplicationViewCollection *)*((_QWORD *)this + 7);
          v42 = (CAppThumbnailWindow *)operator new(600LL);
          v19 = CAppThumbnailWindow::CAppThumbnailWindow(v42, (const struct Geometry::CRect *)&v45, v18, &v37, v14);
          std::shared_ptr<CAppThumbnailWindow>::shared_ptr<CAppThumbnailWindow>(&v38, v19);
          if ( !v38 )
          {
            v8 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              463LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
              (const char *)0x8007000ELL);
            if ( v39 )
            {
              std::_Ref_count_base::_Decref(v39);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34.left);
            MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v24, v25);
            goto LABEL_30;
          }
          v20 = (_QWORD *)*((_QWORD *)this + 13);
          if ( v20 == *((_QWORD **)this + 14) )
          {
            std::vector<std::shared_ptr<CAppThumbnailWindow>>::_Emplace_reallocate<std::shared_ptr<CAppThumbnailWindow> const &>(
              (__int64 *)this + 12,
              *((char **)this + 13),
              &v38);
          }
          else
          {
            std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v20, &v38);
            *((_QWORD *)this + 13) += 16LL;
          }
          if ( v39 )
          {
            std::_Ref_count_base::_Decref(v39);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          448LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      ++v35;
      details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v35);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    436LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    (const char *)(unsigned int)v7);
LABEL_30:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
  return v8;
}
