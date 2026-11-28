/*
 * XREFs of ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180115C40
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18003E204 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     McGenEventUnregister_EtwEventUnregister @ 0x180115F04 (McGenEventUnregister_EtwEventUnregister.c)
 *     ?Shutdown@CCritSecDelayInitBase@@QEAAXXZ @ 0x180115F9C (-Shutdown@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x180140B00 (-Release@CUserAssist@@UEAAKXZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x180225D60 (-Release@CUADBLog@@QEAAKXZ.c)
 */

__int64 _CleanupProcessAttachStuff(void)
{
  DWORD v0; // ecx
  DWORD v1; // ecx
  DWORD v2; // ecx
  DWORD v3; // ecx
  DWORD v4; // ecx
  DWORD v5; // ecx
  DWORD v6; // ecx
  DWORD v7; // ecx
  DWORD v8; // ecx
  DWORD v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // rdx
  volatile __int64 *v12; // rcx
  volatile __int64 *v13; // rbx
  CUADBLog *v14; // rcx
  CUserAssist *v15; // rcx

  v0 = g_tlsUndoManager;
  if ( g_tlsUndoManager <= 0xFFFFFFFD )
  {
    g_tlsUndoManager = -1;
    TlsFree(v0);
  }
  v1 = g_tlsRecycleBin;
  if ( g_tlsRecycleBin <= 0xFFFFFFFD )
  {
    g_tlsRecycleBin = -1;
    TlsFree(v1);
  }
  v2 = g_tlsMessageFilter;
  if ( g_tlsMessageFilter <= 0xFFFFFFFD )
  {
    g_tlsMessageFilter = -1;
    TlsFree(v2);
  }
  v3 = g_tlsDUIDeferUninitialization;
  if ( g_tlsDUIDeferUninitialization <= 0xFFFFFFFD )
  {
    g_tlsDUIDeferUninitialization = -1;
    TlsFree(v3);
  }
  v4 = g_tlsManageLibraryDialog;
  if ( g_tlsManageLibraryDialog <= 0xFFFFFFFD )
  {
    g_tlsManageLibraryDialog = -1;
    TlsFree(v4);
  }
  v5 = g_tlsThumbnailAdornerFactory;
  if ( g_tlsThumbnailAdornerFactory <= 0xFFFFFFFD )
  {
    g_tlsThumbnailAdornerFactory = -1;
    TlsFree(v5);
  }
  v6 = g_tlsNotificationDispatcher;
  if ( g_tlsNotificationDispatcher <= 0xFFFFFFFD )
  {
    g_tlsNotificationDispatcher = -1;
    TlsFree(v6);
  }
  v7 = g_tlsWBCache;
  if ( g_tlsWBCache <= 0xFFFFFFFD )
  {
    g_tlsWBCache = -1;
    TlsFree(v7);
  }
  v8 = g_tlsThumbnailCache;
  if ( g_tlsThumbnailCache <= 0xFFFFFFFD )
  {
    g_tlsThumbnailCache = -1;
    TlsFree(v8);
  }
  v9 = g_tlsUIThumbnailCache;
  if ( g_tlsUIThumbnailCache <= 0xFFFFFFFD )
  {
    g_tlsUIThumbnailCache = -1;
    TlsFree(v9);
  }
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0LL;
  }
  CCritSecDelayInitBase::Shutdown(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( !g_bProcessShutdown )
  {
    v10 = 9LL;
    v11 = 9LL;
    v12 = (volatile __int64 *)&g_uempDbLog;
    do
    {
      _InterlockedExchange64(v12++, -1LL);
      --v11;
    }
    while ( v11 );
    v13 = g_uempDbSvr;
    do
    {
      v14 = (CUADBLog *)_InterlockedExchange64(v13, -1LL);
      if ( v14 )
        CUADBLog::Release(v14);
      ++v13;
      --v10;
    }
    while ( v10 );
    v15 = (CUserAssist *)_InterlockedExchange64((volatile __int64 *)&g_uempUaSingleton, 0LL);
    if ( v15 )
      CUserAssist::Release(v15);
  }
  CCritSecDelayInitBase::Shutdown(&CEfsUtil::_csPromptUI);
  McGenEventUnregister_EtwEventUnregister();
  CCritSecDelayInitBase::Shutdown(&g_csCPLLoadedLock);
  CCritSecDelayInitBase::Shutdown(&g_csAutoplayDeviceDataManager);
  CCritSecDelayInitBase::Shutdown(&g_csAutoPlayForegroundControl);
  CCritSecDelayInitBase::Shutdown(&g_csArePasteEffectsAvailable);
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  if ( hModule )
    hModule = (HMODULE)-1LL;
  return 1LL;
}
