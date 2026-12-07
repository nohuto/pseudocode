/*
 * XREFs of ?WorkAreaChanged@TextUIController@KeyboardHosting@@UEAAJKPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WorkAreaChanged_ForceToFitRectInMonitor@PEBGAEAUtagRECT@@AEBU1@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAUtagRECT@@AEBU1@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@@2@@std@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContainsRECT@KeyboardHosting@@YA_NAEBUtagRECT@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::ForceToFitRectWithinMonitorRect
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TextUIController::WorkAreaChanged(
        KeyboardHosting::TextUIController *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  char *Ptr; // rbx
  char *v6; // rsi
  __int64 *v7; // rcx
  __int64 v8; // rax
  const struct tagRECT *v9; // r8
  KeyboardHosting::TextUIController *v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  struct IApplicationFrame *v15; // [rsp+20h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-31h] BYREF
  __int128 v17; // [rsp+30h] [rbp-29h]
  RTL_SRWLOCK v18[3]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v19; // [rsp+58h] [rbp-1h] BYREF
  __int128 v20; // [rsp+68h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+78h] [rbp+1Fh] BYREF
  struct tagRECT v22; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  KeyboardHosting::TextUIViewRegistry::SnapshotViewInfos(*((_QWORD *)this + 5), v18);
  Ptr = (char *)v18[0].Ptr;
  v6 = (char *)v18[1].Ptr;
  while ( Ptr != v6 )
  {
    if ( !*(_BYTE *)(*(_QWORD *)Ptr + 92LL) )
    {
      v7 = *(__int64 **)(*(_QWORD *)Ptr + 64LL);
      if ( v7 )
      {
        v15 = 0LL;
        v8 = *v7;
        v15 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, struct IApplicationFrame **))(v8 + 32))(v7, &v15) >= 0 )
        {
          hWnd = 0LL;
          if ( (*(int (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hWnd) >= 0 )
          {
            Rect = 0LL;
            if ( GetWindowRect(hWnd, &Rect) )
            {
              if ( KeyboardHosting::ContainsRECT((KeyboardHosting::TextUIController *)((char *)this + 164), &Rect, v9) )
              {
                v20 = 0LL;
                *(float *)&v17 = (float)Rect.left;
                *((float *)&v17 + 1) = (float)Rect.top;
                *((float *)&v17 + 2) = (float)(Rect.right - Rect.left);
                *((float *)&v17 + 3) = (float)(Rect.bottom - Rect.top);
                v19 = v17;
                if ( KeyboardHosting::ForceToFitRectWithinMonitorRect((__int64)&v19, &a3->left, &v20) )
                {
                  v22.left = (int)*(float *)&v20;
                  v22.top = (int)*((float *)&v20 + 1);
                  v22.right = (int)(float)(*((float *)&v20 + 2) + *(float *)&v20);
                  v22.bottom = (int)(float)(*((float *)&v20 + 3) + *((float *)&v20 + 1));
                  v11 = KeyboardHosting::TextUIController::SetHostedPos(
                          v10,
                          *(struct IApplicationFrameWrapper **)(*(_QWORD *)Ptr + 64LL),
                          v15,
                          &v22);
                  if ( v11 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      971LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v11);
                  }
                  *(_QWORD *)&v20 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)Ptr + 16LL), 0LL);
                  TouchKeyboardExperienceTelemetryLogger::WorkAreaChanged_ForceToFitRectInMonitor<unsigned short const *,tagRECT &,tagRECT const &>(
                    (const unsigned __int16 **)&v20,
                    &Rect,
                    &v22);
                }
              }
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      }
    }
    Ptr += 16;
  }
  *(struct tagRECT *)((char *)this + 164) = *a3;
  v12 = (*(__int64 (__fastcall **)(_QWORD, const struct tagRECT *))(**((_QWORD **)this + 7) + 56LL))(
          *((_QWORD *)this + 7),
          a3);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      981LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v12);
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>((__int64)v18);
  return v13;
}
