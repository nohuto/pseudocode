/*
 * XREFs of UmfdNotifyCleanupLogonProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSessionGlobalsAreaAllocated@Full@Gre@@YA_NXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 */

void __fastcall UmfdNotifyCleanupLogonProcess(Gre::Full *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( Gre::Full::IsSessionGlobalsAreaAllocated(a1) )
  {
    v2 = *(_QWORD *)(W32GetSessionState(v1) + 96);
    v3 = v2 + 24272;
    if ( v2 != -24272 )
    {
      GreAcquirePushLockExclusive(v2 + 24272);
    }
    if ( *(_BYTE *)(v2 + 24292) )
    {
      *(_BYTE *)(v2 + 24292) = 0;
    }
    Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v3, 0);
  }
}
