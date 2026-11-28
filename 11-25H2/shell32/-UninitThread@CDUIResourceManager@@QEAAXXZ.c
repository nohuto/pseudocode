/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18014ACBC
 * Callers:
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x1801C134C (--1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x1801C4AB0 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18021938C (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18022C690 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803BB320 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803BB3E0 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CheckboxContentElement@@UEAA@XZ @ 0x1804A17E8 (--1CheckboxContentElement@@UEAA@XZ.c)
 *     ??1CheckboxElement@@UEAA@XZ @ 0x1804A182C (--1CheckboxElement@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1804A4C48 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceM.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804A5020 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18014B268 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1805421B4 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue(this[4], 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree(this[4]);
    v5 = this[16];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
