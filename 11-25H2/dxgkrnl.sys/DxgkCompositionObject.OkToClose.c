/*
 * XREFs of ?OkToClose@DxgkCompositionObject@@SAEPEAU_EPROCESS@@PEAX1D@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 *     ?NotifyBuffersOfDwmTermination@CCompositionSurface@@IEAAXXZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

_BOOL8 __fastcall DxgkCompositionObject::OkToClose(struct _EPROCESS *a1, _DWORD *a2, void *a3, char a4)
{
  unsigned int v4; // eax
  int v9; // ebx
  __int64 CurrentProcess; // rax
  unsigned int v11; // edi
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 *v16; // rdi
  __int64 (__fastcall *v17)(CCompositionSurface *__hidden, struct _EPROCESS *, void *, void *, char); // rax
  bool v18; // bl
  __int64 Win32kImportTable; // rax
  __int64 v21; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+28h] [rbp-E0h]
  _QWORD v30[22]; // [rsp+68h] [rbp-A0h] BYREF
  char v31; // [rsp+118h] [rbp+10h]
  char v32; // [rsp+128h] [rbp+20h]
  PRKPROCESS PROCESS; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v34; // [rsp+138h] [rbp+30h]
  _KAPC_STATE ApcState; // [rsp+140h] [rbp+38h] BYREF

  v4 = a2[2];
  v32 = 0;
  PROCESS = 0LL;
  v34 = v4;
  if ( a4 && (unsigned int)PsGetProcessSessionIdEx((__int64)a1) == -1 )
  {
    v9 = -1073741790;
  }
  else
  {
    v9 = 0;
    CurrentProcess = PsGetCurrentProcess(a1, a2);
    v11 = v34;
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v34 )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
      v9 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v11, &PROCESS);
      if ( v9 >= 0 )
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v32 = 1;
      }
    }
    if ( v9 >= 0 )
    {
      memset(v30, 0, sizeof(v30));
      v31 = 0;
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
      v13 = CurrentThreadWin32Thread;
      if ( CurrentThreadWin32Thread )
      {
        if ( *CurrentThreadWin32Thread )
        {
          if ( !(unsigned __int8)KeIsAttachedProcess()
            || (v21 = PsGetCurrentProcess(v15, v14),
                ProcessSessionId = PsGetProcessSessionIdEx(v21),
                CurrentThreadProcess = PsGetCurrentThreadProcess(),
                ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
          {
            if ( *(_DWORD *)(*v13 + 376LL) )
            {
              v30[0] = *v13;
              Win32kImportTable = DxgkGetWin32kImportTable();
              if ( (*(int (__fastcall **)(_QWORD))(Win32kImportTable + 8))(*v13) <= 1 )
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
        ExInitializeFastOwnerEntry((__int64)&v30[4]);
        ExInitializeFastOwnerEntry((__int64)&v30[13]);
        LODWORD(v30[3]) |= 1u;
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v30, 0LL);
        v31 = 1;
      }
      v16 = (unsigned __int64 *)*((_QWORD *)a2 + 2);
      v17 = *(__int64 (__fastcall **)(CCompositionSurface *__hidden, struct _EPROCESS *, void *, void *, char))(*v16 + 16);
      if ( v17 == CCompositionSurface::OkToClose )
      {
        if ( a1 == (struct _EPROCESS *)v16[4]
          && _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 6, 0xFFFFFFFF) == 1 )
        {
          v16[4] = 0LL;
          if ( (unsigned __int8)PsGetProcessExitProcessCalled((__int64)a1) )
          {
            CPushLock::AcquireLockExclusive(v16 + 1);
            CCompositionSurface::NotifyBuffersOfDwmTermination((CCompositionSurface *)v16);
            CPushLock::ReleaseLock(v16 + 1);
          }
        }
        v9 = 0;
      }
      else
      {
        LOBYTE(v29) = a4;
        v9 = v17((CCompositionSurface *)v16, a1, a2, a3, v29);
      }
      if ( v31 )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v30);
      }
      else if ( v30[0] )
      {
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2730;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v27, v26, v28, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 16LL))(v30[0]);
      }
    }
  }
  v18 = v9 >= 0;
  if ( v32 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
  return v18;
}
