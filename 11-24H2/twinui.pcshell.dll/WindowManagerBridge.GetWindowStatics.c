/*
 * XREFs of ?GetWindowStatics@WindowManagerBridge@@UEAA?AV?$com_ptr_t@UIWindowStatics@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 *__fastcall WindowManagerBridge::GetWindowStatics(__int64 a1, __int64 *a2)
{
  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
    (HSTRING_HEADER *)a2,
    (__int64 *)(a1 + 184));
  return a2;
}
