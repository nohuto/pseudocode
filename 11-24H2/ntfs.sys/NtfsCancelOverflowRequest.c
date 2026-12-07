/*
 * XREFs of NtfsCancelOverflowRequest
 * Callers:
 *     <none>
 * Callees:
 *     Feature_2125102394__private_IsEnabledDeviceUsageNoInline
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, _IRP *a2)
{
  __int64 Information; // r15
  bool v5; // r12
  __int64 v6; // rsi
  KIRQL v7; // r8
  _OWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx

  Information = a2->IoStatus.Information;
  v5 = ((*(_BYTE *)(Information + 28) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = (*(_BYTE *)(Information + 4) & 1) != 0 ? 5688LL : 5640LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5736));
  v8 = (_OWORD *)(Information + 144);
  v9 = *(_QWORD *)(Information + 144);
  v10 = *(_QWORD **)(Information + 152);
  if ( *(_QWORD *)(v9 + 8) != Information + 144 || (_OWORD *)*v10 != v8 )
  {
    goto LABEL_16;
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( !v5 )
  {
    *v8 = 0LL;
    *(_OWORD *)(Information + 160) = 0LL;
    v11 = (_QWORD *)(a1 + 5672);
    v12 = *(_QWORD *)(a1 + 5672);
    if ( *(_QWORD *)(v12 + 8) == a1 + 5672 )
    {
      *(_QWORD *)v8 = v12;
      *(_QWORD *)(Information + 152) = v11;
      *(_QWORD *)(v12 + 8) = v8;
      *v11 = v8;
      a2->Cancel = 0;
      goto LABEL_7;
    }
LABEL_16:
    __fastfail(3u);
  }
  --*(_DWORD *)(v6 + a1);
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5736), v7);
  if ( v5 )
  {
    *(_QWORD *)(Information + 168) = Information + 160;
    *(_QWORD *)(Information + 160) = Information + 160;
    *(_QWORD *)(Information + 152) = Information + 144;
    *(_QWORD *)v8 = v8;
    if ( *(_DWORD *)(v6 + a1) < (unsigned int)dword_140099DC0 )
    {
      KeSetEvent((PRKEVENT)(v6 + a1 + 8), 0, 0);
    }
    if ( (unsigned int)Feature_2125102394__private_IsEnabledDeviceUsageNoInline() )
    {
      a2->IoStatus.Information = 0LL;
    }
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Information, 0xC0000120, 0x2502FBu);
    }
    NtfsExtendedCompleteRequestInternal(Information, a2, -1073741536, a2 != 0LL, 0);
    KeLeaveCriticalRegion();
  }
}
