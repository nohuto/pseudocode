/*
 * XREFs of ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?ValidateAndReferencePDEV@@YA_NPEAUHDEV__@@@Z
 *     ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 *     DrvReleaseHDEV
 *     EngLoadImage
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     prfntKillList
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *__fastcall SEMOBJ<19>::SEMOBJ<19>(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v7; // rdx
  char v8; // cl
  unsigned __int64 v9; // rcx
  int v10; // r8d
  int v11; // eax

  v3 = *a2;
  *a1 = *a2;
  GreAcquireSemaphoreInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = v4;
  if ( v4 )
  {
    v7 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFFFFFF80000uLL) != 0 && (v7 & 0x80000) == 0 )
    {
      v9 = 0LL;
      v10 = 37;
      do
      {
        v11 = v9;
        if ( !_bittest64(&v7, v9) )
        {
          v11 = v10;
        }
        ++v9;
        v10 = v11;
      }
      while ( v9 < 0x40 );
      if ( v11 > 19 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v7, (unsigned int)v11);
      }
    }
    v8 = *((_BYTE *)v5 + 27);
    *((_BYTE *)v5 + 27) = v8 + 1;
    if ( !v8 )
    {
      *(_QWORD *)v5 |= 0x80000uLL;
    }
  }
  return a1;
}
