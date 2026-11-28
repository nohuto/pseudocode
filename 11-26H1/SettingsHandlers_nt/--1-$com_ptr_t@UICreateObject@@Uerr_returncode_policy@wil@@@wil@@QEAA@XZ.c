/*
 * XREFs of ??1?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180221400
 * Callers:
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1802215CC (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180221B2C (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     CoCreateInstanceAsSystem @ 0x180222580 (CoCreateInstanceAsSystem.c)
 *     ConnectToTaskScheduler @ 0x180222694 (ConnectToTaskScheduler.c)
 *     GetLocaleFromCondition @ 0x18024C364 (GetLocaleFromCondition.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::~com_ptr_t<ICreateObject,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
