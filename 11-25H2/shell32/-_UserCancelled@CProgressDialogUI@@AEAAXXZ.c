/*
 * XREFs of ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1803896EC
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801986FC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1803854F0 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x1801C21FC (-_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProgressDialogUI::_UserCancelled(CProgressDialogUI *this, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rax
  HMODULE v5; // rcx
  HWND v6; // rax
  const unsigned __int16 **v7; // rdi
  __int64 v8; // rax
  UINT v9; // edx
  DWORD v10; // ecx
  HANDLE v11; // rax
  void *v12; // rbx
  int v13; // [rsp+20h] [rbp-258h]
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  int v15[6]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = (_DWORD *)*((_QWORD *)this + 32);
  if ( v4[31] )
  {
LABEL_8:
    if ( v4[44] )
      v4[33] = 1;
    goto LABEL_10;
  }
  if ( v4[44] )
  {
    if ( !v4[38] )
    {
      v5 = g_hinst;
      hMem = 0LL;
      v4[31] = 1;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  v5,
                  0x8097u,
                  a3,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v13,
                  (char *)&hMem) >= 0 )
      {
        DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 40), (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_13;
    }
    goto LABEL_8;
  }
LABEL_10:
  *(_DWORD *)(*((_QWORD *)this + 32) + 124LL) = 1;
  *(_DWORD *)(*((_QWORD *)this + 32) + 136LL) = 1;
  PostMessageW(*(HWND *)(*((_QWORD *)this + 32) + 104LL), 0x8007u, 0LL, 0LL);
  v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 360LL))(*((_QWORD *)this + 40));
  EnableWindow(v6, 0);
  v7 = (const unsigned __int16 **)((char *)this + 576);
  if ( !*((_QWORD *)this + 72) )
  {
    LoadStringW(g_hinst, 0x8094u, Buffer, 260);
    Str_SetPtrW((LPWSTR *)this + 72, Buffer);
  }
  CProgressDialogUI::_SetLineHelper(this, 0, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 1, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 2, *v7, 0);
  SetWindowTextW(*((HWND *)this + 35), *v7);
LABEL_13:
  v8 = *((_QWORD *)this + 32);
  v9 = *(_DWORD *)(v8 + 164);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v8 + 160);
    if ( v10 != -1 )
    {
      PostThreadMessageW(v10, v9, 0LL, 0LL);
      v11 = OpenThread(1u, 0, *(_DWORD *)(*((_QWORD *)this + 32) + 160LL));
      v12 = v11;
      if ( v11 )
      {
        if ( !SHCreateThread(CProgressDialogUI::s_CancelSyncIoThread, v11, 8u, 0LL) )
          CloseHandle(v12);
      }
    }
  }
}
