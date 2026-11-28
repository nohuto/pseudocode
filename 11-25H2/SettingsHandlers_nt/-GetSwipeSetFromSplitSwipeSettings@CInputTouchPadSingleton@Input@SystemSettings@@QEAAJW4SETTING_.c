/*
 * XREFs of ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18021FDDC
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180212D70 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18021FBE0 (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ @ 0x180058658 (-_Tidy@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x18005C904 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ @ 0x18013A518 (--1-$_Tidy_guard@V-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTO.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18021FAB4 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?at@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAAEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x180220944 (-at@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
        RTL_SRWLOCK *a1,
        int a2,
        int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // eax
  unsigned int *v9; // rsi
  size_t size_of; // rax
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  int v15; // edi
  __int64 i; // rbx
  int v17; // r12d
  int v18; // esi
  int v19; // edi
  int v20; // ebx
  int v21; // r15d
  _DWORD *v22; // rcx
  int v23[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v24; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v26; // [rsp+70h] [rbp+8h] BYREF
  int v27; // [rsp+78h] [rbp+10h] BYREF

  v26 = a1;
  *a3 = 0;
  if ( (unsigned int)(a2 - 17) > 1 )
  {
    v5 = -2147418113;
    v6 = 512LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)v5);
    return v5;
  }
  v8 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = 513LL;
    goto LABEL_3;
  }
  v9 = (unsigned int *)&unk_1803A3258;
  if ( a2 != 18 )
    v9 = (unsigned int *)&unk_1803A3248;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  try
  {
    size_of = std::_Get_size_of_n<4>(4uLL);
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)v23 = v11;
    v24 = v11 + 2;
    *(_OWORD *)v11 = 0LL;
    *(_QWORD *)&v23[2] = v11 + 2;
    v26 = 0LL;
    std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>((__int64 *)&v26);
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v27 = 0;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)&stru_1804207C8.Data1 + 40LL))(
              *(_QWORD *)&stru_1804207C8.Data1,
              v9[i],
              &v27);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x212,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
          (const char *)(unsigned int)v12);
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)v23);
        return v13;
      }
      v15 = v27;
      *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(v23, (unsigned int)i) = v15;
    }
    v17 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(v23, 0LL);
    v18 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(v23, 1LL);
    v19 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(v23, 2LL);
    v20 = 0;
    v21 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(v23, 3LL);
    std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)v23);
    v22 = &unk_1803A3270;
    do
    {
      if ( *(v22 - 1) == v17 && *v22 == v18 && v22[1] == v19 && v22[2] == v21 )
        v20 = *(v22 - 2);
      v22 += 5;
    }
    while ( v22 - 2 != (_DWORD *)&unk_1803A32A4 );
    if ( !v20 )
      v20 = 0xFFFF;
    *a3 = v20;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                           v14);
  }
  return result;
}
