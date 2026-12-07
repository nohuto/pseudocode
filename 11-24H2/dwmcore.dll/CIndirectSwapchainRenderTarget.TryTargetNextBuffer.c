/*
 * XREFs of ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 * Callers:
 *     ?Present@CIndirectSwapchainRenderTarget@@MEAAJXZ
 *     ?ReadyForRender@CIndirectSwapchainRenderTarget@@MEAA_NXZ
 * Callees:
 *     ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::TryTargetNextBuffer(CIndirectSwapchainRenderTarget *this)
{
  unsigned __int32 v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  signed __int32 RenderTargetForAcquiredBuffer; // eax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 346);
  if ( v3 && !*((_QWORD *)this + 347) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, 0LL);
    v7 = v4;
    if ( v4 < 0 )
    {
      TranslateDXGIorD3DErrorInContext(v4, 0, &v7);
      v2 = v7;
      if ( v7 == -2005270490 )
      {
        CIndirectSwapchainRenderTarget::Unregister(this);
        return 0;
      }
      if ( v7 == -2147483638 )
      {
        CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 0x1000u);
        v2 = 0;
      }
    }
    else
    {
      RenderTargetForAcquiredBuffer = CIndirectSwapchainRenderTarget::CreateRenderTargetForAcquiredBuffer(this);
      v2 = RenderTargetForAcquiredBuffer;
      if ( RenderTargetForAcquiredBuffer < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderTargetForAcquiredBuffer, 0x18Bu, 0LL);
      }
    }
    if ( v2 == -2003304307 )
    {
      CIndirectSwapchainRenderTarget::Unregister(this);
    }
  }
  return v2;
}
