/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x1804860B0
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z @ 0x1804866F0 (-s_CloseThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18001E2AC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x180486000 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCloseSession::_CloseThreadProc(CCloseSession *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ecx
  HANDLE EventW; // rax
  HANDLE v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  CMountPoint *v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD ThreadId; // [rsp+38h] [rbp-30h] BYREF
  DWORD v12[4]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_CloseSession_CloseThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = *(_DWORD *)this;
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
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ShellTask_CloseSession_CloseThread_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
