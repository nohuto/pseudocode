/*
 * XREFs of ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callees:
 *     ?replace@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 */

SRWSharedLock *__fastcall SRWSharedLock::SRWSharedLock(SRWSharedLock *this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  v3 = a2;
  AcquireSRWLockShared(a2);
  v5[0] = v3;
  if ( this != (SRWSharedLock *)v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::replace(
      (RTL_SRWLOCK **)this,
      v5);
    v3 = v5[0];
  }
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return this;
}
