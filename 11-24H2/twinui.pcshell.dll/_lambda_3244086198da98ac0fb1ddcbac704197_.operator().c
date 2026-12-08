/*
 * XREFs of _lambda_3244086198da98ac0fb1ddcbac704197_::operator()
 * Callers:
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_3244086198da98ac0fb1ddcbac704197___::Invoke
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_3244086198da98ac0fb1ddcbac704197_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, unsigned int, __int64, __int64 *); // rsi
  __int64 *v6; // r9
  int Windows; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  IUnknownVtbl *v11; // rcx
  IUnknownVtbl *v13; // rcx
  IUnknownVtbl *v14; // rcx
  IUnknownVtbl *lpVtbl; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IUnknown v17; // [rsp+50h] [rbp+20h] BYREF
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF

  v17.lpVtbl = 0LL;
  v4 = *(_QWORD *)(*a1 + 208LL);
  v5 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v4 + 24LL);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v17);
  if ( v5 == CImmersiveApp::GetWindows )
  {
    Windows = CImmersiveApp::GetWindows(v4, 5u, (__int64)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v6);
  }
  else
  {
    Windows = v5(v4, 5u, (__int64)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v6);
  }
  v8 = Windows;
  if ( Windows < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      226LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)Windows);
    lpVtbl = v17.lpVtbl;
    if ( v17.lpVtbl )
    {
      v17.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
    }
    return v8;
  }
  v18 = 0LL;
  v9 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64 *))v17.lpVtbl->QueryInterface + 4))(v17.lpVtbl, &v18);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      229LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v9);
    v13 = v17.lpVtbl;
    if ( v17.lpVtbl )
    {
      v17.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v13->QueryInterface + 2))(v13);
    }
    return v8;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, v18, a1 + 1, a1[3]);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      231LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v10);
    v11 = v17.lpVtbl;
    if ( v17.lpVtbl )
    {
      v17.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v11->QueryInterface + 2))(v11);
    }
    return v8;
  }
  v14 = v17.lpVtbl;
  if ( v17.lpVtbl )
  {
    v17.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))v14->QueryInterface + 2))(v14);
  }
  return 0LL;
}
