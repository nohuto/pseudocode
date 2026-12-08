/*
 * XREFs of ?GetFrameForHwnd@TaskViewHost@@AEAA?AV?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@PEAUHWND__@@@Z
 * Callers:
 *     ?IsFrameWindowForHost@TaskViewHost@@UEAA_NPEAUHWND__@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall TaskViewHost::GetFrameForHwnd(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v5; // rsi

  v3 = *(__int64 **)(a1 + 320);
  v5 = *(__int64 **)(a1 + 328);
  while ( v3 != v5 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a3) )
    {
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        (HSTRING_HEADER *)a2,
        v3);
      return a2;
    }
    ++v3;
  }
  *a2 = 0LL;
  return a2;
}
