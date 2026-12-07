/*
 * XREFs of ?ReadyForRender@CIndirectSwapchainRenderTarget@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CTreeDirty@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 *     ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 */

bool __fastcall CIndirectSwapchainRenderTarget::ReadyForRender(CIndirectSwapchainRenderTarget *this)
{
  signed __int32 Buffer; // eax
  signed __int32 v3; // edi

  if ( !COffScreenRenderTarget::ReadyForRender(this)
    || CTreeDirty::IsEmpty((CTreeDirty *)(*((_QWORD *)this + 14) + 112LL)) && !*((_DWORD *)this + 106) )
  {
    return 0;
  }
  Buffer = CIndirectSwapchainRenderTarget::TryTargetNextBuffer(this);
  v3 = Buffer;
  if ( Buffer < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Buffer, 0xE4u, 0LL);
    if ( v3 == -2003304307 )
    {
      CIndirectSwapchainRenderTarget::Unregister(this);
    }
    return 0;
  }
  if ( !*((_BYTE *)this + 2432) )
  {
    return 0;
  }
  return *((_QWORD *)this + 306) != 0LL;
}
