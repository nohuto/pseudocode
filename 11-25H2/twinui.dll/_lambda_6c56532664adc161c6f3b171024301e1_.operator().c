/*
 * XREFs of _lambda_6c56532664adc161c6f3b171024301e1_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_6c56532664adc161c6f3b171024301e1_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, char, HWND); // rax
  HWND v6; // r8
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-20h]
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9 = *(_QWORD *)a1;
  v2 = v9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
  v10 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v10);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      16LL,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3);
  }
  v11 = 0;
  v12 = 0LL;
  v13 = &v9;
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(&v11);
  v14 = v10;
  v15 = 0LL;
  v16 = &v9;
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(&v14);
  while ( v11 != v14 || v13 != v16 )
  {
    v4 = v12;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v5 = *(__int64 (__fastcall **)(__int64, char, HWND))(*(_QWORD *)v4 + 24LL);
    v6 = *(HWND *)(a1 + 16);
    v7 = *(unsigned int *)(a1 + 8);
    if ( v5 == CEdgeUiManager::OnRudeWindowStateChange )
    {
      CEdgeUiManager::OnRudeWindowStateChange(v4, v7, v6);
    }
    else if ( v5 == QuietHoursService::OnRudeWindowStateChange )
    {
      QuietHoursService::OnRudeWindowStateChange(v4, v7, v6);
    }
    else
    {
      v5(v4, v7, v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ++v11;
    details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
}
