/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AEAAKXZ
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z
 * Callees:
 *     ??_GCCloseSession@@QEAAPEAXI@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCloseSession::_CloseThreadProc(CCloseSession *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HANDLE EventW; // rax
  CMountPoint *Ptr; // rdi
  HANDLE Thread; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  _EVENT_DATA_DESCRIPTOR ThreadId; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_CloseSession_CloseThread_Start, a3, 1u, &ThreadId);
  }
  v4 = *(unsigned int *)this;
  ThreadId.Ptr = 0LL;
  if ( (int)CMountPoint::GetMountPoint(v4, (struct CMountPoint **)&ThreadId) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    Ptr = (CMountPoint *)ThreadId.Ptr;
    *((_QWORD *)this + 2) = EventW;
    if ( EventW )
    {
      LODWORD(ThreadId.Ptr) = 0;
      Thread = CreateThread(0LL, 0LL, CCloseSession::s_TipThreadProc, this, 0, (LPDWORD)&ThreadId);
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)Ptr + 296LL))(Ptr);
      if ( Thread )
      {
        WaitForSingleObject(*((HANDLE *)this + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId.Ptr, 0x464u, 0LL, 0LL);
        WaitForSingleObject(Thread, 0xFFFFFFFF);
        CloseHandle(Thread);
      }
      CloseHandle(*((HANDLE *)this + 2));
      *((_QWORD *)this + 2) = 0LL;
    }
    CMountPoint::Release(Ptr);
  }
  CCloseSession::`scalar deleting destructor'(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &ShellTask_CloseSession_CloseThread_Stop, v9, 1u, &ThreadId);
  }
  return 0LL;
}
