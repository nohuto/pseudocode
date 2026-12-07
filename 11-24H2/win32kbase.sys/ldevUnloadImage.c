/*
 * XREFs of ldevUnloadImage
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     DrvInitConsole
 *     ldevLoadDriver
 *     vUnreferencePdevWorker
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall ldevUnloadImage(char *Buffer)
{
  __int64 v2; // rdi
  void (*v4)(void); // rax
  __int64 v5; // rcx
  void *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  _ERESOURCE *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(Buffer) + 88);
  v12 = *(_ERESOURCE **)v2;
  GreAcquireSemaphoreInternal(v12);
  GrepAcquireLockValidate<19>();
  if ( (*((_DWORD *)Buffer + 9))-- == 1 )
  {
    WdLogSingleEntry0(5LL);
    v4 = (void (*)(void))*((_QWORD *)Buffer + 17);
    WdLogGlobalForLineNumber = 1460;
    if ( v4 )
    {
      v4();
    }
    v5 = *((_QWORD *)Buffer + 2);
    if ( v5 && (*((_DWORD *)Buffer + 10) & 2) == 0 && *(_QWORD *)(v5 + 24) )
    {
      ZwSetSystemInformation(SystemUnloadGdiDriverInformation, (PVOID)(v5 + 24), 8uLL);
    }
    v6 = (void *)*((_QWORD *)Buffer + 3);
    if ( v6 )
    {
      ObfDereferenceObject(v6);
      *((_QWORD *)Buffer + 3) = 0LL;
    }
    if ( *(_QWORD *)Buffer )
    {
      *(_QWORD *)(*(_QWORD *)Buffer + 8LL) = *((_QWORD *)Buffer + 1);
    }
    v7 = (_QWORD *)*((_QWORD *)Buffer + 1);
    v8 = *(_QWORD *)Buffer;
    if ( v7 )
    {
      *v7 = v8;
    }
    else
    {
      *(_QWORD *)(v2 + 1728) = v8;
    }
    v9 = *((_QWORD *)Buffer + 2);
    if ( v9 )
    {
      GreDeleteFastMutex(*(char **)(v9 + 8));
      GreDeleteFastMutex(*((char **)Buffer + 2));
    }
    GreDeleteFastMutex(Buffer);
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1544;
  }
  SEMOBJ<19>::vUnlock(&v12, v10, v11);
}
