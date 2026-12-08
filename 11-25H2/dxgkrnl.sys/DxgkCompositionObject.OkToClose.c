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
  unsigned __int64 *v14; // rdi
  __int64 (__fastcall *v15)(CCompositionSurface *, struct _EPROCESS *, void *, void *); // rax
  bool v16; // bl
  __int64 Win32kImportTable; // rax
  __int64 v19; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+28h] [rbp-E0h]
  _QWORD v28[22]; // [rsp+68h] [rbp-A0h] BYREF
  char v29; // [rsp+118h] [rbp+10h]
  char v30; // [rsp+128h] [rbp+20h]
  PRKPROCESS PROCESS; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v32; // [rsp+138h] [rbp+30h]
  _KAPC_STATE ApcState; // [rsp+140h] [rbp+38h] BYREF

  v4 = a2[2];
  v30 = 0;
  PROCESS = 0LL;
  v32 = v4;
  if ( a4 && (unsigned int)PsGetProcessSessionIdEx((__int64)a1) == -1 )
  {
    v9 = -1073741790;
  }
  else
  {
    v9 = 0;
    CurrentProcess = PsGetCurrentProcess();
    v11 = v32;
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v32 )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
      v9 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v11, &PROCESS);
      if ( v9 >= 0 )
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v30 = 1;
      }
    }
    if ( v9 >= 0 )
    {
      memset(v28, 0, sizeof(v28));
      v29 = 0;
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
      v13 = CurrentThreadWin32Thread;
      if ( CurrentThreadWin32Thread )
      {
        if ( *CurrentThreadWin32Thread )
        {
          if ( !(unsigned __int8)KeIsAttachedProcess()
            || (v19 = PsGetCurrentProcess(),
                ProcessSessionId = PsGetProcessSessionIdEx(v19),
                CurrentThreadProcess = PsGetCurrentThreadProcess(),
                ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
          {
            if ( *(_DWORD *)(*v13 + 376LL) )
            {
              v28[0] = *v13;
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
        ExInitializeFastOwnerEntry((__int64)&v28[4]);
        ExInitializeFastOwnerEntry((__int64)&v28[13]);
        LODWORD(v28[3]) |= 1u;
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v28, 0LL);
        v29 = 1;
      }
      v14 = (unsigned __int64 *)*((_QWORD *)a2 + 2);
      v15 = *(__int64 (__fastcall **)(CCompositionSurface *, struct _EPROCESS *, void *, void *))(*v14 + 16);
      if ( v15 == CCompositionSurface::OkToClose )
      {
        if ( a1 == (struct _EPROCESS *)v14[4]
          && _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 6, 0xFFFFFFFF) == 1 )
        {
          v14[4] = 0LL;
          if ( (unsigned __int8)PsGetProcessExitProcessCalled((__int64)a1) )
          {
            CPushLock::AcquireLockExclusive(v14 + 1);
            CCompositionSurface::NotifyBuffersOfDwmTermination((CCompositionSurface *)v14);
            CPushLock::ReleaseLock(v14 + 1);
          }
        }
        v9 = 0;
      }
      else
      {
        LOBYTE(v27) = a4;
        v9 = ((__int64 (__fastcall *)(unsigned __int64 *, struct _EPROCESS *, _DWORD *, void *, int))v15)(
               v14,
               a1,
               a2,
               a3,
               v27);
      }
      if ( v29 )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v28);
      }
      else if ( v28[0] )
      {
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2730;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v25, v24, v26, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 16LL))(v28[0]);
      }
    }
  }
  v16 = v9 >= 0;
  if ( v30 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
  return v16;
}
