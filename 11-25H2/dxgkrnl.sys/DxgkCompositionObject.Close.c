/*
 * XREFs of ?Close@DxgkCompositionObject@@SAXPEAU_EPROCESS@@PEAX_K2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

void __fastcall DxgkCompositionObject::Close(struct _EPROCESS *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 CurrentProcess; // rax
  unsigned int v10; // ebx
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v12; // rbx
  __int64 Win32kImportTable; // rax
  __int64 v14; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD v22[22]; // [rsp+68h] [rbp-A0h] BYREF
  char v23; // [rsp+118h] [rbp+10h]
  char v24; // [rsp+128h] [rbp+20h]
  PRKPROCESS PROCESS; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v26; // [rsp+138h] [rbp+30h]
  _KAPC_STATE ApcState; // [rsp+140h] [rbp+38h] BYREF

  v4 = a2[2];
  PROCESS = 0LL;
  v24 = 0;
  v26 = v4;
  CurrentProcess = PsGetCurrentProcess();
  v10 = v26;
  if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v26 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
    if ( (int)DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v10, &PROCESS) < 0 )
    {
      goto LABEL_10;
    }
    KeStackAttachProcess(PROCESS, &ApcState);
    v24 = 1;
  }
  memset(v22, 0, sizeof(v22));
  v23 = 0;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
  v12 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    if ( *CurrentThreadWin32Thread )
    {
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (v14 = PsGetCurrentProcess(),
            ProcessSessionId = PsGetProcessSessionIdEx(v14),
            CurrentThreadProcess = PsGetCurrentThreadProcess(),
            ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
      {
        if ( *(_DWORD *)(*v12 + 376LL) )
        {
          v22[0] = *v12;
          Win32kImportTable = DxgkGetWin32kImportTable();
          if ( (*(int (__fastcall **)(_QWORD))(Win32kImportTable + 8))(*v12) <= 1 )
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
    ExInitializeFastOwnerEntry((__int64)&v22[4]);
    ExInitializeFastOwnerEntry((__int64)&v22[13]);
    LODWORD(v22[3]) |= 1u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v22, 0LL);
    v23 = 1;
  }
  (*(void (__fastcall **)(_QWORD, struct _EPROCESS *, _DWORD *, __int64, __int64))(**((_QWORD **)a2 + 2) + 24LL))(
    *((_QWORD *)a2 + 2),
    a1,
    a2,
    a3,
    a4);
  if ( v23 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v22);
  }
  else if ( v22[0] )
  {
    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2730;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v20, v19, v21, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 16LL))(v22[0]);
  }
LABEL_10:
  if ( v24 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
}
