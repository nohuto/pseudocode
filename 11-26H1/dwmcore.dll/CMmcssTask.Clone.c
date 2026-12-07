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

__int64 __fastcall CMmcssTask::Clone(LPCRITICAL_SECTION lpCriticalSection, LPCRITICAL_SECTION a2)
{
  unsigned __int32 v4; // edi
  char v5; // al
  char DebugInfo; // dl
  signed __int32 v8; // eax

  v4 = 0;
  EnterCriticalSection(lpCriticalSection);
  v5 = CMmcssTask::AreEqualMmTask(&lpCriticalSection[1].DebugInfo->Type, &a2[1].DebugInfo->Type);
  DebugInfo = (char)lpCriticalSection[2].DebugInfo;
  if ( v5 )
  {
    if ( LOBYTE(a2[2].DebugInfo) != DebugInfo )
    {
      if ( DebugInfo )
      {
        CMmcssTask::Apply(a2, 0);
      }
      else
      {
        CMmcssTask::Revert(a2);
      }
    }
  }
  else
  {
    v8 = CMmcssTask::Set(
           a2,
           (const struct DWM_MMTASK *)lpCriticalSection[1].DebugInfo,
           (char)lpCriticalSection[2].DebugInfo);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x77u, 0LL);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return v4;
}
