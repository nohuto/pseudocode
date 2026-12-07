/*
 * XREFs of ?Set@CMmcssTask@@QEAAJPEBUDWM_MMTASK@@_N@Z
 * Callers:
 *     ?Clone@CMmcssTask@@QEBAJPEAV1@@Z
 *     ?InitializeMMCSSTask@CGlobalManipulationManager@@EEAAJXZ
 *     ?InitializeMmcssTask@CGlobalMit@@MEAAJXZ
 *     ?InitializeMmcssTask@CKst@@AEAAJXZ
 *     ?Partition_SetCurrentMmTask@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURRENTMMTASK@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?AreEqualMmTask@CMmcssTask@@CA_NPEBUDWM_MMTASK@@0@Z
 *     ?LoadRuntime@CMmcssTask@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Revert@CMmcssTask@@QEAAXXZ
 */

__int64 __fastcall CMmcssTask::Set(LPCRITICAL_SECTION lpCriticalSection, const struct DWM_MMTASK *a2, char a3)
{
  const struct DWM_MMTASK *v4; // rdi
  _RTL_CRITICAL_SECTION_DEBUG *v7; // rax
  int v8; // esi
  DWORD v9; // r9d
  unsigned int v10; // eax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  int Runtime; // eax

  v4 = 0LL;
  EnterCriticalSection(lpCriticalSection);
  if ( a2 && *(_WORD *)a2 )
  {
    v4 = a2;
  }
  if ( CMmcssTask::AreEqualMmTask(&lpCriticalSection[1].DebugInfo->Type, (LPCWCH)v4) )
  {
    goto LABEL_17;
  }
  if ( lpCriticalSection[1].DebugInfo )
  {
    CMmcssTask::Revert(lpCriticalSection);
  }
  if ( !v4 )
  {
    DebugInfo = lpCriticalSection[1].DebugInfo;
    goto LABEL_16;
  }
  v7 = lpCriticalSection[1].DebugInfo;
  if ( v7 )
  {
    goto LABEL_9;
  }
  Runtime = CMmcssTask::LoadRuntime((CMmcssTask *)lpCriticalSection);
  v8 = Runtime;
  if ( Runtime >= 0 )
  {
    v7 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x90uLL);
    lpCriticalSection[1].DebugInfo = v7;
    if ( v7 )
    {
LABEL_9:
      *(_OWORD *)&v7->Type = *(_OWORD *)v4;
      v7->ProcessLocksList = (LIST_ENTRY)*((_OWORD *)v4 + 1);
      *(_OWORD *)&v7->EntryCount = *((_OWORD *)v4 + 2);
      *(_OWORD *)&v7[1].Type = *((_OWORD *)v4 + 3);
      v7[1].ProcessLocksList = (LIST_ENTRY)*((_OWORD *)v4 + 4);
      *(_OWORD *)&v7[1].EntryCount = *((_OWORD *)v4 + 5);
      *(_OWORD *)&v7[2].Type = *((_OWORD *)v4 + 6);
      v7[2].ProcessLocksList = (LIST_ENTRY)*((_OWORD *)v4 + 7);
      *(_OWORD *)&v7[2].EntryCount = *((_OWORD *)v4 + 8);
      *(_QWORD *)&lpCriticalSection[1].DebugInfo[2].Flags = 0LL;
      if ( !a3 )
      {
        goto LABEL_17;
      }
      v8 = CMmcssTask::Apply(lpCriticalSection, 0);
      v9 = v8;
      if ( v8 >= 0 )
      {
        goto LABEL_17;
      }
      v10 = 204;
      goto LABEL_12;
    }
    v8 = -2147024882;
    v10 = 192;
    v9 = -2147024882;
  }
  else
  {
    v9 = Runtime;
    v10 = 188;
  }
LABEL_12:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v10, 0LL);
  DebugInfo = lpCriticalSection[1].DebugInfo;
  if ( DebugInfo )
  {
    if ( v8 == -2147023096 )
    {
      DebugInfo[2].ContentionCount = 0;
      goto LABEL_17;
    }
LABEL_16:
    operator delete(DebugInfo);
    lpCriticalSection[1].DebugInfo = 0LL;
  }
LABEL_17:
  LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
