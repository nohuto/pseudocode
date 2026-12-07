/*
 * XREFs of ?EmitUpdateCommands@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CVirtualMonitorCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EmitAdapterLUID@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitFlipManager@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitFrameRequest@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitVisualsToExclude@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_586f7d666185bfabb4d1f720c8bdca68___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_65eada455be2f8b7c7375e2ea3e1ffee___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b0f143660d608796e8832c4644cf1cba___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b931677f59b2313f35ee0ce0b802fa36___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ee857a2675ec8f1e621a8e3bf5b6d12e___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fef86ed83f4735cb6cea83cf3eef1d1a___
 */

char __fastcall DirectComposition::CCaptureRenderTargetMarshaler::EmitUpdateCommands(
        DirectComposition::CCaptureRenderTargetMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v2; // di
  char *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  bool v9; // zf
  void *v11; // [rsp+30h] [rbp+10h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 4) & 0x20) != 0 )
  {
    v11 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v11) )
    {
      return v2;
    }
    v5 = (char *)v11;
    *(_DWORD *)v11 = 16;
    *(_QWORD *)(v5 + 4) = 0LL;
    *((_DWORD *)v5 + 3) = 0;
    *((_DWORD *)v5 + 1) = 27;
    *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
    v6 = *((_QWORD *)this + 13);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 32);
    }
    else
    {
      v7 = 0;
    }
    *((_DWORD *)v5 + 3) = v7;
    *((_DWORD *)this + 4) &= ~0x20u;
  }
  if ( DirectComposition::CCaptureRenderTargetMarshaler::EmitFlipManager(this, a2)
    && DirectComposition::CCaptureRenderTargetMarshaler::EmitAdapterLUID(this, a2)
    && DirectComposition::CCaptureRenderTargetMarshaler::EmitBuffers(this, a2) )
  {
    v8 = *((_DWORD *)this + 4);
    v11 = this;
    if ( (v8 & 0x200) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_586f7d666185bfabb4d1f720c8bdca68___(
              (__int64)this,
              a2,
              (__int64)&v11) )
      {
        return v2;
      }
      *((_DWORD *)this + 4) &= ~0x200u;
      v8 = *((_DWORD *)this + 4);
    }
    v11 = this;
    if ( (v8 & 0x400) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ee857a2675ec8f1e621a8e3bf5b6d12e___(
              (__int64)this,
              a2,
              (__int64)&v11) )
      {
        return v2;
      }
      *((_DWORD *)this + 4) &= ~0x400u;
      v8 = *((_DWORD *)this + 4);
    }
    v11 = this;
    if ( (v8 & 0x800) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_65eada455be2f8b7c7375e2ea3e1ffee___(
              (__int64)this,
              a2,
              (__int64)&v11) )
      {
        return v2;
      }
      *((_DWORD *)this + 4) &= ~0x800u;
      v8 = *((_DWORD *)this + 4);
    }
    v11 = this;
    if ( (v8 & 0x1000) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b0f143660d608796e8832c4644cf1cba___(
              (__int64)this,
              a2,
              (__int64)&v11) )
      {
        return v2;
      }
      *((_DWORD *)this + 4) &= ~0x1000u;
      v8 = *((_DWORD *)this + 4);
    }
    v11 = this;
    if ( (v8 & 0x2000) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fef86ed83f4735cb6cea83cf3eef1d1a___(
              (__int64)this,
              a2,
              (__int64)&v11) )
      {
        return v2;
      }
      *((_DWORD *)this + 4) &= ~0x2000u;
    }
    if ( DirectComposition::CCaptureRenderTargetMarshaler::EmitFrameRequest(this, a2)
      && DirectComposition::CCaptureRenderTargetMarshaler::EmitVisualsToExclude(this, a2) )
    {
      v9 = (*((_DWORD *)this + 4) & 0x10000) == 0;
      v11 = this;
      if ( v9 )
      {
        return 1;
      }
      if ( DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b931677f59b2313f35ee0ce0b802fa36___(
             (__int64)this,
             a2,
             (__int64)&v11) )
      {
        *((_DWORD *)this + 4) &= ~0x10000u;
        return 1;
      }
    }
  }
  return v2;
}
