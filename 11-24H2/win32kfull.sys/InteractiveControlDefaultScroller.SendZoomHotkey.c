/*
 * XREFs of ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 * Callers:
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     memset_0
 */

__int64 __fastcall InteractiveControlDefaultScroller::SendZoomHotkey(
        InteractiveControlDefaultScroller *this,
        __int16 a2)
{
  unsigned int v4; // edi
  WORD v5; // si
  __int64 CurrentKbdTables; // rax
  tagINPUT v8; // [rsp+20h] [rbp-50h] BYREF
  tagINPUT v9; // [rsp+48h] [rbp-28h]

  v4 = 1;
  InteractiveControlDefaultScroller::SendZoomModifiers(*((_BYTE *)this + 53), 1);
  if ( *((_BYTE *)this + 52) != 2 )
  {
    memset_0(&v8, 0, 0x50uLL);
    v8.type = 1;
    v5 = ((a2 >> 15) & 2) + 187;
    v8.ki.wVk = v5;
    CurrentKbdTables = GetCurrentKbdTables();
    v8.ki.wScan = InternalMapVirtualKeyEx(v5, 0LL, CurrentKbdTables);
    v9 = v8;
    v9.mi.dy = 2;
    xxxSendInput(2LL, &v8);
    return 0;
  }
  return v4;
}
