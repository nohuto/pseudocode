/*
 * XREFs of ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 * Callers:
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?Create@?$CSortedVector@_K_K@NSInstrumentation@@SAPEAV12@XZ
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 */

__int64 __fastcall UmfdHostLifeTimeManager::InitializeUmfdAndRegisterHost(HANDLE Handle)
{
  unsigned int v2; // ebp
  __int64 SessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  PVOID v17; // rcx
  NTSTATUS v18; // eax
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  SessionState = W32GetSessionState(Handle);
  v5 = *(_QWORD *)(SessionState + 96) + 24248LL;
  if ( *(_QWORD *)(SessionState + 96) != -24248LL )
  {
    GreAcquirePushLockExclusive(v5);
  }
  v6 = *(_QWORD *)(W32GetSessionState(v4) + 96) + 4872LL;
  v8 = W32GetSessionState(v7);
  v11 = *(_QWORD *)(v8 + 96) + 24256LL;
  if ( *(_QWORD *)(v8 + 96) != -24256LL )
  {
    GreAcquirePushLockExclusive(v11);
  }
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v10, v9);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v13, v12);
  if ( Handle )
  {
    v15 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Create();
    *(_QWORD *)(v6 + 19296) = v15;
    if ( v15
      && (Object = 0LL,
          v18 = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL),
          v17 = Object,
          *(_QWORD *)(v6 + 19320) = Object,
          v18 >= 0) )
    {
      v2 = 1;
      *(_WORD *)(v6 + 19416) = 257;
      ++*(_QWORD *)(v6 + 19312);
    }
    else
    {
      UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock((__int64)v17, v16);
      *(_QWORD *)(v6 + 19320) = 0LL;
    }
  }
  else if ( !*(_BYTE *)(*(_QWORD *)(W32GetSessionState(v14) + 96) + 24290LL) )
  {
    KeSetEvent(*(PRKEVENT *)(v6 + 19352), 0, 0);
    UmfdPostWinLogonMessage((struct Gre::Font::GLOBALS *)v6, 3u, 4LL);
  }
  KeSetEvent(*(PRKEVENT *)(v6 + 19344), 0, 0);
  if ( v11 )
  {
    GreReleasePushLockExclusive(v11);
  }
  if ( v5 )
  {
    GreReleasePushLockExclusive(v5);
  }
  return v2;
}
