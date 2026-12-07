/*
 * XREFs of ?ReleaseLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXPEB_W@Z
 * Callers:
 *     ??1ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 *     ??4ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAAAEAV012@$$QEAV012@@Z
 *     ??4ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAAAEAV012@AEBV012@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     memmove_0
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ReleaseLock(
        __int64 a1,
        __int64 a2)
{
  void *v4; // rdx
  _QWORD *i; // rcx
  bool v6; // zf
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)(a1 + 32));
  for ( i = *(_QWORD **)(a1 + 176); i != *(_QWORD **)(a1 + 184); ++i )
  {
    v4 = i + 1;
    if ( *i == a2 )
    {
      memmove_0(i, v4, *(_QWORD *)(a1 + 184) - (_QWORD)v4);
      *(_QWORD *)(a1 + 184) -= 8LL;
      break;
    }
  }
  v6 = (*(_DWORD *)(a1 + 168))-- == 1;
  if ( v6 && *(_DWORD *)(a1 + 40) == 3 )
  {
    wil::details::SetEvent(*(wil::details **)(a1 + 96), v4);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
}
