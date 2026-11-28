/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180384E08
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x180387740 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x180387BF0 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1801A20D4 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  _QWORD *v2; // rbx
  HWND *v3; // rsi
  __int64 v4; // rcx
  DWORD v5; // ebx
  DWORD CurrentThreadId; // eax
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 272);
  v3 = (HWND *)((char *)this + 280);
  if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(*(_QWORD *)*v2 + 80LL))(*v2, *v3, 0LL);
  *((_DWORD *)this + 97) = 0;
  SafeRelease<IViewSettings>((__int64 *)this + 56);
  SafeRelease<IViewSettings>((__int64 *)this + 33);
  v4 = *v2;
  *v2 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( *((_DWORD *)this + 115) )
  {
    v5 = *((_DWORD *)this + 114);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v5, 1);
  }
  v7 = *(_DWORD *)(*((_QWORD *)this + 32) + 124LL);
  DestroyWindow(*v3);
  if ( v7 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v10);
  }
}
