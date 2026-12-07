/*
 * XREFs of ?RemoveEventHandlersFromCoreKeyboardManager@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 * Callers:
 *     ?UnInitialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TabTipAdapter::RemoveEventHandlersFromCoreKeyboardManager(
        KeyboardHosting::TabTipAdapter *this)
{
  _QWORD *v2; // rdi
  int v3; // eax
  _QWORD *v4; // rsi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // r14
  int v9; // eax
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  _QWORD *v18; // rsi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  _QWORD *v24; // rdi
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 23) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 56LL))(*v2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        807LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v3);
    }
    *((_QWORD *)this + 23) = 0LL;
  }
  v4 = v2;
  if ( *((_QWORD *)this + 24) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 136LL))(*v2);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        813LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v5);
    }
    *((_QWORD *)this + 24) = 0LL;
    v4 = (_QWORD *)((char *)this + 32);
  }
  if ( *((_QWORD *)this + 25) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 152LL))(*v2);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        819LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v6);
    }
    *((_QWORD *)this + 25) = 0LL;
  }
  if ( *((_QWORD *)this + 26) )
  {
    v4 = (_QWORD *)((char *)this + 32);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 168LL))(*((_QWORD *)this + 4));
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        825LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v7);
    }
    *((_QWORD *)this + 26) = 0LL;
  }
  v8 = v4;
  if ( *((_QWORD *)this + 27) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 184LL))(*v4);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        831LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v9);
    }
    *((_QWORD *)this + 27) = 0LL;
    v8 = (_QWORD *)((char *)this + 32);
  }
  if ( *((_QWORD *)this + 28) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 200LL))(*v4);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        837LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v10);
    }
    *((_QWORD *)this + 28) = 0LL;
  }
  if ( *((_QWORD *)this + 29) )
  {
    v8 = (_QWORD *)((char *)this + 32);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 216LL))(*((_QWORD *)this + 4));
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        843LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
    }
    *((_QWORD *)this + 29) = 0LL;
  }
  v12 = v8;
  if ( *((_QWORD *)this + 30) )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 232LL))(*v8);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        849LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v13);
    }
    *((_QWORD *)this + 30) = 0LL;
    v12 = (_QWORD *)((char *)this + 32);
  }
  if ( *((_QWORD *)this + 31) )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 248LL))(*v8);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        855LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v14);
    }
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_QWORD *)this + 32) )
  {
    v12 = (_QWORD *)((char *)this + 32);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 264LL))(*((_QWORD *)this + 4));
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        861LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v15);
    }
    *((_QWORD *)this + 32) = 0LL;
  }
  if ( *((_QWORD *)this + 33) )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 296LL))(*v12);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        867LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v16);
    }
    *((_QWORD *)this + 33) = 0LL;
    v12 = (_QWORD *)((char *)this + 32);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 34) )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 312LL))(*v12);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        875LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v17);
    }
    *((_QWORD *)this + 34) = 0LL;
    v12 = (_QWORD *)((char *)this + 32);
  }
  v18 = v12;
  if ( *((_QWORD *)this + 35) )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 328LL))(*v12);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        882LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v19);
    }
    *((_QWORD *)this + 35) = 0LL;
    v18 = (_QWORD *)((char *)this + 32);
  }
  if ( *((_QWORD *)this + 36) )
  {
    v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 344LL))(*v12);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        888LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v20);
    }
    *((_QWORD *)this + 36) = 0LL;
  }
  if ( *((_QWORD *)this + 37) )
  {
    v18 = (_QWORD *)((char *)this + 32);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 360LL))(*((_QWORD *)this + 4));
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        894LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v21);
    }
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( *((_QWORD *)this + 38) )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 72LL))(*v18);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        900LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v22);
    }
    *((_QWORD *)this + 38) = 0LL;
    v18 = (_QWORD *)((char *)this + 32);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 39) )
  {
    v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 88LL))(*v18);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        908LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v23);
    }
    *((_QWORD *)this + 39) = 0LL;
    v18 = (_QWORD *)((char *)this + 32);
  }
  v24 = v18;
  if ( *((_QWORD *)this + 40) )
  {
    v25 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 416LL))(*v18);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        915LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v25);
    }
    *((_QWORD *)this + 40) = 0LL;
    v24 = (_QWORD *)((char *)this + 32);
  }
  if ( *((_QWORD *)this + 43) )
  {
    v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 392LL))(*v18);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        921LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v26);
    }
    *((_QWORD *)this + 43) = 0LL;
  }
  if ( *((_QWORD *)this + 44) )
  {
    v24 = (_QWORD *)((char *)this + 32);
    v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 408LL))(*((_QWORD *)this + 4));
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        927LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v27);
    }
    *((_QWORD *)this + 44) = 0LL;
  }
  if ( *((_QWORD *)this + 41) )
  {
    v28 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 456LL))(*v24);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        933LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v28);
    }
    *((_QWORD *)this + 41) = 0LL;
  }
  if ( *((_QWORD *)this + 42) )
  {
    v29 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 472LL))(*v24);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        939LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v29);
    }
    *((_QWORD *)this + 42) = 0LL;
  }
  if ( *((_QWORD *)this + 45) )
  {
    v30 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 488LL))(*((_QWORD *)this + 4));
    if ( v30 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        945LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v30);
    }
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 46) )
  {
    v31 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 504LL))(*((_QWORD *)this + 4));
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        959LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v31);
    }
    *((_QWORD *)this + 46) = 0LL;
  }
  if ( *((_QWORD *)this + 48) )
  {
    v32 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 64LL))(*((_QWORD *)this + 5));
    if ( v32 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        975LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v32);
    }
    *((_QWORD *)this + 48) = 0LL;
  }
}
