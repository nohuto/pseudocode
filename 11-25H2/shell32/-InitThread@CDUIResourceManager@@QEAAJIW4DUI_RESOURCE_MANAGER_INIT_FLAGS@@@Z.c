/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800EFC30
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800EEFB8 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18037AE50 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18037D374 (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18037DE08 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803BAAF8 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1803C2E70 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1804A4A3C (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804AC998 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1800F04B4 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x1801DEF5C (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1802285E4 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1805421B4 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  unsigned int v7; // edx

  AcquireSRWLockExclusive((PSRWLOCK)a1);
  if ( !*(_DWORD *)(a1 + 12) )
  {
    LOBYTE(v4) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, v4);
    if ( inited < 0 )
      goto LABEL_14;
    inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
    if ( inited < 0 )
    {
LABEL_6:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_14;
    }
    v6 = TlsAlloc();
    *(_DWORD *)(a1 + 16) = v6;
    if ( v6 == -1 )
    {
      inited = -2147467259;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 64));
      goto LABEL_6;
    }
  }
  inited = InitThread(a2);
  if ( inited >= 0 )
  {
    inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
    if ( inited >= 0 )
    {
      ++*(_DWORD *)(a1 + 12);
      SHKeepDUIInitializedForThread(a2);
      goto LABEL_14;
    }
    UnInitThread();
  }
  if ( !*(_DWORD *)(a1 + 12) )
  {
    TlsFree(*(_DWORD *)(a1 + 16));
    v7 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 16) = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v7);
    UnInitProcessPriv(&_ImageBase);
  }
LABEL_14:
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
  return (unsigned int)inited;
}
