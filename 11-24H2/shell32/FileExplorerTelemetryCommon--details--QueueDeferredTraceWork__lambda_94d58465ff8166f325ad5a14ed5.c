/*
 * XREFs of FileExplorerTelemetryCommon::details::QueueDeferredTraceWork__lambda_94d58465ff8166f325ad5a14ed5e623c___ @ 0x1804C8F10
 * Callers:
 *     FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___ @ 0x1804C8BE8 (FileExplorerTelemetryCommon--DeferrableActivity_FileExplorerTelemetry--SendTo_--DeferEvent__lamb.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094_____lambda_86b94a9f22b21818eb2dac55acfd8094___ @ 0x1804C8D58 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86b94a9f22b21.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork__lambda_94d58465ff8166f325ad5a14ed5e623c___(
        __int64 *a1,
        unsigned int a2)
{
  void *v4; // rax
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h]
  void *v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+58h] [rbp-28h]
  LARGE_INTEGER PerformanceCount[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  v11 = *(_OWORD *)&PerformanceCount[0].LowPart;
  v12 = *a1;
  v4 = (void *)a1[1];
  a1[1] = 0LL;
  v13 = v4;
  v14 = *((_DWORD *)a1 + 4);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094_____lambda_86b94a9f22b21818eb2dac55acfd8094___(
         &v10,
         (__int64)&v11);
  v7 = *v5;
  *v5 = 0LL;
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v8, v6);
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, a2, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&v13, 0LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v9);
}
