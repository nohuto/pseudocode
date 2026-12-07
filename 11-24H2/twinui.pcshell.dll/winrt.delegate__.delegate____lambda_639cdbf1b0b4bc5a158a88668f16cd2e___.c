/*
 * XREFs of winrt::delegate__::delegate____lambda_639cdbf1b0b4bc5a158a88668f16cd2e___
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_639cdbf1b0b4bc5a158a88668f16cd2e_::__lambda_639cdbf1b0b4bc5a158a88668f16cd2e_
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::delegate__::delegate____lambda_639cdbf1b0b4bc5a158a88668f16cd2e___(
        _QWORD *a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  _DWORD *v11; // [rsp+48h] [rbp+10h]

  v4 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  v9 = v4;
  v5 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  v10 = v5;
  v11 = operator new(32LL);
  v11[2] = 1;
  v6 = v9;
  v9 = 0LL;
  *((_QWORD *)v11 + 2) = v6;
  v7 = v10;
  v10 = 0LL;
  *((_QWORD *)v11 + 3) = v7;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v11 = off_1807C0248;
  *a1 = v11;
  lambda_639cdbf1b0b4bc5a158a88668f16cd2e_::__lambda_639cdbf1b0b4bc5a158a88668f16cd2e_((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  lambda_639cdbf1b0b4bc5a158a88668f16cd2e_::__lambda_639cdbf1b0b4bc5a158a88668f16cd2e_(a2);
  return a1;
}
