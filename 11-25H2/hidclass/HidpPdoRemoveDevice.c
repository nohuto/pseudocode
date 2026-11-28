/*
 * XREFs of HidpPdoRemoveDevice @ 0x18001EFA4
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     CompleteAllPendingReadsForPdo @ 0x180010948 (CompleteAllPendingReadsForPdo.c)
 *     StopPollingLoop @ 0x180024F74 (StopPollingLoop.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

void __fastcall HidpPdoRemoveDevice(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, __int64); // rax
  char v5; // bl
  _IRP *v6; // rcx
  char *v7; // rdx
  char *v8; // rcx
  _UNICODE_STRING *v9; // rcx
  KIRQL v10; // al
  _UNICODE_STRING *v11; // rcx

  v2 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 120);
  *(_DWORD *)(a2 + 4) = 7;
  if ( v2 && v2 != MmBadPointer )
    v2(*(_QWORD *)(a2 + 128), 2LL);
  v5 = 1;
  if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a2 + 48), 2u);
  v6 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(a2 + 96), 0LL);
  if ( v6 )
    IoCancelIrp(v6);
  v7 = *(char **)(a1 + 152);
  if ( v7 && v7 != MmBadPointer )
  {
    v8 = &v7[424 * *(unsigned int *)(a2 + 12)];
    if ( v8[292] )
    {
      LOBYTE(v7) = 1;
      StopPollingLoop(v8, v7);
    }
    if ( !*(_BYTE *)(a2 + 73) )
      CompleteAllPendingReadsForPdo(a2);
  }
  if ( !*(_BYTE *)(a1 + 588) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdq(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        4u,
        2u,
        0x26u,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48));
    v9 = *(_UNICODE_STRING **)(a2 + 56);
    if ( v9 )
    {
      if ( v9 != MmBadPointer )
      {
        RtlFreeUnicodeString(v9);
        ExFreePoolWithTag(*(PVOID *)(a2 + 56), 0);
        *(_QWORD *)(a2 + 56) = MmBadPointer;
      }
    }
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2040));
    *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * *(unsigned int *)(a2 + 12)) = MmBadPointer;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2040), v10);
LABEL_39:
    ObfDereferenceObject(*(PVOID *)(a2 + 48));
    IoDeleteDevice(*(PDEVICE_OBJECT *)(a2 + 48));
    return;
  }
  if ( *(_BYTE *)(a2 + 73) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdq(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        4u,
        2u,
        0x27u,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48));
    v11 = *(_UNICODE_STRING **)(a2 + 56);
    if ( v11 && v11 != MmBadPointer )
    {
      RtlFreeUnicodeString(v11);
      ExFreePoolWithTag(*(PVOID *)(a2 + 56), 0);
      *(_QWORD *)(a2 + 56) = MmBadPointer;
    }
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdq(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 672),
      4u,
      2u,
      0x28u,
      (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
      *(_DWORD *)(a2 + 8),
      *(_QWORD *)(a2 + 48));
}
