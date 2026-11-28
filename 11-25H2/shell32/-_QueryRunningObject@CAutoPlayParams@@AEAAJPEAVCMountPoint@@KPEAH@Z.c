/*
 * XREFs of ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x1801BE26C
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180304C40 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayParams::_QueryRunningObject(CAutoPlayParams *this, struct CMountPoint *a2, int a3, int *a4)
{
  char *v7; // rdi
  int v8; // ebx
  HANDLE Thread; // rax
  void *v10; // rsi
  DWORD ExitCode; // [rsp+30h] [rbp-88h] BYREF
  DWORD ThreadId[3]; // [rsp+34h] [rbp-84h] BYREF
  unsigned __int16 v14[40]; // [rsp+40h] [rbp-78h] BYREF

  *a4 = 1;
  v7 = (char *)LocalAlloc(0x40u, 0x254uLL);
  if ( v7 )
  {
    if ( (a3 & 0x2030) == 0
      && (*(unsigned int (__fastcall **)(struct CMountPoint *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 584LL))(
           a2,
           v14,
           33LL) )
    {
      StringCchCopyW(v7 + 524, 33LL, (char *)v14);
      (*(void (__fastcall **)(struct CMountPoint *, char *))(*(_QWORD *)a2 + 152LL))(a2, v7 + 592);
    }
    v8 = StringCchCopyW(v7, 260LL, (char *)a2 + 52);
    if ( v8 >= 0 )
    {
      ThreadId[0] = 0;
      *((_DWORD *)v7 + 130) = a3;
      v8 = -2147024882;
      Thread = CreateThread(0LL, 0LL, _QueryRunningObjectThreadProc, v7, 0, ThreadId);
      v10 = Thread;
      if ( Thread )
      {
        v7 = 0LL;
        v8 = 1;
        if ( !WaitForSingleObject(Thread, 0xBB8u) )
        {
          ExitCode = 0;
          if ( GetExitCodeThread(v10, &ExitCode) )
          {
            if ( ExitCode == 1 )
              *a4 = 0;
            v8 = 0;
          }
        }
        CloseHandle(v10);
      }
    }
    LocalFree(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
