/*
 * XREFs of ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CTrackEvents::StopTimedOperation(CTrackEvents *this, unsigned int *a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  _EVENT_DATA_DESCRIPTOR SystemTimeAsFileTime; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &ShellTraceId_CTrackEvents_StopTimedOperation_Start,
      a3,
      1u,
      &SystemTimeAsFileTime);
  }
  v5 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_DWORD *)this + 6) )
  {
    SystemTimeAsFileTime.Ptr = 0LL;
    GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
    v6 = LODWORD(SystemTimeAsFileTime.Ptr)
       + ((unsigned __int64)HIDWORD(SystemTimeAsFileTime.Ptr) << 32)
       - ((unsigned __int64)*((unsigned int *)this + 5) << 32)
       - *((unsigned int *)this + 4);
    v7 = -1;
    if ( v6 <= 0xFFFFFFFF )
    {
      v7 = LODWORD(SystemTimeAsFileTime.Ptr) - *((_DWORD *)this + 4);
    }
    *a2 = v7;
    v5 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
    *((_DWORD *)this + 6) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      v8,
      &ShellTraceId_CTrackEvents_StopTimedOperation_Stop,
      v9,
      1u,
      &SystemTimeAsFileTime);
  }
  return v5;
}
