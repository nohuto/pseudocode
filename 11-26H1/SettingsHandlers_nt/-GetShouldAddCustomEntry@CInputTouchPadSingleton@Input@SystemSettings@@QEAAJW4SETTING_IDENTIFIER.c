/*
 * XREFs of ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1801C52A8
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801C39BC (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801C44CC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1801C54A4 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        char *a3)
{
  char v3; // bl
  int v6; // esi
  __int64 v7; // rdx
  __int64 v9; // rcx
  int SwipeSetFromSplitSwipeSettings; // edi
  __int64 v11; // rdx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v15; // [rsp+50h] [rbp+30h] BYREF

  v14 = a1;
  v3 = 0;
  *a3 = 0;
  v6 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  if ( v6 < 0 )
  {
    v7 = 585LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( a2 - 15 <= 1 )
  {
    LODWORD(v14) = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, RTL_SRWLOCK **))(**(_QWORD **)&stru_1803AA5A8.Data1 + 40LL))(
           *(_QWORD *)&stru_1803AA5A8.Data1,
           a2,
           &v14);
    if ( v6 < 0 )
    {
      v7 = 593LL;
      goto LABEL_3;
    }
    v12 = 36LL;
    v15 = 0;
    if ( a2 != 15 )
      v12 = 38LL;
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)&stru_1803AA5A8.Data1
                                                                                                + 40LL))(
                                       *(_QWORD *)&stru_1803AA5A8.Data1,
                                       v12,
                                       &v15);
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v11 = 600LL;
      goto LABEL_20;
    }
    if ( (_DWORD)v14 == 0xFFFF || v15 >= 5 )
      goto LABEL_23;
  }
  else
  {
    if ( a2 - 17 > 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    v15 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)&stru_1803AA5A8.Data1 + 40LL))(
           *(_QWORD *)&stru_1803AA5A8.Data1,
           a2,
           &v15);
    if ( v6 < 0 )
    {
      v7 = 612LL;
      goto LABEL_3;
    }
    LODWORD(v14) = 0;
    SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                       v9,
                                       a2,
                                       &v14);
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v11 = 615LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)SwipeSetFromSplitSwipeSettings);
      return (unsigned int)SwipeSetFromSplitSwipeSettings;
    }
    if ( (_DWORD)v14 == 0xFFFF || v15 == 0xFFFF )
LABEL_23:
      v3 = 1;
  }
  *a3 = v3;
  return 0LL;
}
