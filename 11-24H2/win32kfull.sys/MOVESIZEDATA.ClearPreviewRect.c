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
  char v2; // di
  char v3; // si
  __int64 UserSessionState; // rax
  unsigned int v5; // eax
  __int64 v6; // rax

  if ( (*((_DWORD *)this + 50) & 0x80000) != 0 )
  {
    v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(this);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        v3,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
    }
    v5 = *((_DWORD *)this + 50) & 0xFFF7FFFF;
    *((_DWORD *)this + 50) = v5;
    if ( (v5 & 0x20) != 0 )
    {
      v6 = W32GetUserSessionState(this);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v6 + 44480) + 48LL), 0LL, 0LL, 0);
    }
  }
}
