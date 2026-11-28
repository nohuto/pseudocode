/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x18025984C
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180258F64 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802592C8 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180255C04 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float a2, float a3)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rdi
  __int64 v6; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &TileUI_CrossSlide_InitialTileMove,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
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
