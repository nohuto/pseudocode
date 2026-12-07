/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___
 */

__int64 __fastcall PostAppResetToast(unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int ShouldToastUserAboutAppReset; // ebx
  __int64 v5; // rdx
  __int128 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _BYTE v15[16]; // [rsp+20h] [rbp-38h] BYREF
  HINSTANCE v16; // [rsp+30h] [rbp-28h] BYREF
  void *v17; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v16 = (HINSTANCE)a1;
  v17 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
  {
    ShouldToastUserAboutAppReset = SetShouldToastUserAboutAppReset((const unsigned __int16 *)v16, a2);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v5 = 789LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)ShouldToastUserAboutAppReset);
      return (unsigned int)ShouldToastUserAboutAppReset;
    }
    v7 = (__int128 *)_lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
                       (_lambda_21f43f16d02b49269b53009b18da9143_ *)v15,
                       &v17,
                       &v16);
    ShouldToastUserAboutAppReset = Windows::Internal::ComTaskPool::QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___(
                                     v9,
                                     v8,
                                     v10,
                                     v7);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v5 = 826LL;
      goto LABEL_4;
    }
  }
  else
  {
    ShouldToastUserAboutAppReset = SetShouldToastUserAboutAppReset((const unsigned __int16 *)v16, a2);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v5 = 833LL;
      goto LABEL_4;
    }
    v11 = (__int128 *)_lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
                        (_lambda_21f43f16d02b49269b53009b18da9143_ *)v15,
                        &v17,
                        &v16);
    ShouldToastUserAboutAppReset = Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___(
                                     v13,
                                     v12,
                                     v14,
                                     v11);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v5 = 923LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
