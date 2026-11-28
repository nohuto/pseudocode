/*
 * XREFs of ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1801C54A4
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B7440 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1801C52A8 (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@YAPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@AEAV?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@0@AEA_K@Z @ 0x180028488 (--$_Allocate_at_least_helper@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@.c)
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ @ 0x18002EA88 (--1-$_Tidy_guard@V-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTO.c)
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ @ 0x180047834 (-_Tidy@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801C44CC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?at@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAAEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x1801C66F8 (-at@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v9; // rcx
  unsigned int *v10; // rsi
  _OWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  int v15; // edi
  __int64 i; // rbx
  int v17; // r12d
  int v18; // esi
  int v19; // edi
  int v20; // ebx
  int v21; // r14d
  _DWORD *v22; // rcx
  int v23[4]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v24; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v26; // [rsp+70h] [rbp+8h] BYREF
  int v27; // [rsp+78h] [rbp+10h] BYREF

  v26 = (__int64)a1;
  *a3 = 0;
  if ( (unsigned int)(a2 - 17) > 1 )
  {
    v5 = -2147418113;
    v6 = 531LL;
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
    v6 = 532LL;
    goto LABEL_3;
  }
  v10 = (unsigned int *)&unk_180325FE0;
  if ( a2 != 18 )
    v10 = (unsigned int *)&unk_180326040;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  v26 = 4LL;
  try
  {
    v11 = std::_Allocate_at_least_helper<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(v9, &v26);
    *(_QWORD *)v23 = v11;
    v24 = v11 + 1;
    *v11 = 0LL;
    *(_QWORD *)&v23[2] = v11 + 1;
    v26 = 0LL;
    std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(&v26);
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v27 = 0;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)&stru_1803AA5A8.Data1 + 40LL))(
              *(_QWORD *)&stru_1803AA5A8.Data1,
              v10[i],
              &v27);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x225,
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
    v22 = &unk_180325FF8;
    do
    {
      if ( *(v22 - 1) == v17 && *v22 == v18 && v22[1] == v19 && v22[2] == v21 )
        v20 = *(v22 - 2);
      v22 += 5;
    }
    while ( v22 - 2 != (_DWORD *)&unk_18032602C );
    if ( !v20 )
      v20 = 0xFFFF;
    *a3 = v20;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x231,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                           v14);
  }
  return result;
}
