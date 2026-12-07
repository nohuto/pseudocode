/*
 * XREFs of ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 * Callers:
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 *     ?vCleanupOwnedRedirectionDeviceBitmaps@@YAXAEAVPDEVOBJ@@@Z
 *     ?vLock@SURFREFDC@@QEAAXPEAUHSURF__@@@Z
 *     ?vUnlock@SURFREFDC@@QEAAXXZ
 *     CleanupHLSURF
 *     GreCancelDC
 *     GreRealizePalette
 *     GreSetPaletteEntries
 *     NtGdiMakeObjectUnXferable
 *     NtGdiMakeObjectXferable
 *     NtGdiResizePalette
 *     prfntKillList
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

Gre::Base *__fastcall SEMOBJ<20>::SEMOBJ<20>(Gre::Base *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 *v4; // rbx
  __int64 v5; // rcx
  char v6; // cl
  unsigned __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax

  v2 = *(_QWORD *)Gre::Base::Globals(a1) + 1512LL;
  *(_QWORD *)a1 = v2;
  GreAcquireSemaphoreInternal(v2);
  v3 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v4 = v3;
  if ( v3 )
  {
    v5 = *v3;
    if ( (*v3 & 0xFFFFFFFFFFF00000uLL) != 0 && (v5 & 0x100000) == 0 )
    {
      v8 = 0LL;
      v9 = 37;
      do
      {
        v10 = v8;
        if ( !_bittest64(&v5, v8) )
        {
          v10 = v9;
        }
        ++v8;
        v9 = v10;
      }
      while ( v8 < 0x40 );
      if ( v10 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v8, (unsigned int)v10);
      }
    }
    v6 = *((_BYTE *)v4 + 28);
    *((_BYTE *)v4 + 28) = v6 + 1;
    if ( !v6 )
    {
      *v4 |= 0x100000uLL;
    }
  }
  return a1;
}
