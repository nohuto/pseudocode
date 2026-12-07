/*
 * XREFs of ?ResetCheckMPOCache@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?UpdateMPOCaps@CRenderTargetManager@@IEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@0@@Z
 */

void __fastcall CDeviceManager::ResetCheckMPOCache(CDeviceManager *this)
{
  __int64 v1; // rsi
  __int64 i; // rbx
  __int64 v3; // rdi
  __int64 **v4; // rcx
  __int64 **v5; // rdx

  EnterCriticalSection(&CriticalSection);
  v1 = xmmword_18044DFD0;
  for ( i = qword_18044DFC8; i != v1; i += 16LL )
  {
    v3 = *(_QWORD *)i;
    if ( !*(_DWORD *)(*(_QWORD *)i + 1112LL) )
    {
      v4 = *(__int64 ***)(v3 + 1688);
      v5 = *(__int64 ***)(v3 + 1696);
      if ( v4 != v5 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<CCheckMPOCache>>>(v4, v5);
        *(_QWORD *)(v3 + 1696) = *(_QWORD *)(v3 + 1688);
      }
    }
  }
  LeaveCriticalSection(&CriticalSection);
}
