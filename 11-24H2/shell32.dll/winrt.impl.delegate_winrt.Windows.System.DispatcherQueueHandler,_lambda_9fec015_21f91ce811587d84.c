/*
 * XREFs of ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>::Invoke(
        __int64 a1)
{
  _BYTE *v1; // rax
  CWallpaperRenderer *v2; // r8
  __int64 v3; // rax
  std::_Ref_count_base *v4; // rdi
  int v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int *v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  v1 = *(_BYTE **)(a1 + 48);
  if ( v1 && *v1 )
  {
    v2 = *(CWallpaperRenderer **)(a1 + 64);
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    }
    try
    {
      v7 = *(unsigned int **)(a1 + 16);
      v8 = *(std::_Ref_count_base **)(a1 + 24);
      v4 = v8;
      CWallpaperRenderer::OnAsyncTranscodeCompleted(v2, &v7);
      if ( v4 )
      {
        std::_Ref_count_base::_Decref(v4);
      }
    }
    catch ( ... )
    {
      return (unsigned int)*winrt::to_hresult(&v6);
    }
  }
  else
  {
    **(_BYTE **)(a1 + 32) = 0;
  }
  return 0LL;
}
