/*
 * XREFs of ?CompleteInitialization@OUTPUTDUPL_MGR@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 * Callers:
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FindContextForProcess@OUTPUTDUPL_MGR@@AEAAPEAPEAVOUTPUTDUPL_CONTEXT@@PEAU_OUTPUTDUPL_CONTEXTLIST@@PEAU_EPROCESS@@PEAI@Z
 *     ?NotifyDWMOfDDAChange@OUTPUTDUPL_MGR@@AEAAXK@Z
 *     ?SeedDDACursorForNewContext@OUTPUTDUPL_MGR@@AEAAXPEAVOUTPUTDUPL_CONTEXT@@I@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall OUTPUTDUPL_MGR::CompleteInitialization(
        OUTPUTDUPL_MGR *this,
        const struct _D3DKMT_CREATE_OUTPUTDUPL *a2)
{
  struct DXGFASTMUTEX *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  struct OUTPUTDUPL_CONTEXT **ContextForProcess; // rax
  unsigned int v9; // ebx
  struct OUTPUTDUPL_CONTEXT **v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int CurrentProcessSessionId; // eax
  OUTPUTDUPL_MGR *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+28h] [rbp-40h]
  _BYTE v20[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, v4, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v6, v5);
  ContextForProcess = OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v4, CurrentProcess, 0LL);
  v9 = 0;
  v10 = ContextForProcess;
  if ( ContextForProcess )
  {
    *((_DWORD *)*ContextForProcess + 79) = 1;
    if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
    {
      OUTPUTDUPL_MGR::SeedDDACursorForNewContext((ADAPTER_DISPLAY **)this, *v10, a2->VidPnSourceId);
    }
    if ( *((_DWORD *)v4 + 16) >= *((_DWORD *)this + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1666;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pContextList->cActiveContexts < m_MaxActiveOutputDuplApps",
        1666LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ++*((_DWORD *)v4 + 16);
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12, v11, v13, v14, v18, v19);
    OUTPUTDUPL_MGR::NotifyDWMOfDDAChange(v16, CurrentProcessSessionId);
  }
  else
  {
    v9 = -1073741275;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
  return v9;
}
