/*
 * XREFs of ?ReportDecodedEtwEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180153DFC
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportDecodedEtwEvent(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  char *v1; // rbx
  __int64 *v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // rax

  v1 = (char *)this + 1256;
  if ( _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1256)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_7;
  }
  if ( *((_DWORD *)v1 + 19) == 0x7FFFFFFF )
  {
LABEL_7:
    *((_DWORD *)v1 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    goto LABEL_8;
  }
  v3 = (__int64 *)((char *)this + 1512);
  v4 = *((_QWORD *)this + 189);
  if ( v4 + 1 < v4 )
  {
LABEL_8:
    v5 = -1LL;
    goto LABEL_5;
  }
  v5 = v4 + 1;
LABEL_5:
  *v3 = v5;
  _Mtx_unlock((_Mtx_t)v1);
}
