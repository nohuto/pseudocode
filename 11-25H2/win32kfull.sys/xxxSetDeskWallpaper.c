/*
 * XREFs of xxxSetDeskWallpaper
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetCurrentWallpaperSettings@@YAXPEAU_UNICODE_STRING@@PEAUtagWALLPAPERSETTINGS@@@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetGlobalWallpaperSettings@@YAHPEBUtagWALLPAPERSETTINGS@@@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     __security_check_cookie
 *     DwmAsyncNotifyWallpaperChange
 *     LoadWallpaperFilenameFromRegistry
 *     memset_0
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxSetDeskWallpaper(struct _UNICODE_STRING *a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 v6; // rbx
  char *v7; // rcx
  __int16 v8; // ax
  char *v9; // rax
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO **ShellWindow; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 CurrentProcess; // rax
  unsigned int v24; // ebx
  const struct tagTHREADINFO *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // rax
  __int64 v30; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v32[4]; // [rsp+40h] [rbp-228h] BYREF
  char v33[524]; // [rsp+44h] [rbp-224h] BYREF

  memset_0(v32, 0, 0x204uLL);
  v4 = 0;
  GetCurrentWallpaperSettings(a1, (struct tagWALLPAPERSETTINGS *)v32);
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LoadWallpaperFilenameFromRegistry((__int64)a1, v33, 0x100u);
  }
  else if ( a2 != -2 )
  {
    v5 = 256LL;
    v6 = a2 - (_QWORD)v33;
    v7 = v33;
    do
    {
      if ( v5 == -2147483390 )
      {
        break;
      }
      v8 = *(_WORD *)&v7[v6];
      if ( !v8 )
      {
        break;
      }
      *(_WORD *)v7 = v8;
      v7 += 2;
      --v5;
    }
    while ( v5 );
    v9 = v7 - 2;
    if ( v5 )
    {
      v9 = v7;
    }
    *(_WORD *)v9 = 0;
  }
  v10 = PtiCurrent();
  ShellWindow = (struct tagTHREADINFO **)_GetShellWindow(*((struct tagDESKTOP **)v10 + 62));
  v14 = *(_QWORD *)(W32GetUserGdiSessionState(v13, v12) + 40);
  if ( (PsGetCurrentProcess(v16, v15, v17, v18) == v14
     || (CurrentProcess = PsGetCurrentProcess(v20, v19, v21, v22), (unsigned int)PsIsProtectedProcess(CurrentProcess)))
    && ShellWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)ShellWindow);
    v24 = xxxSendNotifyMessage(ShellWindow, 0x34uLL, (HDC)5, 0LL, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
  }
  else
  {
    v4 = 1;
    v24 = SetGlobalWallpaperSettings((const struct tagWALLPAPERSETTINGS *)v32, v19);
  }
  if ( v24 && v4 )
  {
    v26 = PtiCurrent();
    if ( (unsigned int)IsThreadDesktopComposed(v26) )
    {
      v29 = (void *)ReferenceDwmApiPort(v28, v27);
      DwmAsyncNotifyWallpaperChange(v29);
    }
    xxxNotifyShellOfWallpaperChange();
  }
  return v24;
}
