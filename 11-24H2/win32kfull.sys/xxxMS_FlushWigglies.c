/*
 * XREFs of ?xxxMS_FlushWigglies@@YAXXZ
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInternalGetMessage
 */

void xxxMS_FlushWigglies(void)
{
  char v0; // bl
  char v1; // di
  __int64 UserSessionState; // rax
  struct tagMSG v3; // [rsp+40h] [rbp-38h] BYREF

  memset(&v3, 0, sizeof(v3));
  v0 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v1 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v0 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      v1,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
  }
  while ( (unsigned int)xxxInternalGetMessage(&v3, 3, 0) )
  {
    ;
  }
}
