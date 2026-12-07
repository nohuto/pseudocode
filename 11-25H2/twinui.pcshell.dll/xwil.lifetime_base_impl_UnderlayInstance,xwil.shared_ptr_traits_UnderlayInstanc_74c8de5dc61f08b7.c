/*
 * XREFs of ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@V?$shared_ptr@VUnderlayInstance@@@std@@PEB_W_N@Z
 * Callers:
 *     ?TryAcquireShutdownLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AVShutdownLockScopeRelease@12@PEB_W@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA_NPEB_W@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::ShutdownLockScopeRelease(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // r9
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx

  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>((_QWORD *)a1, a2);
  *(_QWORD *)(v4 + 16) = v5;
  *(_BYTE *)(v4 + 24) = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)v4;
    if ( v7 )
    {
      if ( v5 && !xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::AddLock(v7, v5) )
      {
        *(_BYTE *)(a1 + 24) = 0;
      }
    }
  }
  v8 = (std::_Ref_count_base *)a2[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return a1;
}
