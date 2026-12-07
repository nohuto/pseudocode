/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 * Callers:
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKPEAUHDEV__@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 *     DeleteInactiveRFONTsCollectAndDelete
 *     GreRemoveDisplayDriverRealizations
 *     prfntKillList
 *     vKillRFONTList
 *     vRemoveAllInactiveRFONTs
 *     vUnlinkAllEudcRFONTsAndPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     GrepReleaseRFONTListSemaphoreEx
 *     W32GetCurrentWin32kSessionId
 */

_UNKNOWN **__fastcall SEMOBJ<18>::vUnlock(__int64 *a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v6; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *a1;
  if ( *a1 == -1 )
  {
    result = (_UNKNOWN **)GrepReleaseRFONTListSemaphoreEx((__int64)a1, a2);
  }
  else if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"RFONTList", *a1);
    CurrentThread = KeGetCurrentThread();
    v6 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v6 = *ThreadWin32Thread;
      }
    }
    v8 = v6 + 8;
    v9 = -v6;
    v10 = (_QWORD *)(v8 & -(__int64)(v9 != 0));
    if ( v10 )
    {
      if ( (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 0x1A))-- == 1 )
      {
        *v10 &= ~0x40000uLL;
      }
      if ( !*v10 )
      {
        GrepOnAllLocksReleased();
      }
    }
    result = (_UNKNOWN **)GreReleaseSemaphoreExclusiveInternal(v3);
  }
  *a1 = 0LL;
  return result;
}
