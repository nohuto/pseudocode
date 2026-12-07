/*
 * XREFs of W32AttachToSessionAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 * Callers:
 *     ?DeviceCDROMNotify@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 * Callees:
 *     ?DeviceCDROMNotifyWorker@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 *     W32AttachToProcessAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe_(unsigned int a1, __int64 a2)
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
      return DeviceCDROMNotifyWorker(
               *(struct _TARGET_DEVICE_CUSTOM_NOTIFICATION **)a2,
               *(struct _CDROM_NOTIFY **)(a2 + 8));
    }
    MaxSessionCount = W32GetMaxSessionCount();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount && W32GetSessionState(v7, v6) )
    {
      return DeviceCDROMNotifyWorker(
               *(struct _TARGET_DEVICE_CUSTOM_NOTIFICATION **)a2,
               *(struct _CDROM_NOTIFY **)(a2 + 8));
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
      v9 = W32AttachToProcessAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe_(ReferencedSessionProcessWithTag, a2);
      ObfDereferenceObjectWithTag(v11, 'GrsU');
    }
    return v9;
  }
}
