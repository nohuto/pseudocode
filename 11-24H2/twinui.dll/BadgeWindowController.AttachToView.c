/*
 * XREFs of ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowController::AttachToView(BadgeWindowController *this, struct IApplicationView *a2)
{
  __int64 *v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // r14
  int v6; // eax
  int updated; // ebx
  __int64 (__fastcall *v9)(struct IApplicationView *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // esi
  int v17; // edi
  int *v18; // rbx
  __int64 v19; // rax
  unsigned int v20; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+38h] [rbp-51h] BYREF
  __int64 v22; // [rsp+40h] [rbp-49h]
  __int64 v23; // [rsp+48h] [rbp-41h]
  __int64 v24; // [rsp+50h] [rbp-39h] BYREF
  __int64 v25; // [rsp+58h] [rbp-31h]
  __int64 v26; // [rsp+60h] [rbp-29h]
  char *v27; // [rsp+68h] [rbp-21h]
  char *v28; // [rsp+70h] [rbp-19h]
  _BYTE v29[40]; // [rsp+78h] [rbp-11h] BYREF
  _BYTE v30[16]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = (__int64 *)((char *)this + 400);
  v27 = (char *)this + 400;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  v28 = (char *)this + 416;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  if ( *v4 )
  {
    v6 = BadgeWindowController::DetachFromTargetView(this);
    updated = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        569LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v6);
LABEL_4:
      if ( v5 )
      {
        LeaveCriticalSection(v5);
      }
      return (unsigned int)updated;
    }
  }
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(v4, (__int64)a2);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 376LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  v10 = v9(a2, &v24);
  updated = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      575LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v10);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    goto LABEL_4;
  }
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v11 = *((_QWORD *)this + 4);
  v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  updated = v12(v11, v24, &v21);
  if ( updated < 0 )
  {
    v13 = 579LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    goto LABEL_9;
  }
  updated = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 104LL))(*((_QWORD *)this + 3), v21);
  if ( updated < 0 )
  {
    v13 = 581LL;
    goto LABEL_12;
  }
  v14 = v4[1];
  if ( v14 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, v21);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        587LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v15);
    }
  }
  updated = BadgeWindowController::UpdateBadgePositionAndShowCollapsed(this);
  if ( updated < 0 )
  {
    v13 = 590LL;
    goto LABEL_12;
  }
  v20 = 0;
  v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3));
  v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3));
  v18 = (int *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), v30);
  v19 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), v29);
  updated = BadgeWindowUtils::ComputeBadgeOffsetForView((__int64 *)a2, v19, v18, v17, v16, (int *)&v20);
  if ( updated < 0 )
  {
    v13 = 601LL;
    goto LABEL_12;
  }
  BadgeWindowController::PersistBadgeOffsetForView((__int64)this, (__int64)a2, v20, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  return 0LL;
}
