/*
 * XREFs of ?ReleaseD3D12Resources@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ??R?$default_delete@V?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@@std@@QEBAXPEAV?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMInkDeviceLost@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?WaitForResult@?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@QEAAJPEAPEAUD3D12Resources@CD3DDevice@@@Z
 */

void __fastcall CDeviceManager::ReleaseD3D12Resources(CDeviceManager *this)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rdx
  CDeviceManager *v7; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMInkDeviceLost>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMInkDeviceLost>::GetImpl'::`2'::impl);
  v8 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  v1 = xmmword_18044DFD0;
  for ( i = qword_18044DFC8; i != v1; i += 16LL )
  {
    v3 = *(_QWORD *)i;
    v4 = *(_QWORD *)(*(_QWORD *)i + 1064LL);
    if ( v4 )
    {
      v7 = 0LL;
      CAsyncTask<CD3DDevice::D3D12Resources>::WaitForResult(v4, &v7);
      v6 = *(void **)(v3 + 1064);
      *(_QWORD *)(v3 + 1064) = 0LL;
      if ( v6 )
      {
        std::default_delete<CAsyncTask<CD3DDevice::D3D12Resources>>::operator()(v5, v6);
      }
    }
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v8);
}
