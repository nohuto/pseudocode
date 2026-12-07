/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVUDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?CleanupPvtData@@YAXPEAVPFF@@@Z
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVUDCOBJ@@@Z
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 *     ?GetFontResourceInfoInternalW@@YAHPEBGKKIPEA_KPEAXK@Z
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 *     ?GrepGetCharSet@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetKerningPairs@@YAKAEAVUDCOBJ@@KPEAUtagKERNINGPAIR@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVUDCOBJ@@HPEAGH@Z
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 *     ?RegistryNotificaionEnumerationEnd@@YAXPEAK@Z
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 *     bAddAllFlEntry
 *     DeleteInactiveRFONTsCollectAndDelete
 *     GreEudcLoadLinkW
 *     GreRemoveDisplayDriverRealizations
 *     NtGdiAddEmbFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiGetFontFileData
 *     NtGdiGetFontFileInfo
 *     NtGdiGetPublicFontTableChangeCookie
 *     NtGdiGetUFIPathname
 *     vCleanupPrivateFonts
 *     vLinkEudcPFEs
 *     vRemoveAllInactiveRFONTs
 *     vUnlinkAllEudcRFONTsAndPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     GrepReleasePublicPFTSemaphoreEx
 *     W32GetCurrentWin32kSessionId
 */

_UNKNOWN **__fastcall SEMOBJ<17>::vUnlock(__int64 *a1, __int64 a2)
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
  if ( *a1 == -2 )
  {
    result = (_UNKNOWN **)GrepReleasePublicPFTSemaphoreEx((__int64)a1, a2);
  }
  else if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PublicPFT", *a1);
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
      if ( (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 0x19))-- == 1 )
      {
        *v10 &= ~0x20000uLL;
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
