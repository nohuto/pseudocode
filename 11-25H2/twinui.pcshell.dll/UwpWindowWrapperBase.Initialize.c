/*
 * XREFs of ?Initialize@UwpWindowWrapperBase@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@PEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUHSTRING__@@W4AppModelKind@WindowManagement@ApplicationModel@67@UUwpWindowContextId@4567@PEAUIWindow@WindowManagement@ApplicationModel@67@UWindowId@WindowManagement@ApplicationModel@67@PEBGW4WindowCreatedType@@_K@Z
 * Callers:
 *     ??0LegacyUwpWindowWrapper@@QEAA@PEAUIUwpWindowEventDispatcherInternal@@PEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUHSTRING__@@W4AppModelKind@WindowManagement@ApplicationModel@56@UUwpWindowContextId@3456@PEAUIWindow@9ApplicationModel@56@UWindowId@9ApplicationModel@56@PEBGW4WindowCreatedType@@_K@Z
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z
 *     ??$ViewWrapperCreated@IPEBGPEBG@ViewManagerInteropTraceLogging@@SAX$$QEAI$$QEAPEBG1@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??4?$com_ptr_t@UIUwpWindowEventDispatcherInternal@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIUwpWindowEventDispatcherInternal@@@Z
 *     ??4?$function@$$A6AX_N@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_eb4780c1661a573af0d01df637dfa0a8___
 */

// Hidden C++ exception states: #wind=2
__int64 UwpWindowWrapperBase::Initialize(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  const WCHAR *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  DWORD CurrentThreadId; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  int *v15; // rax
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  va_list v18; // [rsp+30h] [rbp-30h]
  va_list v19; // [rsp+38h] [rbp-28h]
  __int128 *v20; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  __int64 v24; // [rsp+A0h] [rbp+40h] BYREF
  va_list va1; // [rsp+A0h] [rbp+40h]
  __int64 v26; // [rsp+A8h] [rbp+48h]
  const WCHAR *v27; // [rsp+B0h] [rbp+50h] BYREF
  va_list va2; // [rsp+B0h] [rbp+50h]
  __int64 v29; // [rsp+B8h] [rbp+58h] BYREF
  va_list va3; // [rsp+B8h] [rbp+58h]
  const WCHAR *v31; // [rsp+C0h] [rbp+60h] BYREF
  va_list va4; // [rsp+C0h] [rbp+60h]
  __int64 v33; // [rsp+C8h] [rbp+68h] BYREF
  va_list va5; // [rsp+C8h] [rbp+68h]
  const WCHAR *v35; // [rsp+D0h] [rbp+70h] BYREF
  va_list va6; // [rsp+D0h] [rbp+70h]
  va_list va7; // [rsp+D8h] [rbp+78h] BYREF

  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, const WCHAR *);
  va_copy(va4, va3);
  v29 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v31 = va_arg(va5, const WCHAR *);
  va_copy(va6, va5);
  v33 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v35 = va_arg(va7, const WCHAR *);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 224LL))(a2);
  RmActivityImportanceInitialize(a1 + 252);
  v6 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_DWORD *)(a1 + 328) = v24;
  *(_DWORD *)(a1 + 352) = v26;
  v7 = *(_QWORD *)(a1 + 128);
  v8 = v27;
  *(_QWORD *)(a1 + 128) = v27;
  if ( v8 )
  {
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *(_QWORD *)(a1 + 552) = v35;
  wil::com_ptr_t<IUwpWindowEventDispatcherInternal,wil::err_exception_policy>::operator=(
    (CWin32ApplicationView **)(a1 + 280),
    a2);
  v9 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)(a1 + 320), (const WCHAR **)va4);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      116LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      (const char *)(unsigned int)v9,
      v17);
  }
  *(_QWORD *)&v17 = off_180797650;
  *((_QWORD *)&v17 + 1) = a1;
  v20 = &v17;
  v27 = (const WCHAR *)&v17;
  std::function<void (bool)>::operator=(a1 + 384, (__int64)&v17);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)&v17,
    v10);
  *(_QWORD *)&v17 = a1;
  va_copy(*((va_list *)&v17 + 1), va);
  va_copy(v18, va3);
  va_copy(v19, va5);
  CurrentThreadId = GetCurrentThreadId();
  v13 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_eb4780c1661a573af0d01df637dfa0a8___(
          v12,
          CurrentThreadId,
          &v17);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      192LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      (const char *)(unsigned int)v13,
      v17);
  }
  v14 = a1 + 16;
  v27 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 280LL))(v14);
  v35 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 272LL))(v14);
  v15 = (int *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 288LL))(v14, (__int64 *)va1);
  ViewManagerInteropTraceLogging::ViewWrapperCreated<unsigned int,unsigned short const *,unsigned short const *>(
    v15,
    (const WCHAR **)va6,
    (const WCHAR **)va2);
  return 0LL;
}
