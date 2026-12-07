/*
 * XREFs of ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 * Callers:
 *     ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?get@?$static_lazy@VNPSMDesktopShellLogging@@@details@wil@@QEAAPEAVNPSMDesktopShellLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _vsnwprintf
 *     memset_0
 */

void NPSMDesktopShellTelemetry::TraceDbgMsg_(NPSMDesktopShellTelemetry *this, const unsigned __int16 *a2, ...)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B8h] BYREF
  void *v8; // [rsp+60h] [rbp-A8h]
  __int64 v9; // [rsp+68h] [rbp-A0h]
  wchar_t *v10; // [rsp+70h] [rbp-98h]
  int v11; // [rsp+78h] [rbp-90h]
  int v12; // [rsp+7Ch] [rbp-8Ch]
  wchar_t Buffer[2048]; // [rsp+88h] [rbp-80h] BYREF
  va_list Args; // [rsp+10C8h] [rbp+FC0h] BYREF

  va_start(Args, a2);
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( (unsigned int)vsnwprintf(Buffer, 0x7FFuLL, a2, Args) > 0x7FE )
  {
    Buffer[2047] = 0;
  }
  v4 = wil::details::static_lazy<NPSMDesktopShellLogging>::get(
         v3,
         (void (__cdecl *)())_lambda_a200443fcc2186113617defd521f394c_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( Buffer[v5] );
    v12 = 0;
    v11 = 2 * v5 + 2;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v4 + 8);
    v10 = Buffer;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v8 = &unk_18089F67C;
    UserData.Reserved = 2;
    v9 = 0x10000001CLL;
    EventWriteTransfer(*(_QWORD *)(v4 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
