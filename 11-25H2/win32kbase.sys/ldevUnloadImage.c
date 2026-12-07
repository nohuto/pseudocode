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

void __fastcall ldevUnloadImage(char *Buffer, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  void (*v7)(void); // rax
  __int64 v8; // rcx
  void *v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  _ERESOURCE *v15; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(W32GetSessionState(Buffer, a2, a3, a4) + 88);
  v15 = *(_ERESOURCE **)v5;
  GreAcquireSemaphoreInternal(v15);
  GrepAcquireLockValidate<19>();
  if ( (*((_DWORD *)Buffer + 9))-- == 1 )
  {
    WdLogSingleEntry0(5LL);
    v7 = (void (*)(void))*((_QWORD *)Buffer + 17);
    WdLogGlobalForLineNumber = 1460;
    if ( v7 )
    {
      v7();
    }
    v8 = *((_QWORD *)Buffer + 2);
    if ( v8 && (*((_DWORD *)Buffer + 10) & 2) == 0 && *(_QWORD *)(v8 + 24) )
    {
      ZwSetSystemInformation(SystemUnloadGdiDriverInformation, (PVOID)(v8 + 24), 8uLL);
    }
    v9 = (void *)*((_QWORD *)Buffer + 3);
    if ( v9 )
    {
      ObfDereferenceObject(v9);
      *((_QWORD *)Buffer + 3) = 0LL;
    }
    if ( *(_QWORD *)Buffer )
    {
      *(_QWORD *)(*(_QWORD *)Buffer + 8LL) = *((_QWORD *)Buffer + 1);
    }
    v10 = (_QWORD *)*((_QWORD *)Buffer + 1);
    v11 = *(_QWORD *)Buffer;
    if ( v10 )
    {
      *v10 = v11;
    }
    else
    {
      *(_QWORD *)(v5 + 1728) = v11;
    }
    v12 = *((_QWORD *)Buffer + 2);
    if ( v12 )
    {
      GreDeleteFastMutex(*(char **)(v12 + 8));
      GreDeleteFastMutex(*((char **)Buffer + 2));
    }
    GreDeleteFastMutex(Buffer);
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1544;
  }
  SEMOBJ<19>::vUnlock(&v15, v13, v14);
}
