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

void __fastcall FreeHidTLCInfo(_QWORD *a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax

  UserSessionState = W32GetUserSessionState(a1);
  v3 = 0LL;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v3 = UserSessionState + 96;
    RIMLockExclusive(UserSessionState + 96);
  }
  v4 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD *)a1[1], (_QWORD *)*v5 != a1) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  Win32FreePool(a1);
  if ( v3 )
  {
    RIMUnlockExclusive(v3);
  }
}
