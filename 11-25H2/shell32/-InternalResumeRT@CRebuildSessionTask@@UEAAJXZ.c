/*
 * XREFs of ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x180521620
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180521ECC (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CRebuildSessionTask::InternalResumeRT(CUADBLog **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_RebuildSession_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = CUADBLog::_RebuildSessionSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_UA_RebuildSession_Stop, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v5;
}
