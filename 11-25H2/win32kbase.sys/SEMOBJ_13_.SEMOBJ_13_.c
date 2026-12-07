/*
 * XREFs of ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bGarbageCollect@XEPALOBJ2@@QEAA_NXZ
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     bDeletePalette
 *     GreDeleteObject
 *     GreSetMagicColors
 *     NtGdiDeleteObjectApp
 *     ulIndexToRGB
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

_ERESOURCE **__fastcall SEMOBJ<13>::SEMOBJ<13>(_ERESOURCE **a1, _ERESOURCE **a2)
{
  _ERESOURCE *v3; // rcx
  struct _GRETHREAD *v4; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // rdx
  char v7; // cl
  unsigned __int64 v9; // rcx
  int v10; // r8d
  int v11; // eax

  v3 = *a2 + 3;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFFFFFFFE000uLL) != 0 && (v6 & 0x2000) == 0 )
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
      if ( v11 > 13 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v6, (unsigned int)v11);
      }
    }
    v7 = *((_BYTE *)v5 + 21);
    *((_BYTE *)v5 + 21) = v7 + 1;
    if ( !v7 )
    {
      *(_QWORD *)v5 |= 0x2000uLL;
    }
  }
  return a1;
}
