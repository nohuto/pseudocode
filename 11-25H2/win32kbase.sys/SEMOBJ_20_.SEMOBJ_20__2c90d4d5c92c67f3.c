/*
 * XREFs of ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 * Callers:
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_W32PROCESS@@@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 *     EngDeleteSafeSemaphore
 *     EngInitializeSafeSemaphore
 *     GreDecQuotaCount
 *     GreGetBrushColor
 *     GreIncQuotaCount
 *     GreMarkDCUnreadable
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 *     HmgNextGarbageCollectible
 *     HmgNextOwned
 *     HmgSetOwner
 *     HmgShareUnlockRemoveObject
 *     SetOrCreateRectRgnIndirectPublic
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

_ERESOURCE **__fastcall SEMOBJ<20>::SEMOBJ<20>(_ERESOURCE **a1)
{
  _ERESOURCE *v2; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v6; // rbx
  __int64 v7; // r8
  char v8; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v12; // edx
  unsigned __int64 i; // rcx
  int v14; // eax

  v2 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState() + 88) + 1512LL);
  *a1 = v2;
  GreAcquireSemaphoreInternal(v2);
  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v4 = *ThreadWin32Thread;
    }
  }
  v6 = (__int64 *)((v4 + 8) & -(__int64)(v4 != 0));
  if ( v6 )
  {
    v7 = *v6;
    if ( (*v6 & 0xFFFFFFFFFFF00000uLL) != 0 && (*v6 & 0x100000) == 0 )
    {
      v12 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v14 = i;
        if ( !_bittest64(&v7, i) )
        {
          v14 = v12;
        }
        v12 = v14;
      }
      if ( v14 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v14, v7);
      }
    }
    v8 = *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 0x1C);
    *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 0x1C) = v8 + 1;
    if ( !v8 )
    {
      *v6 |= 0x100000uLL;
    }
  }
  return a1;
}
