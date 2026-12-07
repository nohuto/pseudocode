/*
 * XREFs of ?EmitUpdateCommands@CDDisplayRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitCreate@CDDisplayRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitDesktopTree@CDDisplayRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMonitorMagnification@CDDisplayRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateRefreshRate@CLegacyRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateSDRToHDRMultiplier@CDDisplayRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_8f70ed48540b237cd810ba2496c500b5___
 */

char __fastcall DirectComposition::CDDisplayRenderTargetMarshaler::EmitUpdateCommands(
        DirectComposition::CDDisplayRenderTargetMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // di
  int v5; // eax
  DirectComposition::CDDisplayRenderTargetMarshaler *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CDDisplayRenderTargetMarshaler::EmitCreate(this, a2)
    && DirectComposition::CDDisplayRenderTargetMarshaler::EmitDesktopTree(this, a2) )
  {
    v5 = *((_DWORD *)this + 4);
    v7 = this;
    if ( (v5 & 0x80u) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_8f70ed48540b237cd810ba2496c500b5___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x80u;
    }
    if ( DirectComposition::CDDisplayRenderTargetMarshaler::EmitUpdateSDRToHDRMultiplier(this, a2)
      && DirectComposition::CLegacyRenderTargetMarshaler::EmitUpdateRefreshRate(this, a2)
      && DirectComposition::CDDisplayRenderTargetMarshaler::EmitSetMonitorMagnification(this, a2) )
    {
      return 1;
    }
  }
  return v4;
}
