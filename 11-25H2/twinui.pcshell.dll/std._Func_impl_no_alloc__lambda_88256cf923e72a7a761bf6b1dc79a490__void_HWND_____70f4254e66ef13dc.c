/*
 * XREFs of std::_Func_impl_no_alloc__lambda_88256cf923e72a7a761bf6b1dc79a490__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$EvaluatingPositionChangePolicyForView@AEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKPEBGAEBJAEBJAEBJAEBJAEBH@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAPEBG1AEAK$$QEAPEBGAEBJ444AEBH@Z
 *     _anonymous_namespace_::TrackedWindowStateToString
 */

int __fastcall std::_Func_impl_no_alloc__lambda_88256cf923e72a7a761bf6b1dc79a490__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call(
        __int64 a1,
        __int64 *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5)
{
  int v5; // ecx
  int v6; // r10d
  __int64 v7; // r11
  const WCHAR *v9; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v5 = *(_DWORD *)(a1 + 8);
  v6 = *a5;
  v10 = *a4;
  v11 = *a3;
  v12 = *a2;
  LODWORD(a5) = v6;
  v9 = anonymous_namespace_::TrackedWindowStateToString(v5, (__int64)a2, (__int64)a3, (__int64)a4);
  return GamingPosturePositionerTelemetryProvider::EvaluatingPositionChangePolicyForView<HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const *,long const &,long const &,long const &,long const &,int const &>(
           &v12,
           &v11,
           &v10,
           (int *)&a5,
           &v9,
           (int *)(v7 + 12),
           (int *)(v7 + 16),
           (int *)(v7 + 20),
           (unsigned int *)(v7 + 24),
           (int *)(v7 + 28));
}
