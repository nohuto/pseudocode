/*
 * XREFs of ?fallback_submit_threadpool_callback@impl@winrt@@YAXPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@Uthreadpool_resume@impl@winrt@@U?$default_delete@Uthreadpool_resume@impl@winrt@@@std@@@std@@QEAA@XZ
 *     ?resume_apartment_sync@impl@winrt@@YA_NAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::impl::fallback_submit_threadpool_callback(winrt::impl *this, __int64 *a2, void *a3)
{
  int *v3; // r8
  __int64 *v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (int *)a2[2];
  v5 = a2;
  if ( !winrt::impl::resume_apartment_sync(a2, a2[1], v3) )
  {
    (*(void (__fastcall **)(__int64))a2[1])(a2[1]);
  }
  std::unique_ptr<winrt::impl::threadpool_resume>::~unique_ptr<winrt::impl::threadpool_resume>(&v5);
}
