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
  int v11; // eax
  int v12; // ebx
  __int64 CurrentProcess; // rax
  unsigned int v14; // edi
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, __int64, __int64); // rax
  __int64 Win32kImportTable; // rax
  __int64 v21; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _QWORD v32[22]; // [rsp+68h] [rbp-A0h] BYREF
  char v33; // [rsp+118h] [rbp+10h]
  char v34; // [rsp+128h] [rbp+20h]
  PRKPROCESS PROCESS; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v36; // [rsp+138h] [rbp+30h]
  _KAPC_STATE ApcState; // [rsp+140h] [rbp+38h] BYREF

  v6 = *(_DWORD *)(a4 + 8);
  v34 = 0;
  PROCESS = 0LL;
  v36 = v6;
  if ( (unsigned __int8)PsIsSystemProcess(a3)
    || (v11 = PsGetProcessSessionIdEx(a3), v11 != -1) && v11 == *(_DWORD *)(a4 + 8) )
  {
    v12 = 0;
    CurrentProcess = PsGetCurrentProcess();
    v14 = v36;
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v36 )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
      v12 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v14, &PROCESS);
      if ( v12 >= 0 )
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v34 = 1;
      }
    }
    if ( v12 >= 0 )
    {
      memset(v32, 0, sizeof(v32));
      v33 = 0;
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
      v16 = CurrentThreadWin32Thread;
      if ( CurrentThreadWin32Thread )
      {
        if ( *CurrentThreadWin32Thread )
        {
          if ( !(unsigned __int8)KeIsAttachedProcess()
            || (v21 = PsGetCurrentProcess(),
                ProcessSessionId = PsGetProcessSessionIdEx(v21),
                CurrentThreadProcess = PsGetCurrentThreadProcess(),
                ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
          {
            if ( *(_DWORD *)(*v16 + 376LL) )
            {
              v32[0] = *v16;
              Win32kImportTable = DxgkGetWin32kImportTable();
              if ( (*(int (__fastcall **)(_QWORD))(Win32kImportTable + 8))(*v16) <= 1 )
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
        ExInitializeFastOwnerEntry((__int64)&v32[4]);
        ExInitializeFastOwnerEntry((__int64)&v32[13]);
        LODWORD(v32[3]) |= 1u;
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v32, 0LL);
        v33 = 1;
      }
      v17 = *(_QWORD *)(a4 + 16);
      v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v17 + 8LL);
      if ( v18 == CCompositionSurface::Open )
      {
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2730;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v30, v29, v31, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
            }
          }
        }
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 632LL))(a3) )
        {
          *(_QWORD *)(v17 + 32) = a3;
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 24));
        }
        v12 = 0;
      }
      else
      {
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, int))v18)(
                v17,
                a1,
                a2,
                a3,
                a4,
                a5,
                a6);
      }
      if ( v33 )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v32);
      }
      else if ( v32[0] )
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
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 16LL))(v32[0]);
      }
    }
  }
  else
  {
    v12 = -1073741790;
  }
  if ( v34 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
  return (unsigned int)v12;
}
