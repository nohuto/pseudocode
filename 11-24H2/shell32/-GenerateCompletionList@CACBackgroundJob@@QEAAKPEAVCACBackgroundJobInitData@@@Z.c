/*
 * XREFs of ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1804B45A4
 * Callers:
 *     _GenerateCompletionList @ 0x1804B4CA0 (_GenerateCompletionList.c)
 * Callees:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F2480 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 */

__int64 __fastcall CACBackgroundJob::GenerateCompletionList(
        CACBackgroundJob *this,
        struct CACBackgroundJobInitData *a2)
{
  HANDLE CurrentThread; // rdi
  int ThreadPriority; // ebp
  void *v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 6);
  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  SetThreadPriority(CurrentThread, -1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 4);
  v6 = (void *)*((_QWORD *)a2 + 7);
  if ( v6 )
    WaitForSingleObject(v6, 0xFFFFFFFF);
  if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) )
    CACBackgroundJob::_Search(
      this,
      *((const unsigned __int16 **)a2 + 2),
      *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 1),
      *((_DWORD *)a2 + 10),
      *((_DWORD *)a2 + 16),
      *((struct IAutoCompTestHook **)a2 + 9));
  v7 = (void *)*((_QWORD *)a2 + 7);
  if ( v7 )
  {
    ReleaseMutex(v7);
    CloseHandle(*((HANDLE *)a2 + 7));
    *((_QWORD *)a2 + 7) = 0LL;
  }
  SetThreadPriority(CurrentThread, ThreadPriority);
  CloseHandle(CurrentThread);
  return 0LL;
}
