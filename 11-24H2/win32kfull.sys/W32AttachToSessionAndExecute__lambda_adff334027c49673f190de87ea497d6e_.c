/*
 * XREFs of W32AttachToSessionAndExecute__lambda_adff334027c49673f190de87ea497d6e___
 * Callers:
 *     ?DeviceClassCDROMNotify@@YAJPEAU_DEVICE_INTERFACE_CHANGE_NOTIFICATION@@PEAX@Z
 * Callees:
 *     ?DeviceClassCDROMNotifyWorker@@YAJPEAU_DEVICE_INTERFACE_CHANGE_NOTIFICATION@@@Z
 *     W32AttachToProcessAndExecute__lambda_adff334027c49673f190de87ea497d6e___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_adff334027c49673f190de87ea497d6e_(unsigned int a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int MaxSessionCount; // ebx
  int v6; // edx
  int v7; // ecx
  unsigned int v9; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v11; // rsi

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    if ( PsGetCurrentProcessWin32Process(v4) )
    {
      return DeviceClassCDROMNotifyWorker(*(struct _DEVICE_INTERFACE_CHANGE_NOTIFICATION **)(a2 + 8));
    }
    MaxSessionCount = W32GetMaxSessionCount();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount && W32GetSessionState(v7, v6) )
    {
      return DeviceClassCDROMNotifyWorker(*(struct _DEVICE_INTERFACE_CHANGE_NOTIFICATION **)(a2 + 8));
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v9 = -1073741811;
    ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, 0LL);
    v11 = ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v9 = W32AttachToProcessAndExecute__lambda_adff334027c49673f190de87ea497d6e_(ReferencedSessionProcessWithTag, a2);
      ObfDereferenceObjectWithTag(v11, 'GrsU');
    }
    return v9;
  }
}
