/*
 * XREFs of NlsProcessInitialize @ 0x180062A7C
 * Callers:
 *     BaseNlsDllInitialize @ 0x1800629F8 (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     AllocTables @ 0x180062B64 (AllocTables.c)
 *     SetupMainNlsFiles @ 0x180062C20 (SetupMainNlsFiles.c)
 *     SetupAnsiOemCodeHashNodes @ 0x180062EF8 (SetupAnsiOemCodeHashNodes.c)
 *     NlsDestroyTables @ 0x180062FF0 (NlsDestroyTables.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx

  if ( IsNlsProcessInitialized )
  {
    return 0;
  }
  else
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
          gpInvLocHashN = MakeLocHashNode(v0 + 127);
          if ( !gpInvLocHashN )
          {
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            NlsDestroyTables();
            return 87;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        gNlsProcessLocalCache = 0LL;
        word_1803B52F4 = 0;
        qword_1803B4C70 = 0LL;
        word_1803B52F6 = 1;
        Event = 0LL;
        IsNlsProcessInitialized = 1;
      }
    }
  }
  return v0;
}
