/*
 * XREFs of ?HideInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?Hide@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXXZ
 * Callees:
 *     ?SetShellCloak@FrameWrapper@@UEAAJW4_SET_FRAME_CLOAK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?UpdateWindowState@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@W4GameBarWindowState@3456@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::HideInternal(
        __int64 a1)
{
  __int64 v2; // rcx
  signed int v3; // eax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, int); // rax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 40) )
  {
    v2 = *(_QWORD *)(a1 + 24);
    v9 = 0;
    v10 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 344LL))(v2, 3LL);
    if ( v3 < 0 )
    {
      winrt::throw_hresult(v3, (unsigned int *)&v9, v4);
    }
    v5 = *(_QWORD *)(a1 + 40);
    v6 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v5 + 40LL);
    if ( v6 == FrameWrapper::SetShellCloak )
    {
      v7 = FrameWrapper::SetShellCloak(v5, 1);
    }
    else
    {
      v7 = v6(v5, 1);
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        449LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v7,
        v9);
    }
    *(_BYTE *)(a1 + 105) = 0;
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::UpdateWindowState(a1, v8, 3);
  }
  else
  {
    *(_WORD *)(a1 + 104) = 256;
  }
}
