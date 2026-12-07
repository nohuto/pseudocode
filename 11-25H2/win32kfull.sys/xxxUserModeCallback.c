/*
 * XREFs of xxxUserModeCallback
 * Callers:
 *     xxxClientLoadOLE
 *     xxxMenuWindowProc
 *     xxxMNOpenHierarchy
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 */

__int64 __fastcall xxxUserModeCallback(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v7; // edi
  unsigned int Count; // eax
  int v9; // ebx
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  v11 = 0LL;
  a5 = 0;
  Count = AtomicExecutionCheck::GetCount(a1, a2);
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  UserSessionSwitchLeaveCrit();
  EtwTraceBeginCallback(v7);
  v9 = KeUserModeCallback(v7, a2, a3, (__int64)&v11, (__int64)&a5);
  EtwTraceEndCallback(v7);
  EnterCrit(1LL, 0LL);
  if ( v9 >= 0 && a5 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
