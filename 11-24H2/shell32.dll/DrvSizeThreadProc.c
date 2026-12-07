/*
 * XREFs of ?DrvSizeThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall DrvSizeThreadProc(char *lpThreadParameter, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)lpThreadParameter, &ShellTask_DrvX_DrvSizeThread_Start, a3, 1u, &v8);
  }
  if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)lpThreadParameter + 4) + 32LL))(
         *((_QWORD *)lpThreadParameter + 4),
         lpThreadParameter + 24,
         lpThreadParameter + 16) < 0 )
  {
    *((_QWORD *)lpThreadParameter + 3) = 0LL;
    *((_QWORD *)lpThreadParameter + 2) = 0LL;
  }
  v4 = *(HWND *)lpThreadParameter;
  *((_DWORD *)lpThreadParameter + 2) = 1;
  PostMessageW(v4, 0x464u, 0LL, 0LL);
  *((_DWORD *)lpThreadParameter + 3) = 0;
  CDrvSizeThreadData::Release((CDrvSizeThreadData *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_DrvX_DrvSizeThread_Stop, v6, 1u, &v8);
  }
  return 0LL;
}
