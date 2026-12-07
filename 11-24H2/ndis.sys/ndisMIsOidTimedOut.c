/*
 * XREFs of ndisMIsOidTimedOut
 * Callers:
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 * Callees:
 *     ??1MiniportSpinLock@@QEAA@XZ
 *     WPP_RECORDER_SF_qq
 */

char __fastcall ndisMIsOidTimedOut(__int64 a1)
{
  int i; // edi
  int v4; // eax
  __int16 v5; // cx
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  KIRQL v7; // [rsp+48h] [rbp-10h]
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 120) & 0x1000) != 0 )
  {
    return 0;
  }
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      Interval.QuadPart = -2500000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v6 = a1;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    *(_QWORD *)(a1 + 1864) = KeGetCurrentThread();
    v4 = *(_DWORD *)(a1 + 4420);
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_13;
    }
    if ( (v4 & 2) == 0 )
    {
      v5 = *(_WORD *)(a1 + 1822);
      if ( v5 )
      {
        *(_WORD *)(a1 + 1822) = v5 - 1;
      }
      else
      {
        *(_DWORD *)(a1 + 4420) = v4 | 2;
      }
LABEL_13:
      MiniportSpinLock::~MiniportSpinLock((KIRQL *)&v6);
      return 0;
    }
    MiniportSpinLock::~MiniportSpinLock((KIRQL *)&v6);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0x11u,
      0xAu,
      (LPGUID)&WPP_e2f6c99a9d093186e9afc0671e670fa3_Traceguids,
      a1,
      *(_QWORD *)(a1 + 2208));
  }
  return 1;
}
