/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float a2, float a3)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rdi
  __int64 v6; // rcx
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &TileUI_CrossSlide_InitialTileMove, v3, 1u, &v7);
    }
    *((_BYTE *)this + 288) = 1;
  }
  if ( *((_QWORD *)this + 38) )
  {
    do
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 37) + 8 * v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      ++v4;
    }
    while ( v4 < *((_QWORD *)this + 38) );
  }
}
