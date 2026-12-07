/*
 * XREFs of LdrpLogRelativePathWithAlteredSearchError
 * Callers:
 *     LdrpGetDllPath
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

ULONG __fastcall LdrpLogRelativePathWithAlteredSearchError(const WCHAR *a1)
{
  struct _PEB *v1; // rax
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  const WCHAR *Buffer; // rbx
  ULONG result; // eax
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v7[2]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  v1 = NtCurrentPeb();
  if ( v1 && (ProcessParameters = v1->ProcessParameters) != 0LL )
  {
    Buffer = ProcessParameters->ImagePathName.Buffer;
  }
  else
  {
    Buffer = &word_180182774;
  }
  result = _InterlockedCompareExchange(&CentennialIssueTracker_InitializedState, 1, 0);
  if ( !result )
  {
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D19B8);
    result = _InterlockedExchange(&CentennialIssueTracker_InitializedState, 2);
  }
  if ( (unsigned int)dword_1801D19B8 > 5 && CentennialIssueTracker_InitializedState == 2 )
  {
    tlgCreate1Sz_wchar_t((__int64)v8, a1);
    tlgCreate1Sz_wchar_t((__int64)v9, Buffer);
    return tlgWriteTransfer_EtwEventWriteTransfer(
             (__int64)&dword_1801D19B8,
             (unsigned __int8 *)dword_1801A805A,
             v6,
             (__int64)v7,
             4u,
             v7);
  }
  return result;
}
