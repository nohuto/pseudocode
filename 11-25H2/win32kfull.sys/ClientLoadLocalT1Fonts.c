/*
 * XREFs of ClientLoadLocalT1Fonts
 * Callers:
 *     xxxLW_LoadFonts
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 */

__int64 __fastcall ClientLoadLocalT1Fonts(__int64 a1, __int64 a2)
{
  unsigned int Count; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0;
  Count = AtomicExecutionCheck::GetCount(a1, a2);
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  EtwTraceBeginCallback(77LL);
  KeUserModeCallback(77LL, 0LL, 0LL, (__int64)&v7, (__int64)&v6);
  EtwTraceEndCallback(77LL);
  return EnterCrit(1LL, 0LL);
}
