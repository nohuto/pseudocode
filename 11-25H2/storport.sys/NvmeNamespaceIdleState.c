/*
 * XREFs of NvmeNamespaceIdleState
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 * Callees:
 *     Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 *     RaidGetStorPoFxComponent
 */

void __fastcall NvmeNamespaceIdleState(_SLIST_ENTRY *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebp
  _SLIST_ENTRY *Next; // rdi
  int *StorPoFxComponent; // rax
  __int64 v9; // r8
  __int64 v10; // r10
  _SLIST_ENTRY *v11; // rdx
  int v12; // r9d
  int v13; // eax
  _SLIST_ENTRY *v14; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _SLIST_ENTRY *v16; // rdx
  int Next_high; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 1;
  Next = a1[1].Next[8].Next;
  if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)a1) )
  {
    *(_DWORD *)(*((_QWORD *)&a1[8].Next->Next + 1) + 16LL) = a3;
    StorPoFxComponent = RaidGetStorPoFxComponent(*(int **)(*((_QWORD *)&a1[8].Next->Next + 1) + 8LL), a2);
    if ( StorPoFxComponent && *StorPoFxComponent == 2 )
    {
      v6 = StorPoFxComponent[8];
    }
    v11 = Next[10].Next;
    v12 = (int)v11[11].Next;
    if ( (v12 & 1) != 0 )
    {
      v6 = 1;
    }
    if ( (*(_DWORD *)(&Next[25].Next[11].Next + 1) & 0x40000000) == 0 )
    {
      goto LABEL_19;
    }
    v13 = *(_DWORD *)(v10 + 32);
    if ( (v13 & 2) != 0 )
    {
      if ( a3 <= v6 )
      {
        if ( LOBYTE(v11->Next) != 1 )
        {
          goto LABEL_19;
        }
        goto LABEL_11;
      }
      if ( LOBYTE(v11->Next) != 1 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      if ( (v12 & 0x20) == 0 || (v13 & 0x200) == 0 || LOBYTE(v11->Next) != 1 )
      {
        goto LABEL_19;
      }
      if ( !a3 )
      {
LABEL_11:
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 96), 1, 0) )
        {
          PoFxActivateComponent(**((POHANDLE **)&Next[10].Next->Next + 1), 0, 0);
          v14 = Next[10].Next;
          if ( *(_BYTE *)(*((_QWORD *)&v14->Next + 1) + 64LL) != 1 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v14[7].Next + 1, &LockHandle);
            IsEnabledDeviceUsageNoInline = Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline();
            v16 = Next[10].Next;
            Next_high = HIDWORD(v16[4].Next);
            if ( IsEnabledDeviceUsageNoInline )
            {
              if ( Next_high > 1 || (*((_DWORD *)&v16[4].Next + 3) & 4) != 0 )
              {
                goto LABEL_16;
              }
            }
            else if ( Next_high > 1 )
            {
LABEL_16:
              BYTE2(a1[8].Next[3].Next) |= 1u;
              LOWORD(a1[8].Next[3].Next) = a3;
              ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[10].Next[6], a1 + 9);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_20:
              NvmeNamespaceReleasePoFx((__int64)a1);
              return;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
        }
LABEL_19:
        PoFxCompleteIdleState(**((POHANDLE **)&a1[8].Next->Next + 1), a2);
        goto LABEL_20;
      }
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 96), 0, 1) == 1 )
    {
      PoFxIdleComponent(**((POHANDLE **)&Next[10].Next->Next + 1), 0, 0);
    }
    goto LABEL_19;
  }
}
