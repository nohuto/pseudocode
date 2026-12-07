/*
 * XREFs of UmfdNotifyCleanupLogonProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSessionGlobalsAreaAllocated@Full@Gre@@YA_NXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 */

void __fastcall UmfdNotifyCleanupLogonProcess(Gre::Full *a1, int a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( Gre::Full::IsSessionGlobalsAreaAllocated(a1, a2) )
  {
    v4 = *(_QWORD *)(W32GetSessionState(v3, v2) + 96);
    v5 = v4 + 24272;
    if ( v4 != -24272 )
    {
      GreAcquirePushLockExclusive(v4 + 24272);
    }
    if ( *(_BYTE *)(v4 + 24292) )
    {
      *(_BYTE *)(v4 + 24292) = 0;
    }
    Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v5, 0);
  }
}
