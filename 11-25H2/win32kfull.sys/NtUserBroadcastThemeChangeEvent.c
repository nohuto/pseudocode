/*
 * XREFs of NtUserBroadcastThemeChangeEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall NtUserBroadcastThemeChangeEvent(unsigned __int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 i; // rdi
  __int64 j; // rbx
  _BYTE v12[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h]

  v4 = 0;
  EnterCrit(0LL, 0LL);
  v13 = 0LL;
  v12[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37560); i; i = *(_QWORD *)(i + 376) )
  {
    for ( j = *(_QWORD *)(i + 336); j; j = *(_QWORD *)(j + 712) )
    {
      if ( *(_DWORD *)(j + 952) )
      {
        PostEventMessageEx((struct tagTHREADINFO *)j, *(struct tagQ **)(j + 472), 0x19u, 0LL, 0, a1, a2, 0LL);
        v4 = 1;
      }
    }
  }
  if ( v12[0] )
  {
    v8 = v13;
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
