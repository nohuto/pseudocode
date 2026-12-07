/*
 * XREFs of ?OnSetWindowInternal@UwpWindowWrapper@@AEAAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ??0UwpWindowWrapper@@QEAA@PEAUIUwpWindowEventDispatcherInternal@@PEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUHSTRING__@@W4AppModelKind@WindowManagement@ApplicationModel@56@UUwpWindowContextId@3456@PEAUIWindow@9ApplicationModel@56@UWindowId@9ApplicationModel@56@PEBGW4WindowCreatedType@@_K@Z
 *     ?v_OnWindowSet@UwpWindowWrapper@@EEAAXXZ
 * Callees:
 *     ??$query@UIUniversalAppModel@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIAppModel@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUniversalAppModel@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@Z
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call
 */

// Hidden C++ exception states: #wind=7
void __fastcall UwpWindowWrapper::OnSetWindowInternal(
        UwpWindowWrapper *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *a2)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  char v15; // r15
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rsi
  __int64 (__fastcall *v21)(__int64, char *); // rdi
  int v22; // eax
  unsigned int *v23; // rbx
  int v24; // eax
  char v25; // si
  unsigned int v26; // eax
  char v27; // dl
  int v28; // eax
  char *v29; // r14
  char v30; // bl
  int *v31; // r8
  int v32; // eax
  __int64 v33; // rcx
  void (__fastcall *v34)(__int64, char *); // rax
  char *v35; // rdx
  UwpWindowReadyState *v36; // rcx
  int v37; // [rsp+20h] [rbp-20h] BYREF
  int v38; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v39; // [rsp+28h] [rbp-18h] BYREF
  __int64 v40; // [rsp+30h] [rbp-10h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v43; // [rsp+88h] [rbp+48h] BYREF
  int v44; // [rsp+90h] [rbp+50h] BYREF
  int v45; // [rsp+98h] [rbp+58h] BYREF

  v4 = *(_QWORD *)a2;
  v41 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(v4 + 48))(
         a2,
         &v41);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      458LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v5,
      v37);
  }
  v6 = wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IAppModel,wil::err_exception_policy>::query<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModel>(
         &v41,
         &v43);
  v7 = *v6;
  *v6 = 0LL;
  v8 = *((_QWORD *)this + 77);
  *((_QWORD *)this + 77) = v7;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 77) + 80LL))(
         *((_QWORD *)this + 77),
         (char *)this + 456);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      461LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v9,
      v37);
  }
  v44 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 77) + 120LL))(*((_QWORD *)this + 77), &v44);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      467LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v10,
      v37);
  }
  if ( v44 != 6 )
  {
    *((_DWORD *)this + 115) = v44;
  }
  v40 = 0LL;
  v11 = (__int64 *)*((_QWORD *)this + 77);
  v12 = *v11;
  v40 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v12 + 528))(v11, &v40);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      474LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v13,
      v37);
  }
  v45 = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 216LL))(v40, &v45);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      477LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v14,
      v37);
  }
  v15 = 1;
  if ( v45 )
  {
    *(_WORD *)((char *)this + 469) = 1;
  }
  v39 = 0LL;
  v16 = (__int64 *)*((_QWORD *)this + 77);
  v17 = *v16;
  v39 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v17 + 112))(v16, &v39);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      485LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v18,
      v37);
  }
  v37 = 0;
  v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 48LL))(v39, &v37);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      488LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v19,
      v37);
  }
  if ( v37 )
  {
    *((_DWORD *)this + 116) = v37;
    *((_BYTE *)this + 468) = 1;
  }
  v20 = *((_QWORD *)this + 77);
  v21 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 360LL);
  WindowsDeleteString(*((HSTRING *)this + 68));
  *((_QWORD *)this + 68) = 0LL;
  v22 = v21(v20, (char *)this + 544);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      495LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v22,
      v37);
  }
  v23 = (unsigned int *)((char *)this + 376);
  v24 = *((_DWORD *)this + 94);
  v25 = v24 == 0;
  LODWORD(v43) = v24;
  if ( *((_DWORD *)this + 115) == 6 )
  {
    v26 = v24 | 0x10;
  }
  else
  {
    v26 = v24 & 0xFFFFFFEF;
  }
  *v23 = v26;
  ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
    (__int64 *)this + 46,
    &v43,
    (int *)this + 94);
  if ( !*((_QWORD *)this + 46) || (v27 = 1, *v23) )
  {
    v27 = 0;
  }
  if ( v25 != v27 )
  {
    std::_Func_class<void,bool>::operator()((__int64)this + 392, v27);
  }
  v38 = 0;
  v28 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *, int *))(*(_QWORD *)a2 + 136LL))(
          a2,
          &v38);
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      500LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)(unsigned int)v28,
      v37);
  }
  v29 = (char *)this + 368;
  if ( !*(_QWORD *)v29 || (v30 = 1, *((_DWORD *)v29 + 2)) )
  {
    v30 = 0;
  }
  v31 = (int *)(v29 + 8);
  v32 = *((_DWORD *)v29 + 2);
  LODWORD(v43) = v32;
  if ( v38 == 1 )
  {
    *v31 = v32 & 0xFFFFFFFE;
    ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
      (__int64 *)v29,
      &v43,
      v31);
    if ( WindowReadyState::IsReadyForPresentation((WindowReadyState *)v29) )
    {
      UwpWindowReadyState::_WaitForUnfreezeIfNecessary(v36);
    }
  }
  else
  {
    *v31 = v32 | 1;
    ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
      (__int64 *)v29,
      &v43,
      v31);
  }
  if ( !*(_QWORD *)v29 || *((_DWORD *)v29 + 2) )
  {
    v15 = 0;
  }
  if ( v30 != v15 )
  {
    LOBYTE(v43) = v15;
    v33 = *((_QWORD *)v29 + 10);
    if ( v33 )
    {
      v34 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v33 + 16LL);
      v35 = (char *)&v43;
      if ( v34 == std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call )
      {
        std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call(v33, (char *)&v43);
        goto LABEL_36;
      }
    }
    else
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    v34(v33, v35);
  }
LABEL_36:
  if ( v39 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  if ( v40 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  if ( v41 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v41)[2])(v41);
  }
}
