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

__int64 __fastcall CMmcssTask::Set(_RTL_CRITICAL_SECTION *this, const struct DWM_MMTASK *a2, char a3)
{
  const struct DWM_MMTASK *v4; // rdi
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rax
  int v8; // esi
  DWORD v9; // r9d
  unsigned int v10; // eax
  _DWORD *p_Type; // rcx
  int Runtime; // eax

  v4 = 0LL;
  EnterCriticalSection(this);
  if ( a2 && *(_WORD *)a2 )
  {
    v4 = a2;
  }
  if ( CMmcssTask::AreEqualMmTask(&this[1].DebugInfo->Type, (LPCWCH)v4) )
  {
    goto LABEL_17;
  }
  if ( this[1].DebugInfo )
  {
    CMmcssTask::Revert(this);
  }
  if ( !v4 )
  {
    p_Type = &this[1].DebugInfo->Type;
    goto LABEL_16;
  }
  DebugInfo = this[1].DebugInfo;
  if ( DebugInfo )
  {
    goto LABEL_9;
  }
  Runtime = CMmcssTask::LoadRuntime((CMmcssTask *)this);
  v8 = Runtime;
  if ( Runtime >= 0 )
  {
    DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x90uLL);
    this[1].DebugInfo = DebugInfo;
    if ( DebugInfo )
    {
LABEL_9:
      *(_OWORD *)&DebugInfo->Type = *(_OWORD *)v4;
      DebugInfo->ProcessLocksList = (LIST_ENTRY)*((_OWORD *)v4 + 1);
      *(_OWORD *)&DebugInfo->EntryCount = *((_OWORD *)v4 + 2);
      *(_OWORD *)&DebugInfo[1].Type = *((_OWORD *)v4 + 3);
      DebugInfo[1].ProcessLocksList = (LIST_ENTRY)*((_OWORD *)v4 + 4);
      *(_OWORD *)&DebugInfo[1].EntryCount = *((_OWORD *)v4 + 5);
      *(_OWORD *)&DebugInfo[2].Type = *((_OWORD *)v4 + 6);
      DebugInfo[2].ProcessLocksList = (LIST_ENTRY)*((_OWORD *)v4 + 7);
      *(_OWORD *)&DebugInfo[2].EntryCount = *((_OWORD *)v4 + 8);
      *(_QWORD *)&this[1].DebugInfo[2].Flags = 0LL;
      if ( !a3 )
      {
        goto LABEL_17;
      }
      v8 = CMmcssTask::Apply(this, 0);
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
  p_Type = &this[1].DebugInfo->Type;
  if ( p_Type )
  {
    if ( v8 == -2147023096 )
    {
      p_Type[33] = 0;
      goto LABEL_17;
    }
LABEL_16:
    operator delete(p_Type);
    this[1].DebugInfo = 0LL;
  }
LABEL_17:
  LeaveCriticalSection(this);
  return 0LL;
}
