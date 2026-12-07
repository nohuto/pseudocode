/*
 * XREFs of _lambda_744280c6ae844e7dec77c0819aa49907_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::Run
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_744280c6ae844e7dec77c0819aa49907_::operator()(PaintBatch **a1)
{
  const char *v2; // r9
  int v3; // [rsp+20h] [rbp-68h] BYREF
  const char *v4; // [rsp+28h] [rbp-60h]
  __int64 v5; // [rsp+30h] [rbp-58h]
  char v6; // [rsp+38h] [rbp-50h]
  _QWORD v7[3]; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int *v9; // [rsp+60h] [rbp-28h]
  char v10; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  v3 = 0;
  v4 = "ProcessBatch";
  v5 = 0LL;
  v7[0] = 0LL;
  v7[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
            (__int64)a1,
            (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v7[2] = 0LL;
  v8 = 0;
  v9 = &v3;
  v10 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  try
  {
    PaintBatch::ProcessBatch(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v2);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v7);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v3);
}
