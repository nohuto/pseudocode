/*
 * XREFs of ??0CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?Delete@DxgkCompositionObject@@SAXPEAX@Z
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?DxgkProcessNotify@@YAXPEAU_EPROCESS@@PEAXPEAU_PS_CREATE_NOTIFY_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     DxgkLogInternalTriageEvent
 *     memset
 */

CTempW32ThreadNonPaged *__fastcall CTempW32ThreadNonPaged::CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 Win32kImportTable; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  memset(this, 0, 0xB0uLL);
  *((_BYTE *)this + 176) = 0;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
  v3 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    if ( *CurrentThreadWin32Thread )
    {
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (CurrentProcess = PsGetCurrentProcess(v5, v4),
            ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
            CurrentThreadProcess = PsGetCurrentThreadProcess(),
            ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
      {
        if ( *(_DWORD *)(*v3 + 376LL) )
        {
          *(_QWORD *)this = *v3;
          Win32kImportTable = DxgkGetWin32kImportTable();
          if ( (*(int (__fastcall **)(_QWORD))(Win32kImportTable + 8))(*v3) <= 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 98;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"newRefCount > 1", 98LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
  else
  {
    ExInitializeFastOwnerEntry((__int64)this + 32);
    ExInitializeFastOwnerEntry((__int64)this + 104);
    *((_DWORD *)this + 6) |= 1u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)this, 0LL);
    *((_BYTE *)this + 176) = 1;
  }
  return this;
}
