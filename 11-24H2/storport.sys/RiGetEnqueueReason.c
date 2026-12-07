/*
 * XREFs of RiGetEnqueueReason
 * Callers:
 *     RaidInsertDeviceQueue
 *     RiNormalizeDeviceQueue
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaUnitCheckForwardIoOutstanding
 *     RiPeekDeviceQueue
 */

__int64 __fastcall RiGetEnqueueReason(__int64 a1, __int64 a2)
{
  char v5; // cl
  __int64 v6; // rbx
  _SLIST_HEADER *v7; // rax
  __int64 v8; // rsi
  KIRQL v9; // bp
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rcx
  _DWORD v13[3]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+3Ch] [rbp-4Ch]
  __int64 v15; // [rsp+4Ch] [rbp-3Ch]
  int v16; // [rsp+54h] [rbp-34h]
  __int16 v17; // [rsp+58h] [rbp-30h]
  __int16 v18; // [rsp+5Ah] [rbp-2Eh]
  int v19; // [rsp+5Ch] [rbp-2Ch]
  char v20; // [rsp+60h] [rbp-28h]
  char v21; // [rsp+61h] [rbp-27h]
  char v22; // [rsp+62h] [rbp-26h]
  int v23; // [rsp+63h] [rbp-25h]
  char v24; // [rsp+67h] [rbp-21h]

  if ( *(_DWORD *)(a1 + 28) || ((*(__int64 *)(a1 + 88) >> 2) & 0x3FFFFFFF) >= *(_DWORD *)(a1 + 4) )
  {
    return 1LL;
  }
  if ( *(_BYTE *)(a1 + 37) && (*(_BYTE *)(a2 + 22) & 4) == 0 )
  {
    return 2LL;
  }
  if ( *(_BYTE *)(a1 + 36) && (*(_BYTE *)(a2 + 22) & 2) == 0 )
  {
    return 3LL;
  }
  if ( *(int *)(a1 + 24) > 0 )
  {
    return 4LL;
  }
  if ( *(_BYTE *)(a1 + 38) )
  {
    return 5LL;
  }
  if ( *(_DWORD *)(a1 + 16) || (unsigned int)(*(_QWORD *)(a1 + 88) / 0x100000000LL) )
  {
    v7 = RiPeekDeviceQueue((_SLIST_HEADER *)a1);
    if ( (_SLIST_HEADER *)a2 != v7 && (*((_BYTE *)&v7[1].HeaderX64 + 6) & 1) != 0 && (*(_BYTE *)(a2 + 22) & 6) == 0 )
    {
      return 6LL;
    }
  }
  v5 = *(_BYTE *)(a2 + 22);
  if ( (v5 & 1) != 0 && (((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF) != 0 )
  {
    return 7LL;
  }
  if ( *(_BYTE *)(a1 + 39) && (v5 & 8) == 0 )
  {
    return 8LL;
  }
  if ( (v5 & 0x10) != 0 )
  {
    return 9LL;
  }
  if ( (v5 & 0x40) != 0 )
  {
    return 10LL;
  }
  if ( (v5 & 1) == 0 )
  {
    return 0LL;
  }
  v6 = a1 - 720;
  if ( !*(_QWORD *)(v6 + 32) )
  {
    return 0LL;
  }
  v8 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v23 = 0;
  v24 = 0;
  if ( RaidIsUnitControlSupported(v6, 31) )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v6 + 32) + 24LL));
    *(_DWORD *)(*(_QWORD *)(v6 + 32) + 80LL) |= 0x100u;
    v10 = *(_QWORD *)(v6 + 32);
    v11 = *(_DWORD *)(v10 + 80);
    if ( (v11 & 1) != 0 && (v11 & 0x200) == 0 )
    {
      *(_DWORD *)(v10 + 80) = v11 | 0x200;
      KeSetCoalescableTimer(
        (PKTIMER)(*(_QWORD *)(v6 + 32) + 88LL),
        (LARGE_INTEGER)-20000000LL,
        0,
        0x12Cu,
        (PKDPC)(*(_QWORD *)(v6 + 32) + 152LL));
    }
    v12 = *(_QWORD *)(v6 + 24);
    v17 = 1;
    v13[0] = 56;
    v13[1] = 56;
    v13[2] = 2;
    v19 = 4;
    v18 = *(_WORD *)(v12 + 56);
    v20 = *(_BYTE *)(v6 + 104);
    v21 = *(_BYTE *)(v6 + 105);
    v22 = *(_BYTE *)(v6 + 106);
    if ( *(_DWORD *)v12 == 1094997074 )
    {
      v8 = v12 + 376;
    }
    else if ( *(_DWORD *)v12 == 1314275652 )
    {
      v8 = v12 + 168;
    }
    RaCallMiniportUnitControl(v8, 31LL, (__int64)v13);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v6 + 32) + 24LL), v9);
  }
  *(_BYTE *)(a2 + 20) |= 4u;
  return RaUnitCheckForwardIoOutstanding(v6) != 0 ? 7 : 0;
}
