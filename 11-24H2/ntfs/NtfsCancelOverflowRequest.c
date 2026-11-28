/*
 * XREFs of NtfsCancelOverflowRequest @ 0x140056950
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_2125102394__private_IsEnabledDeviceUsageNoInline @ 0x14004F348 (Feature_2125102394__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r15
  bool v5; // r12
  __int64 v6; // rsi
  KIRQL v7; // r8
  _OWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 28) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = (*(_BYTE *)(v4 + 4) & 1) != 0 ? 5688LL : 5640LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5736));
  v8 = (_OWORD *)(v4 + 144);
  v9 = *(_QWORD *)(v4 + 144);
  v10 = *(_QWORD **)(v4 + 152);
  if ( *(_QWORD *)(v9 + 8) != v4 + 144 || (_OWORD *)*v10 != v8 )
    goto LABEL_16;
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( !v5 )
  {
    *v8 = 0LL;
    *(_OWORD *)(v4 + 160) = 0LL;
    v11 = (_QWORD *)(a1 + 5672);
    v12 = *(_QWORD *)(a1 + 5672);
    if ( *(_QWORD *)(v12 + 8) == a1 + 5672 )
    {
      *(_QWORD *)v8 = v12;
      *(_QWORD *)(v4 + 152) = v11;
      *(_QWORD *)(v12 + 8) = v8;
      *v11 = v8;
      *(_BYTE *)(a2 + 68) = 0;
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
    *(_QWORD *)(v4 + 168) = v4 + 160;
    *(_QWORD *)(v4 + 160) = v4 + 160;
    *(_QWORD *)(v4 + 152) = v4 + 144;
    *(_QWORD *)v8 = v8;
    if ( *(_DWORD *)(v6 + a1) < (unsigned int)dword_140099DC0 )
      KeSetEvent((PRKEVENT)(v6 + a1 + 8), 0, 0);
    if ( (unsigned int)Feature_2125102394__private_IsEnabledDeviceUsageNoInline() )
      *(_QWORD *)(a2 + 56) = 0LL;
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 0xC0000120, 0x2502FBu);
    NtfsExtendedCompleteRequestInternal(v4, a2, -1073741536, a2 != 0, 0);
    KeLeaveCriticalRegion();
  }
}
