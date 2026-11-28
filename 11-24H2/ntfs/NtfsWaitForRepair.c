/*
 * XREFs of NtfsWaitForRepair @ 0x14003D658
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int16 *v7; // rax
  __int16 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rdi
  volatile signed __int32 *v11; // r14
  struct _KEVENT *v12; // r15
  KIRQL v13; // al
  int v14; // ecx
  __int64 v16; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v18[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  signed int v20; // [rsp+B0h] [rbp+18h]
  struct _KEVENT *v21; // [rsp+B8h] [rbp+20h] BYREF

  v21 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v4 + 16) >= 2u )
  {
    v7 = *(__int16 **)(a2 + 24);
    if ( v7 )
    {
      v8 = *v7;
      if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v21, v18, &v17, &v16, 0) == 1 )
      {
        v5 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EC5u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3018439;
          goto LABEL_37;
        }
      }
      else
      {
        LOBYTE(v9) = 1;
        v10 = (__int64)v21;
        NtfsAcquireSharedVcb(a1, v21, v9);
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
        {
          if ( v8 )
          {
            v11 = (volatile signed __int32 *)(v10 + 5592);
            v12 = (struct _KEVENT *)(v10 + 5600);
          }
          else
          {
            v11 = (volatile signed __int32 *)(v10 + 5624);
            v12 = (struct _KEVENT *)(v10 + 5632);
          }
          v20 = 0;
          v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 5536));
          NewIrql = v13;
          v14 = *(_DWORD *)(v10 + 5564);
          if ( (v14 & 1) != 0 || *(_DWORD *)(v10 + 5560) )
          {
            _InterlockedIncrement(v11);
            KeClearEvent(v12);
            KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), NewIrql);
            KeSetEvent(v21 + 232, 0, 0);
            KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
            _InterlockedDecrement(v11);
            v10 = (__int64)v21;
          }
          else
          {
            if ( (v14 & 2) == 0 || (dword_1400999B8 & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E0F2Au);
              v20 = -1073739776;
              v10 = (__int64)v21;
              v13 = NewIrql;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), v13);
          }
          NtfsReleaseVcb(a1, v10);
          if ( NtfsStatusDebugFlags && v20 )
            NtfsStatusTraceAndDebugInternal(a1, v20, 0x2E0F36u);
          v5 = v20;
          NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0, v20 >= 0);
        }
        else
        {
          NtfsReleaseVcb(a1, v10);
          v5 = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0ED7u);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v6 = 3018456;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v5 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0EB8u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018425;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EAEu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018415;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
  return v5;
}
