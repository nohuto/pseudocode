/*
 * XREFs of ExpressAspmStateOverrideCallback @ 0x1400764F0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001E440 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x14001E718 (ExpressLinkEnableL0sState.c)
 */

__int64 __fastcall ExpressAspmStateOverrideCallback(_QWORD *a1, int *a2, int a3, __int64 a4)
{
  __int64 v5; // r9
  int v6; // esi
  struct _IO_REMOVE_LOCK *v7; // r14
  NTSTATUS v8; // ebx
  int v10; // ecx
  int v11; // ecx

  v5 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 - *a1;
  if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == *a1 )
    v5 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 - a1[1];
  if ( v5 || !a2 || a3 != 4 )
    return 3221225473LL;
  v6 = *a2;
  v7 = **(struct _IO_REMOVE_LOCK ***)(a4 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a4 + 2160), Executive, 0, 0, 0LL);
  v8 = IoAcquireRemoveLockEx(v7 + 1, 0LL, File, 1u, 0x20u);
  if ( v8 >= 0 )
  {
    if ( v6 )
    {
      if ( v6 != 1 )
      {
LABEL_11:
        IoReleaseRemoveLockEx(v7 + 1, 0LL, 0x20u);
        KeSetEvent((PRKEVENT)(a4 + 2160), 0, 0);
        KeLeaveCriticalRegion();
        return 0LL;
      }
      *(_BYTE *)(a4 + 2156) = 1;
    }
    else
    {
      v10 = *(unsigned __int8 *)(a4 + 2157);
      *(_BYTE *)(a4 + 2156) = 0;
      if ( !v10 )
      {
        ExpressLinkDisableL0sL1State(a4);
        goto LABEL_11;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        ExpressLinkEnableL0sState(a4);
        goto LABEL_11;
      }
      if ( v11 != 1 )
        goto LABEL_11;
    }
    ExpressLinkEnableL0sL1State(a4);
    goto LABEL_11;
  }
  KeSetEvent((PRKEVENT)(a4 + 2160), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
