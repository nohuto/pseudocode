/*
 * XREFs of ?Clone@CMmcssTask@@QEBAJPEAV1@@Z
 * Callers:
 *     ?ProcessKernelTokens@CGlobalSurfaceManager@@AEAAJXZ
 * Callees:
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?AreEqualMmTask@CMmcssTask@@CA_NPEBUDWM_MMTASK@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Revert@CMmcssTask@@QEAAXXZ
 *     ?Set@CMmcssTask@@QEAAJPEBUDWM_MMTASK@@_N@Z
 */

__int64 __fastcall CMmcssTask::Clone(LPCRITICAL_SECTION lpCriticalSection, _RTL_CRITICAL_SECTION *this)
{
  unsigned __int32 v4; // esi
  char DebugInfo; // al
  signed __int32 v7; // eax

  v4 = 0;
  EnterCriticalSection(lpCriticalSection);
  if ( CMmcssTask::AreEqualMmTask(&lpCriticalSection[1].DebugInfo->Type, &this[1].DebugInfo->Type) )
  {
    DebugInfo = (char)lpCriticalSection[2].DebugInfo;
    if ( LOBYTE(this[2].DebugInfo) != DebugInfo )
    {
      if ( DebugInfo )
      {
        CMmcssTask::Apply(this, 0);
      }
      else
      {
        CMmcssTask::Revert(this);
      }
    }
  }
  else
  {
    v7 = CMmcssTask::Set(
           this,
           (const struct DWM_MMTASK *)lpCriticalSection[1].DebugInfo,
           (char)lpCriticalSection[2].DebugInfo);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x77u, 0LL);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return v4;
}
