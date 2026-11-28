/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1805D853C
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1805DE6DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18023232C (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___ @ 0x1805D4D6C (Windows--Internal--ComTaskPool--QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___ @ 0x1805D4E74 (Windows--Internal--ComTaskPool--QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1805DB0D8 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ @ 0x1805DC454 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ.c)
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
  {
    ShouldToastUserAboutAppReset = SetShouldToastUserAboutAppReset((const unsigned __int16 *)v16, a2);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v5 = 789LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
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
