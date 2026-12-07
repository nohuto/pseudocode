/*
 * XREFs of ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveMonitorManager@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@PEAUIPrivilegedHotkeyOperations@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewHotKeyHandler_CreateInstance(
        struct IImmersiveMonitorManager *a1,
        struct IMultitaskingViewTaskScheduler *a2,
        struct IApplicationViewCollection *a3,
        struct IPrivilegedHotkeyOperations *a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  const struct _GUID *v9; // rcx
  const struct _GUID *v10; // rcx
  void **v11; // rcx
  void *v12; // r8
  int v13; // ebx
  void **v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IImmersiveMonitorManager *v17; // [rsp+50h] [rbp+20h] BYREF
  struct IMultitaskingViewTaskScheduler *v18; // [rsp+58h] [rbp+28h] BYREF
  struct IApplicationViewCollection *v19; // [rsp+60h] [rbp+30h] BYREF
  struct IPrivilegedHotkeyOperations *v20; // [rsp+68h] [rbp+38h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v6 = a6;
  *a6 = 0LL;
  a6 = 0LL;
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveMonitorManager * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &,IPrivilegedHotkeyOperations * &>(
         (CMultitaskingViewHotKeyHandler **)&a6,
         (__int64 *)&v17,
         (__int64 *)&v18,
         (__int64 *)&v19,
         (__int64 *)&v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_14;
  }
  *v6 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1ac62032_7c9f_4d34_8191_c44d7d759dfe, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v14 = a6;
    *v6 = a6;
    (*((void (__fastcall **)(void **))*v14 + 1))(v14);
    v13 = 0;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v9, v9) )
  {
    v11 = a6;
    *v6 = a6;
  }
  else
  {
    if ( !InlineIsEqualGUID(v10, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
    {
      v13 = -2147467262;
      goto LABEL_11;
    }
    *v6 = v12;
    v11 = (void **)v12;
  }
  v13 = 0;
  (*((void (__fastcall **)(void **))*v11 + 1))(v11);
LABEL_11:
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      263LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v13);
  }
  v8 = v13;
LABEL_14:
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&a6);
  return v8;
}
