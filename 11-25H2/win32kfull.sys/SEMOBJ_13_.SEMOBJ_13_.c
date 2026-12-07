/*
 * XREFs of ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     GreExtGetObjectW
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreRemoveDisplayDriverRealizations
 *     GreSetPaletteEntries
 *     NtGdiColorCorrectPalette
 *     NtGdiResizePalette
 *     NtGdiUnrealizeObject
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 *__fastcall SEMOBJ<13>::SEMOBJ<13>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v7; // rbx
  __int64 v8; // r8
  char v9; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v13; // edx
  unsigned __int64 i; // rcx
  int v15; // eax

  v3 = *a2 + 312LL;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
  }
  v7 = (__int64 *)((v5 + 8) & -(__int64)(v5 != 0));
  if ( v7 )
  {
    if ( (*v7 & 0xFFFFFFFFFFFFE000uLL) != 0 && (*v7 & 0x2000) == 0 )
    {
      v13 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v15 = i;
        v8 = *v7;
        if ( !_bittest64(&v8, i) )
        {
          v15 = v13;
        }
        v13 = v15;
      }
      if ( v15 > 13 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v15);
      }
    }
    v9 = *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x15);
    *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x15) = v9 + 1;
    if ( !v9 )
    {
      *v7 |= 0x2000uLL;
    }
  }
  return a1;
}
