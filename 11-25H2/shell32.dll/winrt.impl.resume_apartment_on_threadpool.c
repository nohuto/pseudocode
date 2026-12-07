/*
 * XREFs of ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callers:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     ??1?$unique_ptr@Uthreadpool_resume@impl@winrt@@U?$default_delete@Uthreadpool_resume@impl@winrt@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::resume_apartment_on_threadpool(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rax
  void *v7; // r8
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 *v10; // [rsp+20h] [rbp-18h] BYREF

  v6 = (__int64 *)operator new(0x18uLL);
  v8 = v6;
  v10 = v6;
  if ( v6 )
  {
    v9 = *a1;
    *v6 = *a1;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v8[1] = a2;
    v8[2] = a3;
  }
  else
  {
    v8 = 0LL;
  }
  winrt::impl::submit_threadpool_callback(
    (winrt::impl *)winrt::impl::fallback_submit_threadpool_callback,
    (void (*)(void *, void *))v8,
    v7);
  v10 = 0LL;
  std::unique_ptr<winrt::impl::threadpool_resume>::~unique_ptr<winrt::impl::threadpool_resume>(&v10);
}
