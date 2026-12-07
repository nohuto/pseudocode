/*
 * XREFs of ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     bSetDevDragRect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall MOVESIZEDATA::ClearPreviewRect(MOVESIZEDATA *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // di
  char v4; // si
  __int64 UserSessionState; // rax
  unsigned int v6; // eax
  __int64 v7; // rax

  if ( (*((_DWORD *)this + 50) & 0x80000) != 0 )
  {
    v2 = WPP_GLOBAL_Control;
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
    }
    v6 = *((_DWORD *)this + 50) & 0xFFF7FFFF;
    *((_DWORD *)this + 50) = v6;
    if ( (v6 & 0x20) != 0 )
    {
      v7 = W32GetUserSessionState(this, v2);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v7 + 44480) + 48LL), 0LL, 0LL, 0);
    }
  }
}
