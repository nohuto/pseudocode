/*
 * XREFs of ??4ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@QEAAXVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 *     ?set@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA_NPEB_W@Z
 *     ?ReleaseLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXPEB_W@Z
 */

__int64 __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rdx
  std::_Ref_count_base *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 != a2 )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      v4 = *(_QWORD *)a1;
      if ( v4 )
      {
        v5 = *(_QWORD *)(a1 + 16);
        if ( v5 )
        {
          xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ReleaseLock(v4, v5);
        }
      }
    }
    v6 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v12, (_QWORD *)a2);
    v7 = *v6;
    *v6 = *(_QWORD *)a1;
    *(_QWORD *)a1 = v7;
    v8 = v6[1];
    v6[1] = *(_QWORD *)(a1 + 8);
    v9 = v12[1];
    *(_QWORD *)(a1 + 8) = v8;
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    v10 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 16) = v10;
    *(_BYTE *)(a1 + 24) = 0;
    if ( *(_BYTE *)(a2 + 24)
      && *(_QWORD *)a1
      && v10
      && xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::AddLock(
           *(_QWORD *)a1,
           v10) )
    {
      *(_BYTE *)(a1 + 24) = 1;
    }
  }
  return a1;
}
