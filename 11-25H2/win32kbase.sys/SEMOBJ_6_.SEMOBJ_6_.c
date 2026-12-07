/*
 * XREFs of ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     DrvCleanupAndDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     GreDrvConnect
 *     HDXDrvEscape
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

_ERESOURCE **__fastcall SEMOBJ<6>::SEMOBJ<6>(_ERESOURCE **a1, _ERESOURCE **a2)
{
  _ERESOURCE *v3; // rcx
  struct _GRETHREAD *v4; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // rdx
  char v7; // cl
  unsigned __int64 v9; // rcx
  int v10; // r8d
  int v11; // eax

  v3 = *a2 + 10;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFFFFFFFFFC0uLL) != 0 && (v6 & 0x40) == 0 )
    {
      v9 = 0LL;
      v10 = 37;
      do
      {
        v11 = v9;
        if ( !_bittest64(&v6, v9) )
        {
          v11 = v10;
        }
        ++v9;
        v10 = v11;
      }
      while ( v9 < 0x40 );
      if ( v11 > 6 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v6, (unsigned int)v11);
      }
    }
    v7 = *((_BYTE *)v5 + 14);
    *((_BYTE *)v5 + 14) = v7 + 1;
    if ( !v7 )
    {
      *(_QWORD *)v5 |= 0x40uLL;
    }
  }
  return a1;
}
