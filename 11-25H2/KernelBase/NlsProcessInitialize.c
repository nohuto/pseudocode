/*
 * XREFs of NlsProcessInitialize @ 0x1800EACC4
 * Callers:
 *     BaseNlsDllInitialize @ 0x1800EAC40 (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     AllocTables @ 0x1800EADA4 (AllocTables.c)
 *     SetupMainNlsFiles @ 0x1800EAE60 (SetupMainNlsFiles.c)
 *     SetupAnsiOemCodeHashNodes @ 0x1800EB12C (SetupAnsiOemCodeHashNodes.c)
 *     NlsDestroyTables @ 0x1800EB20C (NlsDestroyTables.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles();
      if ( !v0 )
      {
        SetupAnsiOemCodeHashNodes();
        if ( !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          gpInvLocHashN = MakeLocHashNode(127LL);
          if ( !gpInvLocHashN )
          {
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            NlsDestroyTables();
            return 87;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        gNlsProcessLocalCache = 0LL;
        qword_1803B3E30 = 0LL;
        word_1803B44B4 = 0;
        word_1803B44B6 = 1;
        Event = 0LL;
        IsNlsProcessInitialized = 1;
      }
    }
  }
  return v0;
}
