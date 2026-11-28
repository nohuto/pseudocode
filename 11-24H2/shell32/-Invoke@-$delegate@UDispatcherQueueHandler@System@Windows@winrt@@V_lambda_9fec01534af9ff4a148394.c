/*
 * XREFs of ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ @ 0x1804F5970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x1804F5E40 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>::Invoke(
        __int64 a1)
{
  _BYTE *v1; // rax
  CWallpaperRenderer *v2; // r8
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-18h]

  v1 = *(_BYTE **)(a1 + 48);
  if ( v1 && *v1 )
  {
    v2 = *(CWallpaperRenderer **)(a1 + 64);
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    try
    {
      v6 = *(_QWORD *)(a1 + 16);
      v7 = *(std::_Ref_count_base **)(a1 + 24);
      CWallpaperRenderer::OnAsyncTranscodeCompleted(v2);
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
    }
    catch ( ... )
    {
      return (unsigned int)*winrt::to_hresult(&v5);
    }
  }
  else
  {
    **(_BYTE **)(a1 + 32) = 0;
  }
  return 0LL;
}
