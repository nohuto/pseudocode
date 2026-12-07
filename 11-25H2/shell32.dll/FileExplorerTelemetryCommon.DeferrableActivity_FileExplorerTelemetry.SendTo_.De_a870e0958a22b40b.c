/*
 * XREFs of FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     FileExplorerTelemetryCommon::details::QueueDeferredTraceWork__lambda_94d58465ff8166f325ad5a14ed5e623c___
 */

void __fastcall FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // edx
  void *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]

  if ( *(_QWORD *)a1 )
  {
    v3 = *(_DWORD *)(a1 + 8);
    v5 = *(_QWORD *)a1;
    v4 = *(void **)a2;
    *(_QWORD *)a2 = 0LL;
    v6 = v4;
    v7 = *(_DWORD *)(a2 + 8);
    FileExplorerTelemetryCommon::details::QueueDeferredTraceWork__lambda_94d58465ff8166f325ad5a14ed5e623c___(&v5, v3);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v6,
      0LL);
  }
}
