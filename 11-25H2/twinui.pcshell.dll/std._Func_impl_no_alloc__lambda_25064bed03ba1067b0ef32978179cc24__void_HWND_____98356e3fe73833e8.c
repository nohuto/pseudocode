/*
 * XREFs of std::_Func_impl_no_alloc__lambda_25064bed03ba1067b0ef32978179cc24__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$AppliedPolicyForView@AEAY0BI@$$CBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEBJAEBJAEBJAEBJ@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BI@$$CBGAEAPEAUHWND__@@AEAPEBG2AEAKAEBJ444@Z
 */

int __fastcall std::_Func_impl_no_alloc__lambda_25064bed03ba1067b0ef32978179cc24__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call(
        __int64 a1,
        __int64 *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5)
{
  _DWORD *v5; // r10
  int v6; // ecx
  const WCHAR *v8; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v5 = (_DWORD *)(a1 + 8);
  v6 = *a5;
  v8 = *a4;
  v9 = *a3;
  v10 = *a2;
  LODWORD(a5) = v6;
  return GamingPosturePositionerTelemetryProvider::AppliedPolicyForView<unsigned short const (&)[24],HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,long const &,long const &,long const &,long const &>(
           (__int64)(v5 + 2),
           &v10,
           &v9,
           &v8,
           (int *)&a5,
           v5,
           v5 + 1,
           v5 + 2,
           v5 + 3);
}
