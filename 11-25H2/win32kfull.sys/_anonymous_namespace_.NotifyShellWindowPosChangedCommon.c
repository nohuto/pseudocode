/*
 * XREFs of _anonymous_namespace_::NotifyShellWindowPosChangedCommon
 * Callers:
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     _anonymous_namespace_::WindowSizingUpdate
 * Callees:
 *     ?GetWindowTrackState@ShellWindowManagement@@YA?AW4TRACKED_WINDOW_STATE@@PEBUtagWND@@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     memset_0
 */

bool __fastcall anonymous_namespace_::NotifyShellWindowPosChangedCommon(
        const struct tagWND *a1,
        char a2,
        char a3,
        int a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+28h] [rbp-70h]
  BOOL v12; // [rsp+30h] [rbp-68h]
  int WindowTrackState; // [rsp+34h] [rbp-64h]
  _BYTE v14[56]; // [rsp+38h] [rbp-60h] BYREF

  memset_0(&v10, 0, 0x50uLL);
  v10 = *(_QWORD *)a1;
  v11 = a4;
  v12 = a2 != 0;
  WindowTrackState = ShellWindowManagement::GetWindowTrackState(a1, a3);
  v8 = PtiCurrent();
  TransformRectBetweenCoordinateSpaces(
    (__int64)v14,
    *((_QWORD *)a1 + 5) + 88LL,
    *(_QWORD *)(*((_QWORD *)v8 + 62) + 5472LL),
    (__int64)a1);
  return anonymous_namespace_::NotifyIAMWindowManagementEvent((__int64)&v10, 0);
}
