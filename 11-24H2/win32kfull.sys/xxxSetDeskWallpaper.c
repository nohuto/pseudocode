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
  __int64 v5; // rdx
  char *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int16 v9; // ax
  char *v10; // rax
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO **ShellWindow; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 CurrentProcess; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // ebx
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  void *v32; // rax
  __int64 v33; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v35[4]; // [rsp+40h] [rbp-228h] BYREF
  char v36[524]; // [rsp+44h] [rbp-224h] BYREF

  memset_0(v35, 0, 0x204uLL);
  v4 = 0;
  GetCurrentWallpaperSettings(a1, (struct tagWALLPAPERSETTINGS *)v35);
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LoadWallpaperFilenameFromRegistry((__int64)a1, v36, 0x100u);
  }
  else if ( a2 != -2 )
  {
    v7 = 256LL;
    v8 = a2 - (_QWORD)v36;
    v6 = v36;
    do
    {
      if ( v7 == -2147483390 )
      {
        break;
      }
      v9 = *(_WORD *)&v6[v8];
      if ( !v9 )
      {
        break;
      }
      *(_WORD *)v6 = v9;
      v6 += 2;
      --v7;
    }
    while ( v7 );
    v10 = v6 - 2;
    if ( v7 )
    {
      v10 = v6;
    }
    *(_WORD *)v10 = 0;
  }
  v11 = PtiCurrent((__int64)v6, v5);
  ShellWindow = (struct tagTHREADINFO **)_GetShellWindow(*((struct tagDESKTOP **)v11 + 62));
  v15 = *(_QWORD *)(W32GetUserGdiSessionState(v14, v13) + 40);
  if ( (PsGetCurrentProcess(v17, v16, v18, v19) == v15
     || (CurrentProcess = PsGetCurrentProcess(v21, v20, v22, v23), (unsigned int)PsIsProtectedProcess(CurrentProcess)))
    && ShellWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)ShellWindow);
    v27 = xxxSendNotifyMessage(ShellWindow, 0x34u, (HDC)5, 0LL, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v33);
  }
  else
  {
    v4 = 1;
    v27 = SetGlobalWallpaperSettings((const struct tagWALLPAPERSETTINGS *)v35);
  }
  if ( v27 && v4 )
  {
    v29 = PtiCurrent(v26, v25);
    if ( (unsigned int)IsThreadDesktopComposed(v29) )
    {
      v32 = (void *)ReferenceDwmApiPort(v31, v30);
      DwmAsyncNotifyWallpaperChange(v32);
    }
    xxxNotifyShellOfWallpaperChange(v31, v30);
  }
  return v27;
}
