/*
 * XREFs of ?SetSyncRefreshCountWaitTarget@CDDisplayRenderTarget@@UEAAJIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplayRenderTarget::SetSyncRefreshCountWaitTarget(
        CDDisplayRenderTarget *this,
        __int64 a2,
        void **a3)
{
  __int64 v3; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    v6 = *(_QWORD *)(v3 + 536);
    if ( v6 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        *a3 = *(void **)(v3 + 544);
        return v5;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        892LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      v5 = -2003304309;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1042LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
      (const char *)v5);
    return v5;
  }
  v5 = -2003304442;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1036LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
    (const char *)0x88980006LL);
  return v5;
}
