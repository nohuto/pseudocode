/*
 * XREFs of ?Open@DxgkCompositionObject@@SAJW4_OB_OPEN_REASON@@DPEAU_EPROCESS@@PEAXPEAKK@Z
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

__int64 __fastcall DxgkCompositionObject::Open(
        unsigned int a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  unsigned int v6; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  __int64 CurrentProcess; // rax
  unsigned int v16; // edi
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD); // rax
  __int64 Win32kImportTable; // rax
  __int64 v25; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  _QWORD v36[22]; // [rsp+68h] [rbp-A0h] BYREF
  char v37; // [rsp+118h] [rbp+10h]
  char v38; // [rsp+128h] [rbp+20h]
  PRKPROCESS PROCESS; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v40; // [rsp+138h] [rbp+30h]
  _KAPC_STATE ApcState; // [rsp+140h] [rbp+38h] BYREF

  v6 = *(_DWORD *)(a4 + 8);
  v38 = 0;
  PROCESS = 0LL;
  v40 = v6;
  if ( (unsigned __int8)PsIsSystemProcess(a3)
    || (v13 = PsGetProcessSessionIdEx(a3), v13 != -1) && v13 == *(_DWORD *)(a4 + 8) )
  {
    v14 = 0;
    CurrentProcess = PsGetCurrentProcess(v12, v11);
    v16 = v40;
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v40 )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
      v14 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v16, &PROCESS);
      if ( v14 >= 0 )
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v38 = 1;
      }
    }
    if ( v14 >= 0 )
    {
      memset(v36, 0, sizeof(v36));
      v37 = 0;
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
      v18 = CurrentThreadWin32Thread;
      if ( CurrentThreadWin32Thread )
      {
        if ( *CurrentThreadWin32Thread )
        {
          if ( !(unsigned __int8)KeIsAttachedProcess()
            || (v25 = PsGetCurrentProcess(v20, v19),
                ProcessSessionId = PsGetProcessSessionIdEx(v25),
                CurrentThreadProcess = PsGetCurrentThreadProcess(),
                ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
          {
            if ( *(_DWORD *)(*v18 + 376LL) )
            {
              v36[0] = *v18;
              Win32kImportTable = DxgkGetWin32kImportTable();
              if ( (*(int (__fastcall **)(_QWORD))(Win32kImportTable + 8))(*v18) <= 1 )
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
        ExInitializeFastOwnerEntry((__int64)&v36[4]);
        ExInitializeFastOwnerEntry((__int64)&v36[13]);
        LODWORD(v36[3]) |= 1u;
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v36, 0LL);
        v37 = 1;
      }
      v21 = *(_QWORD *)(a4 + 16);
      v22 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v21 + 8LL);
      if ( (char *)v22 == (char *)&CCompositionSurface::Open )
      {
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2730;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v34, v33, v35, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
            }
          }
        }
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 632LL))(a3) )
        {
          *(_QWORD *)(v21 + 32) = a3;
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 24));
        }
        v14 = 0;
      }
      else
      {
        v14 = v22(v21, a1, a2, a3, a4, a5, a6);
      }
      if ( v37 )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v36);
      }
      else if ( v36[0] )
      {
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2730;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v31, v30, v32, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 16LL))(v36[0]);
      }
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v38 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
  return (unsigned int)v14;
}
