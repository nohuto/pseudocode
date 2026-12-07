/*
 * XREFs of ?ReleaseD3D12Resources@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ??R?$default_delete@V?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@@std@@QEBAXPEAV?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@@Z
 *     ?WaitForResult@?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@QEAAJPEAPEAUD3D12Resources@CD3DDevice@@@Z
 */

void __fastcall CDeviceManager::ReleaseD3D12Resources(CDeviceManager *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rdx
  CDeviceManager *v7; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = this;
  v8 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  v1 = qword_1803F9988;
  v2 = xmmword_1803F9990;
  while ( v1 != v2 )
  {
    v3 = *(_QWORD *)v1;
    v4 = *(_QWORD *)(*(_QWORD *)v1 + 1072LL);
    if ( v4 )
    {
      v7 = 0LL;
      CAsyncTask<CD3DDevice::D3D12Resources>::WaitForResult(v4, &v7);
      v6 = *(void **)(v3 + 1072);
      *(_QWORD *)(v3 + 1072) = 0LL;
      if ( v6 )
      {
        std::default_delete<CAsyncTask<CD3DDevice::D3D12Resources>>::operator()(v5, v6);
      }
    }
    v1 += 16LL;
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v8);
}
