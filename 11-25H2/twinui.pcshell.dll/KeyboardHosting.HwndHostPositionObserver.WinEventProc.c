/*
 * XREFs of ?WinEventProc@HwndHostPositionObserver@KeyboardHosting@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindByHwnd@HwndHostPositionObserver@KeyboardHosting@@AEAA?AV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::HwndHostPositionObserver::WinEventProc(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject,
        LONG idChild)
{
  struct KeyboardHosting::HwndHostPositionObserver *v7; // rdi
  unsigned int *v8; // rsi
  __int64 v9; // rdi
  DWORD v10; // ebx
  unsigned int *v11; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-30h]
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  if ( hwnd )
  {
    if ( !idObject && !idChild )
    {
      v7 = KeyboardHosting::HwndHostPositionObserver::s_instance;
      if ( KeyboardHosting::HwndHostPositionObserver::s_instance )
      {
        KeyboardHosting::HwndHostPositionObserver::FindByHwnd(
          KeyboardHosting::HwndHostPositionObserver::s_instance,
          &v11,
          (__int64)hwnd);
        v8 = v11;
        if ( v11 )
        {
          v9 = *((_QWORD *)v7 + 28);
          if ( v9 )
          {
            v10 = event - 10;
            if ( v10 )
            {
              if ( v10 == 1 )
              {
                Rect = 0LL;
                if ( GetWindowRect(hwnd, &Rect) )
                {
                  (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v9 + 16LL))(v9, *v8, &Rect);
                }
              }
            }
            else
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 8LL))(v9, *v11);
            }
          }
        }
        if ( v12 )
        {
          std::_Ref_count_base::_Decref(v12);
        }
      }
    }
  }
}
