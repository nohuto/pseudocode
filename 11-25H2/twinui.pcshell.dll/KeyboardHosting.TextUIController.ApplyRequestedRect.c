/*
 * XREFs of ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callers:
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 *     ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ApplyVisibleViewRegionToHwnd@TextUIController@KeyboardHosting@@AEAAJPEAUHWND__@@PEBUTextUIViewInfo@2@@Z
 *     ?BoostPriority@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?StashRequestedRects@TextUIController@KeyboardHosting@@AEAAXPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?UpdateBorderStyle@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@AEBUTextUIViewInfo@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::ApplyRequestedRect(
        void **this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        const struct tagRECT *a3)
{
  __int64 *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  KeyboardHosting::TextUIController *v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int updated; // eax
  KeyboardHosting::TextUIController *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationFrame *v16; // [rsp+48h] [rbp+10h] BYREF
  HWND hwnd; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_BYTE *)a2 + 8) == 2 )
  {
    return KeyboardHosting::TextUIController::ApplyRequestedRectForHwndHost(this, (HWND *)a2, a3);
  }
  v16 = 0LL;
  v7 = (__int64 *)*((_QWORD *)a2 + 8);
  v8 = *v7;
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationFrame **))(v8 + 32))(v7, &v16);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v9 = KeyboardHosting::TextUIController::SetHostedPos(v10, *((struct IApplicationFrameWrapper **)a2 + 8), v16, a3);
    v11 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 9) + 32LL))(*((_QWORD *)a2 + 9), 0LL);
      v11 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 9) + 80LL))(*((_QWORD *)a2 + 9));
        v11 = v9;
        if ( v9 >= 0 )
        {
          hwnd = 0LL;
          v9 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hwnd);
          v11 = v9;
          if ( v9 >= 0 )
          {
            v9 = KeyboardHosting::TextUIController::ApplyVisibleViewRegionToHwnd(this, hwnd, a2);
            v11 = v9;
            if ( v9 >= 0 )
            {
              updated = KeyboardHosting::TextUIController::UpdateBorderStyle(
                          (KeyboardHosting::TextUIController *)this,
                          hwnd,
                          a2);
              v14 = retaddr;
              if ( updated < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2421LL,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                  (const char *)(unsigned int)updated);
              }
              KeyboardHosting::TextUIController::StashRequestedRects(v14, a2, a3);
              v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a2 + 7) + 344LL))(
                     *((_QWORD *)a2 + 7),
                     4LL);
              v11 = v9;
              if ( v9 >= 0 )
              {
                KeyboardHosting::TextUIViewInfo::BoostPriority(a2);
                v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 8) + 112LL))(*((_QWORD *)a2 + 8));
                v11 = v9;
                if ( v9 >= 0 )
                {
                  v11 = 0;
                  goto LABEL_23;
                }
                v12 = 2433LL;
              }
              else
              {
                v12 = 2426LL;
              }
            }
            else
            {
              v12 = 2419LL;
            }
          }
          else
          {
            v12 = 2417LL;
          }
        }
        else
        {
          v12 = 2415LL;
        }
      }
      else
      {
        v12 = 2414LL;
      }
    }
    else
    {
      v12 = 2412LL;
    }
  }
  else
  {
    v12 = 2410LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v9);
LABEL_23:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  return v11;
}
