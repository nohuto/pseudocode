/*
 * XREFs of ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     WPUpdateCheckPointSettings
 */

struct CHECKPOINT *__fastcall xxxProcessShowWindowEvent(const struct tagWND *a1, __int64 a2, int a3, int a4)
{
  int v5; // ebp
  int v7; // r8d
  struct CHECKPOINT *result; // rax

  v5 = a2;
  v7 = a4 & 0x10000;
  if ( (_DWORD)a2 == 1 )
  {
    v7 |= a3;
  }
  LOBYTE(a2) = a4;
  result = (struct CHECKPOINT *)xxxShowWindowEx(a1, a2, v7);
  if ( !v5 && (a3 & 4) != 0 )
  {
    result = (struct CHECKPOINT *)*((_QWORD *)a1 + 5);
    if ( (*((_BYTE *)result + 31) & 0x20) != 0 )
    {
      return WPUpdateCheckPointSettings(a1, a3);
    }
  }
  return result;
}
