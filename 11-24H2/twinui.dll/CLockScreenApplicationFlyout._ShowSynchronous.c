/*
 * XREFs of ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z
 * Callees:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z
 *     ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowSynchronous(CLockScreenApplicationFlyout *this)
{
  HANDLE Event; // rax
  signed int PopupWindow; // ebx
  _QWORD *v4; // r14
  HWND v5; // rcx
  unsigned int v7; // [rsp+20h] [rbp-18h]
  struct DirectUI::Element *v8; // [rsp+40h] [rbp+8h] BYREF

  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *((_QWORD *)this + 82) = Event;
  if ( Event || (PopupWindow = ResultFromKnownLastError(), PopupWindow >= 0) )
  {
    v8 = 0LL;
    PopupWindow = CLockScreenApplicationFlyout::_CreateDialogRoot(this, &v8);
    if ( PopupWindow >= 0 )
    {
      v4 = (_QWORD *)((char *)this + 56);
      PopupWindow = CLockScreenApplicationFlyout::_CreatePopupWindow(this, v8, (struct IPopupWindow **)this + 7);
      if ( PopupWindow >= 0 )
      {
        PopupWindow = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 272LL))(*v4);
        if ( PopupWindow >= 0 )
        {
          SHProcessMessagesUntilEventsEx(v5, (void **)this + 82, 1u, 0xFFFFFFFF, v7, 0);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 296LL))(*v4);
          *v4 = 0LL;
          PopupWindow = *((_DWORD *)this + 162);
        }
        v8 = 0LL;
      }
      DUI_SafeSyncDestroyElement(&v8);
    }
    SafeCloseHandle((void **)this + 82);
  }
  return (unsigned int)PopupWindow;
}
