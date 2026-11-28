/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180013500
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180012888 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18037387C (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180375CA4 (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x180376738 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803B2C58 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1803BAFD0 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1804991FC (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804A14F8 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x180013D84 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x1801E3EAC (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18022BA04 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180531BF4 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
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
