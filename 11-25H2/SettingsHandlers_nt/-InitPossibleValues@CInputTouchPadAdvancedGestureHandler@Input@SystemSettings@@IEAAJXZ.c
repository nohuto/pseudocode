/*
 * XREFs of ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x180212A64
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180212500 (-GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180212710 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180212D70 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180212F60 (-SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_Construct_n@$$V@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAX_K@Z @ 0x180211FD0 (--$_Construct_n@$$V@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?_Tidy@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x180213600 (-_Tidy@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(
        SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *this)
{
  __int64 v2; // r13
  _QWORD *v3; // rsi
  const char *v4; // r9
  __int64 v5; // r14
  __int64 v6; // rbx
  unsigned __int16 **v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // ebx
  int v11[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    *((_BYTE *)this + 240) = 0;
    v2 = *((_QWORD *)this + 11);
    *(_OWORD *)v11 = 0LL;
    v12 = 0LL;
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Construct_n<>(
      v11,
      *(_QWORD *)(v2 + 72));
    v3 = (_QWORD *)((char *)this + 248);
    if ( (int *)((char *)this + 248) != v11 )
    {
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy((char *)this + 248);
      *v3 = *(_QWORD *)v11;
      *((_QWORD *)this + 32) = *(_QWORD *)&v11[2];
      *((_QWORD *)this + 33) = v12;
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
    }
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy(v11);
    v5 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
                           v4);
  }
  while ( (unsigned __int64)(unsigned int)v5 < *(_QWORD *)(v2 + 72) )
  {
    v6 = *v3 + 24 * v5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v6);
    *(_QWORD *)(v6 + 8) = -1LL;
    *(_QWORD *)(v6 + 16) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(SystemSettings::DataModel **)(*(_QWORD *)(v2 + 64) + 16LL * (unsigned int)v5),
                           (const unsigned __int16 *)v6,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return v9;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  *((_BYTE *)this + 240) = 1;
  return 0LL;
}
