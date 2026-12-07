/*
 * XREFs of ?_Show@CDragVisual@@AEAAXXZ
 * Callers:
 *     ?Show@CDragVisual@@UEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CDragVisual::_Show(HWND *this)
{
  __int64 v2; // r8
  int v3; // eax
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  if ( !IsWindowVisible(this[19]) )
  {
    ShowWindow(this[19], 8);
    v3 = *((_DWORD *)this + 37);
    if ( v3 == 1 || v3 == 4 )
    {
      (*((void (__fastcall **)(char *, _QWORD))this[3] + 10))((char *)this + 24, 0LL);
    }
    if ( *((_BYTE *)this + 272) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(MICROSOFT_TWINUI_PUBLISHER_Context, &DragVisual_Show_Info, v2, 1u, &v4);
      }
    }
  }
}
