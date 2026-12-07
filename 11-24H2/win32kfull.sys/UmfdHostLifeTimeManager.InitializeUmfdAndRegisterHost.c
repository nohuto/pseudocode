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

__int64 __fastcall UmfdHostLifeTimeManager::InitializeUmfdAndRegisterHost(HANDLE Handle, int a2)
{
  unsigned int v3; // ebp
  __int64 SessionState; // rax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rsi
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // rdi
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  _QWORD *v19; // rax
  int v20; // edx
  int v21; // ecx
  NTSTATUS v22; // eax
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  SessionState = W32GetSessionState((_DWORD)Handle, a2);
  v7 = *(_QWORD *)(SessionState + 96) + 24248LL;
  if ( *(_QWORD *)(SessionState + 96) != -24248LL )
  {
    GreAcquirePushLockExclusive(v7);
  }
  v8 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 4872LL;
  v11 = W32GetSessionState(v10, v9);
  v14 = *(_QWORD *)(v11 + 96) + 24256LL;
  if ( *(_QWORD *)(v11 + 96) != -24256LL )
  {
    GreAcquirePushLockExclusive(v14);
  }
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v13, v12);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v16, v15);
  if ( Handle )
  {
    v19 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Create();
    *(_QWORD *)(v8 + 19296) = v19;
    if ( v19
      && (Object = 0LL,
          v22 = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL),
          v21 = (int)Object,
          *(_QWORD *)(v8 + 19320) = Object,
          v22 >= 0) )
    {
      v3 = 1;
      *(_WORD *)(v8 + 19416) = 257;
      ++*(_QWORD *)(v8 + 19312);
    }
    else
    {
      UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v21, v20);
      *(_QWORD *)(v8 + 19320) = 0LL;
    }
  }
  else if ( !*(_BYTE *)(*(_QWORD *)(W32GetSessionState(v18, v17) + 96) + 24290LL) )
  {
    KeSetEvent(*(PRKEVENT *)(v8 + 19352), 0, 0);
    UmfdPostWinLogonMessage((struct Gre::Font::GLOBALS *)v8, 3u, 4LL);
  }
  KeSetEvent(*(PRKEVENT *)(v8 + 19344), 0, 0);
  if ( v14 )
  {
    GreReleasePushLockExclusive(v14);
  }
  if ( v7 )
  {
    GreReleasePushLockExclusive(v7);
  }
  return v3;
}
