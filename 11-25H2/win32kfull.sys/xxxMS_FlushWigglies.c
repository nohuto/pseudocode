/*
 * XREFs of ?xxxMS_FlushWigglies@@YAXXZ
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInternalGetMessage
 */

void __fastcall xxxMS_FlushWigglies(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  struct tagMSG v5; // [rsp+40h] [rbp-38h] BYREF

  memset(&v5, 0, sizeof(v5));
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
  }
  while ( (unsigned int)xxxInternalGetMessage(&v5, 3, 0) )
  {
    ;
  }
}
