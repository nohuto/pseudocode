/*
 * XREFs of FreeHidTLCInfo
 * Callers:
 *     ?CleanupFreedTLCInfo@@YAXXZ
 *     ?DerefExcludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@HH@Z
 *     ?DerefIncludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@HH@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     CleanupHidRequestList
 * Callees:
 *     <none>
 */

void __fastcall FreeHidTLCInfo(_QWORD *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = 0LL;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v4 = UserSessionState + 96;
    RIMLockExclusive(UserSessionState + 96);
  }
  v5 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v6 = (_QWORD *)a1[1], (_QWORD *)*v6 != a1) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  Win32FreePool(a1);
  if ( v4 )
  {
    RIMUnlockExclusive(v4);
  }
}
