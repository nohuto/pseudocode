/*
 * XREFs of EnqueueCollectionWaitWakeIrp @ 0x180017BDC
 * Callers:
 *     HidpPdoPower @ 0x180012E40 (HidpPdoPower.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqq @ 0x18002601C (WPP_RECORDER_AND_TRACE_SF_qdqqq.c)
 */

__int64 __fastcall EnqueueCollectionWaitWakeIrp(_QWORD *a1, __int64 a2, signed __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v7; // r14
  signed __int64 v8; // rax
  int v9; // edx
  char v10; // cl
  _UNKNOWN **v11; // r8
  unsigned int v12; // ebx
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rax

  v3 = a1 + 61;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 61);
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 112), a3, 0LL);
  if ( !v8 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&CollectionWaitWakeIrpCancelRoutine);
    if ( *(_BYTE *)(a3 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
      {
        _InterlockedExchange64((volatile __int64 *)(a2 + 112), 0LL);
        v12 = -1073741536;
        goto LABEL_18;
      }
      *(_QWORD *)(a3 + 176) = a3 + 168;
      *(_QWORD *)(a3 + 168) = a3 + 168;
    }
    else
    {
      v13 = (_QWORD *)a1[60];
      v14 = (_QWORD *)(a3 + 168);
      if ( (_QWORD *)*v13 != a1 + 59 )
        __fastfail(3u);
      *v14 = a1 + 59;
      *(_QWORD *)(a3 + 176) = v13;
      *v13 = v14;
      a1[60] = v14;
    }
    v15 = *(_QWORD *)(a3 + 184);
    v12 = 259;
    *(_BYTE *)(v15 + 3) |= 1u;
    goto LABEL_18;
  }
  v9 = 0;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (v10 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
  {
    v10 = 0;
  }
  v11 = &WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = v10;
    LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqqq(
      WPP_GLOBAL_Control->AttachedDevice,
      v9,
      (_DWORD)v11,
      a1[84],
      2,
      9,
      18,
      (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
      *(_DWORD *)(a2 + 8),
      *(_QWORD *)(a2 + 48),
      v8,
      a3);
  }
  v12 = -2147483631;
LABEL_18:
  KeReleaseSpinLock(v3, v7);
  return v12;
}
