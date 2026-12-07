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
  HANDLE v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  CMountPoint *v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD ThreadId; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_CloseSession_CloseThread_Start, a3, 1u, &v12);
  }
  v4 = *(unsigned int *)this;
  v10 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(v4, &v10) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 2) = EventW;
    if ( EventW )
    {
      ThreadId = 0;
      v6 = CreateThread(0LL, 0LL, CCloseSession::s_TipThreadProc, this, 0, &ThreadId);
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)v10 + 296LL))(v10);
      if ( v6 )
      {
        WaitForSingleObject(*((HANDLE *)this + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId, 0x464u, 0LL, 0LL);
        WaitForSingleObject(v6, 0xFFFFFFFF);
        CloseHandle(v6);
      }
      CloseHandle(*((HANDLE *)this + 2));
      *((_QWORD *)this + 2) = 0LL;
    }
    CMountPoint::Release(v10);
  }
  CCloseSession::`scalar deleting destructor'(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_CloseSession_CloseThread_Stop, v8, 1u, &v12);
  }
  return 0LL;
}
