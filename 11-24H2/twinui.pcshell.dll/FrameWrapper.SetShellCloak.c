/*
 * XREFs of ?SetShellCloak@FrameWrapper@@UEAAJW4_SET_FRAME_CLOAK@@@Z
 * Callers:
 *     ?HideInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4__MIDL___MIDL_itf_privilegedoperations_0000_0002_0001@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FrameWrapper::SetShellCloak(__int64 a1, int a2)
{
  _BOOL8 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2 == 1;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(__int64 (__fastcall **)(__int64, __int64, int))(*(_QWORD *)v4 + 24LL) == CPrivilegedPresentationOperations::SetShellCloak )
  {
    v5 = CPrivilegedPresentationOperations::SetShellCloak(v4, v3, v2);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _BOOL8))(*(_QWORD *)v4 + 24LL))(v4, v3, v2);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      96LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
