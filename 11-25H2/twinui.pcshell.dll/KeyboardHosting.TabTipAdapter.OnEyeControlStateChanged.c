/*
 * XREFs of ?OnEyeControlStateChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 * Callers:
 *     ?OnEyeControlStateChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     ?PublishEyeControlState@TouchKeyboardExperienceManager2@@EEAAJ_N@Z
 *     ?UpdateEyeControlState@TouchKeyboardExperienceManager@@AEAAXXZ
 *     wistd::__function::__func__lambda_bc424067a4c17d1ca50457d76a1f10e4__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEyeControlStateChanged(
        KeyboardHosting::TabTipAdapter *this,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // edi
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 16) + 160LL))(
         *((_QWORD *)this + 16),
         a2,
         &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4346LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( v9 == 3 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v6 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdateForView((RTL_SRWLOCK *)this, 0);
      if ( v6 < 0 )
      {
        v7 = 4352LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v6);
        return (unsigned int)v6;
      }
    }
    else
    {
      v6 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
      if ( v6 < 0 )
      {
        v7 = 4356LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
