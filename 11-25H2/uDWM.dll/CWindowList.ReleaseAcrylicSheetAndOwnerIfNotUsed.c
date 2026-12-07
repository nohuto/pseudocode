/*
 * XREFs of ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     std::_Func_impl_no_alloc__lambda_fe545bda8eea4d2e77db634168ef197a__void_::_Do_call
 * Callees:
 *     ?IsAnimationActive@CAcrylicSheet@@QEAA_NXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(CWindowList *this, char a2)
{
  CBaseObject **v3; // rdi
  struct CVisualProxy **v4; // rcx
  int v5; // eax
  unsigned int v6; // esi
  CBaseObject **v8; // rcx
  __int64 v9; // rax
  CBaseObject **v10; // rsi
  CAcrylicSheet *v11; // rcx
  char v12; // al
  struct CVisualProxy **v13; // rcx
  int v14; // eax
  unsigned int v15; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = (CBaseObject **)((char *)this + 568);
    v4 = (struct CVisualProxy **)*((_QWORD *)this + 71);
    if ( v4 )
    {
      v5 = CContainerVisual::RemoveChild(v4[3], v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3625LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v5);
        return v6;
      }
    }
    v8 = v3;
  }
  else
  {
    v9 = *((_QWORD *)this + 90);
    if ( !v9 )
    {
      return 0LL;
    }
    v10 = (CBaseObject **)((char *)this + 568);
    v11 = (CAcrylicSheet *)*((_QWORD *)this + 71);
    if ( !v11 )
    {
      return 0LL;
    }
    v12 = *(_BYTE *)(v9 + 741);
    if ( (v12 & 0x40) != 0 || (v12 & 0x10) != 0 || (v12 & 0x20) != 0 || CAcrylicSheet::IsAnimationActive(v11) )
    {
      return 0LL;
    }
    v14 = CContainerVisual::RemoveChild(v13[3], v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3641LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
    v8 = v10;
  }
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v8);
  *((_QWORD *)this + 90) = 0LL;
  return 0LL;
}
