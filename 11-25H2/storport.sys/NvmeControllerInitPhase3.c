/*
 * XREFs of NvmeControllerInitPhase3
 * Callers:
 *     NvmeControllerAdvancedInitialize
 *     NvmeControllerPowerUp
 *     NvmeControllerReinitialize
 * Callees:
 *     NvmeControllerCheckOCPCompliance
 *     NvmeControllerConfigAsyncEvent
 *     NvmeControllerCreateAsyncEventContext
 *     NvmeControllerGetCloudSSDErrorRecoveryLog
 *     NvmeControllerGetCommandEffectsLog
 *     NvmeControllerGetCurrentWriteCacheState
 *     NvmeControllerGetFeatureIdentifiersSupportedLog
 *     NvmeControllerGetHealthInfoLog
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerGetTemperatureThreshold
 *     NvmeControllerSetHostBehaviorSupport
 *     NvmeControllerSetHostIdentifier
 *     NvmeControllerSetWriteCacheEnable
 *     NvmeControllerStartAsyncEventCommands
 *     NvmeControllerSyncHostTime
 */

__int64 __fastcall NvmeControllerInitPhase3(_SLIST_HEADER *SystemArgument2, char a2)
{
  int v2; // esi
  _BYTE *Alignment; // r14
  char v6; // bp
  unsigned __int64 Region; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax

  v2 = 0;
  Alignment = (_BYTE *)SystemArgument2[37].Alignment;
  v6 = (SystemArgument2[60].Region & 0x800000) != 0;
  if ( Alignment )
  {
    NvmeControllerGetCommandEffectsLog(SystemArgument2, a2);
    NvmeControllerGetSupportedLogPagesLog(SystemArgument2, a2);
    NvmeControllerGetFeatureIdentifiersSupportedLog(SystemArgument2, a2);
    NvmeControllerCheckOCPCompliance(SystemArgument2, a2);
    Region = SystemArgument2[65].Region;
    if ( Region
      && (*(_DWORD *)(Region + 24) & 0x2000) != 0
      && (Alignment[76] & 0xF) == 2
      && (*((_DWORD *)&SystemArgument2[8].HeaderX64 + 2) & 0x200000) == 0 )
    {
      NvmeControllerGetHealthInfoLog(SystemArgument2, a2);
    }
    v8 = SystemArgument2[65].Region;
    if ( v8 && (*(_DWORD *)(v8 + 24) & 4) == 0 )
    {
      NvmeControllerGetTemperatureThreshold(SystemArgument2, a2);
    }
    if ( LOBYTE(SystemArgument2[108].Alignment) != 1 )
    {
      if ( (*((_DWORD *)&SystemArgument2[8].HeaderX64 + 2) & 0x1000000) == 0 )
      {
        NvmeControllerGetCloudSSDErrorRecoveryLog((__int64)SystemArgument2, a2);
      }
      if ( (Alignment[261] & 0x48) == 0x48 )
      {
        NvmeControllerSetHostBehaviorSupport(SystemArgument2, a2);
      }
      if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 520) & 0x40) != 0 )
      {
        NvmeControllerSyncHostTime(SystemArgument2, a2);
      }
      NvmeControllerGetCurrentWriteCacheState(SystemArgument2, a2);
      NvmeControllerSetWriteCacheEnable(SystemArgument2, a2);
      if ( (Alignment[520] & 0x20) != 0 )
      {
        NvmeControllerSetHostIdentifier(SystemArgument2, a2);
      }
      NvmeControllerConfigAsyncEvent(SystemArgument2);
      if ( (int)NvmeControllerCreateAsyncEventContext((__int64)SystemArgument2, v6) >= 0 )
      {
        NvmeControllerStartAsyncEventCommands(SystemArgument2);
      }
    }
    v9 = SystemArgument2[60].Region;
    *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 0;
    SystemArgument2[60].Region = v9 | 1;
    SystemArgument2[60].Region &= ~0x20000uLL;
    SystemArgument2[60].Region &= ~0x200000uLL;
  }
  else
  {
    v2 = -1073741595;
  }
  v10 = SystemArgument2[80].Region;
  if ( v10 )
  {
    if ( v2 < 0 )
    {
      ++*(_DWORD *)(v10 + 28);
    }
    else
    {
      ++*(_DWORD *)(v10 + 24);
    }
  }
  return (unsigned int)v2;
}
