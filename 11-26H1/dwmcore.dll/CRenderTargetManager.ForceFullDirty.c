/*
 * XREFs of ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 * Callers:
 *     ?AdjustStereoEntityCount@CComposition@@QEAAX_N@Z
 *     ?OnForceRender@CChannelContext@@QEAAXXZ
 *     ?OnIsHwProtectionTeardownEnabledChanged@CChannelContext@@QEAAXXZ
 *     ?OnReevaluateMPOCapabilities@CChannelContext@@QEAAXXZ
 *     ?Partition_SwitchRemotingMode@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SWITCHREMOTINGMODE@@@Z
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 *     ?UpdateDebugCounter@CComposition@@QEAAX_N@Z
 * Callees:
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetManager::ForceFullDirty(CRenderTargetManager *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi

  *((_BYTE *)this + 744) = 1;
  v2 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 4);
  while ( v2 != v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v2 + 8LL) + 48LL))(*(_QWORD *)v2 + 8LL);
    v2 += 8LL;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 10);
  v5 = (_QWORD *)*((_QWORD *)this + 11);
  while ( v4 != v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 48LL))(*v4);
    ++v4;
  }
  CRenderTargetManager::EndTargetEnumeration(this);
}
