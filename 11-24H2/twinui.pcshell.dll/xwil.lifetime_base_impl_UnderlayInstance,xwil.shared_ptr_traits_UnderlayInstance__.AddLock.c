/*
 * XREFs of ?AddLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA_NPEB_W@Z
 * Callers:
 *     ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@AEBV012@@Z
 *     ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@V?$shared_ptr@VUnderlayInstance@@@std@@PEB_W_N@Z
 *     ??4ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAAAEAV012@AEBV012@@Z
 * Callees:
 *     ??$_Emplace_reallocate@_J@?$vector@_JV?$allocator@_J@std@@@std@@AEAAPEA_JQEA_J$$QEA_J@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::AddLock(
        __int64 a1,
        __int64 a2)
{
  char v4; // di
  _BYTE *v5; // rdx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)(a1 + 32));
  if ( *(_DWORD *)(a1 + 40) == 2 )
  {
    v4 = 1;
    ++*(_DWORD *)(a1 + 168);
    v5 = *(_BYTE **)(a1 + 184);
    if ( v5 == *(_BYTE **)(a1 + 192) )
    {
      std::vector<__int64>::_Emplace_reallocate<__int64>(a1 + 176, v5, &v8);
    }
    else
    {
      *(_QWORD *)v5 = a2;
      *(_QWORD *)(a1 + 184) += 8LL;
    }
  }
  else
  {
    v4 = 0;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
  return v4;
}
