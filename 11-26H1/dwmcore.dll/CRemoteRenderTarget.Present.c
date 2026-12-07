/*
 * XREFs of ?Present@CRemoteRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?IsPrimaryMonitor@CRemoteRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRemoteRenderTarget::Present(LARGE_INTEGER *this)
{
  LARGE_INTEGER v1; // rsi
  unsigned __int32 v2; // edi
  signed __int32 v4; // eax
  _DWORD **QuadPart; // rcx

  v1 = this[24];
  v2 = 0;
  if ( v1.QuadPart
    && (BYTE5(this[279].QuadPart)
     || CRemoteRenderTarget::IsPrimaryMonitor((CRemoteRenderTarget *)&this[20]) && !BYTE4(this[279].QuadPart)) )
  {
    v4 = (*(__int64 (__fastcall **)(LARGE_INTEGER, LARGE_INTEGER))(*(_QWORD *)v1.QuadPart + 232LL))(v1, this[100]);
    v2 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0xEAu, 0LL);
    }
    else
    {
      QueryPerformanceCounter(this + 275);
      this[276].QuadPart = (LONGLONG)GetCurrentFrameId();
      QuadPart = (_DWORD **)this[100].QuadPart;
      if ( QuadPart )
      {
        **QuadPart = 0;
      }
      BYTE5(this[279].QuadPart) = 0;
    }
  }
  return v2;
}
