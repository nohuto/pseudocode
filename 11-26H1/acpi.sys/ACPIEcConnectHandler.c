/*
 * XREFs of ACPIEcConnectHandler
 * Callers:
 *     ACPIEcInternalControl
 * Callees:
 *     memmove
 */

__int64 __fastcall ACPIEcConnectHandler(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // r14
  unsigned __int8 NamedPipeType; // bl
  int v7; // ebp
  unsigned __int8 v8; // bl
  unsigned int v9; // esi
  __int64 v10; // r15
  int v11; // ecx
  unsigned __int8 v12; // r9
  __int64 v13; // r12
  PVOID Pool2; // rax
  PVOID v15; // rbx
  const void *v16; // rdx
  unsigned __int8 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned __int8 v20; // al
  __int64 NamedPipeType_low; // rcx
  __int64 v22; // r10
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]
  PVOID ImageSectionHandle; // [rsp+70h] [rbp+18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
    return 3221225507LL;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  NamedPipeType = Parameters->NamedPipeType;
  v7 = 1 << LOBYTE(Parameters->NamedPipeType);
  ImageSectionHandle = MmLockPagableDataSection(ACPIEcConnectHandler);
  v8 = NamedPipeType >> 5;
  v9 = -1073741823;
  v10 = v8;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  v11 = *(_DWORD *)(a1 + 4LL * v8 + 156);
  if ( (v11 & v7) == 0 )
  {
    *(_DWORD *)(a1 + 4LL * v8 + 156) = v7 | v11;
    v12 = *(_BYTE *)(a1 + 447);
    if ( !v12 )
    {
      v13 = *(unsigned __int8 *)(a1 + 448);
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v13 + 96, 'EpcA');
      v15 = Pool2;
      if ( !Pool2 )
      {
        v9 = -1073741670;
        goto LABEL_17;
      }
      v16 = *(const void **)(a1 + 456);
      if ( v16 )
      {
        memmove(Pool2, v16, 24 * v13);
        ExFreePoolWithTag(*(PVOID *)(a1 + 456), 0);
      }
      *(_BYTE *)(a1 + 448) += 4;
      v17 = 0;
      *(_QWORD *)(a1 + 456) = v15;
      do
      {
        v18 = v17;
        v12 = v13 + v17++;
        *(_BYTE *)(24 * v13 + 24 * v18 + *(_QWORD *)(a1 + 456)) = *(_BYTE *)(a1 + 447);
        *(_BYTE *)(a1 + 447) = v12;
      }
      while ( v17 < 4u );
    }
    v19 = *(_QWORD *)(a1 + 456);
    *(_BYTE *)(a1 + 447) = *(_BYTE *)(v19 + 24LL * v12);
    if ( *(_BYTE *)(LOBYTE(Parameters->NamedPipeType) + a1 + 188) )
    {
      *(_DWORD *)(a1 + 4 * v10 + 124) &= ~v7;
      v20 = *(_BYTE *)(a1 + 444);
      while ( v20 )
      {
        NamedPipeType_low = LOBYTE(Parameters->NamedPipeType);
        v22 = v20;
        v20 = *(_BYTE *)(a1 + v20 + 188);
        if ( v20 == (_BYTE)NamedPipeType_low )
        {
          *(_BYTE *)(v22 + a1 + 188) = *(_BYTE *)(NamedPipeType_low + a1 + 188);
          break;
        }
      }
    }
    v9 = 0;
    *(_BYTE *)(LOBYTE(Parameters->NamedPipeType) + a1 + 188) = v12;
    *(_BYTE *)(v19 + 24LL * v12) = 0;
    *(_BYTE *)(v19 + 24LL * v12 + 1) = Parameters->NamedPipeType;
    *(_QWORD *)(v19 + 24LL * v12 + 8) = *(_QWORD *)&Parameters->CompletionMode;
    *(_QWORD *)(v19 + 24LL * v12 + 16) = *(_QWORD *)&Parameters->InboundQuota;
    Parameters->DefaultTimeout.QuadPart = v12;
  }
LABEL_17:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), NewIrql);
  MmUnlockPagableImageSection(ImageSectionHandle);
  return v9;
}
