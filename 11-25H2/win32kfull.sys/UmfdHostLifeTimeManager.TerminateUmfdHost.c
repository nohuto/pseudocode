/*
 * XREFs of ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callers:
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ??0UmfdHostExclusiveReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 */

void __fastcall UmfdHostLifeTimeManager::TerminateUmfdHost(__int64 a1)
{
  char v1; // si
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  HANDLE v5; // rax
  __int64 v6; // rdx
  void *v7; // rdi
  _KEVENT *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // [rsp+48h] [rbp+10h] BYREF
  char v14; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  KeWaitForSingleObject(*(PVOID *)(v2 + 24232), Executive, 0, 0, 0LL);
  v5 = UmfdHostLifeTimeManager::TerminateUmfdHostRetainHandle(v4, v3);
  v7 = v5;
  if ( v5 )
  {
    ZwWaitForSingleObject(v5, 0, 0LL);
    ZwClose(v7);
  }
  if ( v1 )
  {
    v8 = *(_KEVENT **)(v2 + 24224);
    *(_BYTE *)(v2 + 24290) = 0;
    KeClearEvent(v8);
  }
  else
  {
    *(_BYTE *)(v2 + 24293) = 1;
  }
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v14, v6);
  UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock((UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *)&v13);
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v10, v9);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v12, v11);
  KeSetEvent(*(PRKEVENT *)(v2 + 24216), 0, 0);
  Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v13, 0);
  Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v14, 0);
}
