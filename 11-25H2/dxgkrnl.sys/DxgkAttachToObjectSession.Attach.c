/*
 * XREFs of ?Attach@DxgkAttachToObjectSession@@QEAAJXZ
 * Callers:
 *     ?Delete@DxgkCompositionObject@@SAXPEAX@Z
 * Callees:
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkAttachToObjectSession::Attach(DxgkAttachToObjectSession *this, __int64 a2)
{
  unsigned int v2; // ebp
  int v4; // edi
  __int64 CurrentProcess; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v8; // rdx
  __int64 v9; // r8

  v2 = *((_DWORD *)this + 4);
  v4 = 0;
  CurrentProcess = PsGetCurrentProcess(this, a2);
  if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v2 )
  {
    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2730;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(2730LL, v8, v9, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
        }
      }
    }
    SessionMgr = DXGGLOBAL::GetSessionMgr(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal);
    v4 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v2, (struct _KPROCESS **)this + 1);
    if ( v4 >= 0 )
    {
      KeStackAttachProcess(*((PRKPROCESS *)this + 1), (PRKAPC_STATE)((char *)this + 24));
      *(_BYTE *)this = 1;
    }
  }
  return (unsigned int)v4;
}
