/*
 * XREFs of ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180515870
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x180515610 (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x180536288 (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 */

__int64 __fastcall COpenSearchContextMenu::_OnInvokeCommand(
        COpenSearchContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int Error; // ebx
  __int64 v6; // rcx
  IUnknown *v7; // rcx
  __int64 v8; // rdx
  HWND v9; // rdi
  HWND hwnd; // rcx
  const WCHAR *v11; // r8
  int v12; // eax
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  Error = -2147467259;
  if ( !a2 )
  {
    phwnd = (HWND)operator new(0x18uLL);
    v9 = phwnd;
    if ( !phwnd )
      return (unsigned int)-2147024882;
    *(_OWORD *)phwnd = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    hwnd = a3->hwnd;
    v11 = (const WCHAR *)*((_QWORD *)this + 9);
    v12 = *((_DWORD *)this + 20);
    *(_QWORD *)v9 = hwnd;
    *((_DWORD *)v9 + 2) = v12;
    Error = _AllocString<CTCoAllocPolicy>((__int64)hwnd, v8, v11, (char **)v9 + 2);
    if ( Error >= 0 )
    {
      if ( SHCreateThread(COpenLocationTask::s_OpenLocation, v9, 8u, 0LL) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    COpenLocationTask::`scalar deleting destructor'((void **)v9);
    return (unsigned int)Error;
  }
  if ( a2 == 1 )
  {
    v6 = *((_QWORD *)this + 8);
    hMem = 0LL;
    Error = GetShellItemsAsTextHGLOBAL(v6, 10LL, &hMem);
    if ( Error >= 0 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 3);
      phwnd = 0LL;
      IUnknown_GetWindow(v7, &phwnd);
      Error = SetClipboardText(phwnd, hMem);
      if ( Error < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)Error;
}
