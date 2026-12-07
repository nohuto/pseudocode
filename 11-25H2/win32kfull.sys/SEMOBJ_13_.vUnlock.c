/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 * Callers:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     GreAlphaBlend
 *     GreExtGetObjectW
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreRemoveDisplayDriverRealizations
 *     GreSetPaletteEntries
 *     NtGdiColorCorrectPalette
 *     NtGdiResizePalette
 *     NtGdiUnrealizeObject
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

_UNKNOWN **__fastcall SEMOBJ<13>::vUnlock(__int64 *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *a1;
  if ( *a1 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", *a1);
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
    v7 = v5 + 8;
    v8 = -v5;
    v9 = (_QWORD *)(v7 & -(__int64)(v8 != 0));
    if ( v9 )
    {
      if ( (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0x15))-- == 1 )
      {
        *v9 &= ~0x2000uLL;
      }
      if ( !*v9 )
      {
        GrepOnAllLocksReleased();
      }
    }
    result = (_UNKNOWN **)GreReleaseSemaphoreExclusiveInternal(v2);
    *a1 = 0LL;
  }
  return result;
}
