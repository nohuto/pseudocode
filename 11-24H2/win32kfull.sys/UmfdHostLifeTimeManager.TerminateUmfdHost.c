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

void __fastcall UmfdHostLifeTimeManager::TerminateUmfdHost(int a1, int a2)
{
  char v2; // si
  __int64 v3; // rbx
  int v4; // edx
  int v5; // ecx
  HANDLE v6; // rax
  int v7; // edx
  void *v8; // rdi
  _KEVENT *v9; // rcx
  int v10; // edx
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  char v15; // [rsp+48h] [rbp+10h] BYREF
  char v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  KeWaitForSingleObject(*(PVOID *)(v3 + 24232), Executive, 0, 0, 0LL);
  v6 = UmfdHostLifeTimeManager::TerminateUmfdHostRetainHandle(v5, v4);
  v8 = v6;
  if ( v6 )
  {
    ZwWaitForSingleObject(v6, 0, 0LL);
    ZwClose(v8);
  }
  if ( v2 )
  {
    v9 = *(_KEVENT **)(v3 + 24224);
    *(_BYTE *)(v3 + 24290) = 0;
    KeClearEvent(v9);
  }
  else
  {
    *(_BYTE *)(v3 + 24293) = 1;
  }
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v16, v7);
  UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock(
    (UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *)&v15,
    v10);
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v12, v11);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v14, v13);
  KeSetEvent(*(PRKEVENT *)(v3 + 24216), 0, 0);
  Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v15, 0);
  Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v16, 0);
}
