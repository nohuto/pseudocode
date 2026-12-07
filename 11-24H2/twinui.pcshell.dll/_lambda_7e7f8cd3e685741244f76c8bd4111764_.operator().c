/*
 * XREFs of _lambda_7e7f8cd3e685741244f76c8bd4111764_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___::RunTask
 * Callees:
 *     ?AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z
 *     ?get@?$static_lazy@VMultitaskingViewTelemetry@@@details@wil@@QEAAPEAVMultitaskingViewTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7e7f8cd3e685741244f76c8bd4111764_::operator()(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int (__fastcall *v5)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v6)(__int64, __int64, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v21; // [rsp+50h] [rbp+20h] BYREF

  if ( ((*(_DWORD *)a1 - 40) & 0xFFFFFFF9) != 0 || (v4 = 5, *(_DWORD *)a1 == 46) )
  {
    v4 = 6;
  }
  v21 = 0LL;
  v5 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( v5(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v21) < 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v7 = v6(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v21);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        201LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v7);
      v19 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    else
    {
      v9 = ((unsigned int)(*(_DWORD *)a1 - 44) <= 1) | 2;
      if ( v4 != 6 )
      {
        v9 = (unsigned int)(*(_DWORD *)a1 - 44) <= 1;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v21 + 48LL))(
              v21,
              *(_QWORD *)(a1 + 8),
              v9,
              *(_QWORD *)(a1 + 16));
      v8 = v10;
      if ( v10 >= 0 )
      {
        if ( MultitaskingViewTelemetry::IsEnabled(v11) )
        {
          wil::details::static_lazy<MultitaskingViewTelemetry>::get(
            v12,
            (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
          MultitaskingViewTelemetry::AltTabInvoked_(v18, v9);
        }
        goto LABEL_10;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        213LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v10);
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    return v8;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 56LL))(v21, v4);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v15);
    v16 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v8;
  }
LABEL_10:
  v13 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return 0LL;
}
