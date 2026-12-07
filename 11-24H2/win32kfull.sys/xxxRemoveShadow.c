/*
 * XREFs of xxxRemoveShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxRemoveShadow(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD **i; // rdx
  _QWORD *v4; // rdi
  struct tagWND *v6; // rsi

  v1 = 0;
  for ( i = (_QWORD **)(W32GetUserSessionState(a1) + 50896); ; i = (_QWORD **)(v4 + 2) )
  {
    v4 = *i;
    if ( !*i )
    {
      break;
    }
    if ( *v4 == a1 )
    {
      *i = (_QWORD *)v4[2];
      v6 = (struct tagWND *)HMAssignmentUnlock((__int64)(v4 + 1));
      HMAssignmentUnlock((__int64)v4);
      Win32FreePool(v4);
      if ( v6 )
      {
        return (unsigned int)xxxDestroyWindow(v6);
      }
      else
      {
        return 1;
      }
    }
  }
  return v1;
}
