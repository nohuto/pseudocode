/*
 * XREFs of MiInitializePartialVad
 * Callers:
 *     MiAllocateSplitVads
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     MiAdvanceVadView
 *     MiClearVadTrimBehind
 *     MiCreatePlaceholderStorage
 *     MiCreateRotateView
 *     MiFreeRotateView
 *     MiLocateLockedVadEvent
 */

__int64 __fastcall MiInitializePartialVad(unsigned __int64 *P, __int64 a2)
{
  __int64 v2; // r15
  int v4; // esi
  __int64 v6; // rbp
  __int64 v7; // r13
  int v8; // eax
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 *v11; // rbp
  __int64 result; // rax
  int PlaceholderStorage; // edi

  v2 = *(_QWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a2 + 24);
  v7 = *(_QWORD *)(a2 + 32);
  memmove(P, (const void *)v2, (-(__int64)((*(_DWORD *)(v2 + 48) & 0x200000) != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 136);
  *((_DWORD *)P + 9) = 0;
  P[2] = -2LL;
  P[7] &= 0xFuLL;
  if ( (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    *((_DWORD *)P + 13) = -3;
    *((_BYTE *)P + 34) = 7;
  }
  else
  {
    *((_DWORD *)P + 13) = 0;
    *((_BYTE *)P + 34) = 0;
  }
  v8 = *((_DWORD *)P + 12);
  P[5] = 0LL;
  if ( (v8 & 0x70) == 0x40 && !(unsigned int)MiCreateRotateView((__int64)P) )
  {
    PlaceholderStorage = -1073741670;
LABEL_18:
    ExFreePoolWithTag(P, 0);
    return (unsigned int)PlaceholderStorage;
  }
  if ( MiLocateLockedVadEvent(v2, 128) )
  {
    PlaceholderStorage = MiCreatePlaceholderStorage((__int64)P);
    if ( PlaceholderStorage < 0 )
    {
      if ( (P[6] & 0x70) == 0x40 )
      {
        MiFreeRotateView((__int64)P);
      }
      goto LABEL_18;
    }
  }
  if ( v4 == 1 || v4 == 3 && !*(_QWORD *)a2 )
  {
    v9 = ((unsigned __int64)(v7 + 1) >> 12)
       - (*((unsigned int *)P + 6) | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32));
  }
  else
  {
    *((_DWORD *)P + 7) = (unsigned __int64)(v6 - 1) >> 12;
    *((_BYTE *)P + 33) = (unsigned __int64)(v6 - 1) >> 44;
    v9 = 0LL;
  }
  v10 = KeAbPreAcquire((__int64)(P + 5), 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)P + 10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(P + 5, (char *)v10, (__int64)(P + 5));
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  MiAdvanceVadView((__int64)P, v9);
  if ( (*(_DWORD *)(v2 + 48) & 0x200000) == 0 )
  {
    MiClearVadTrimBehind((__int64)P, 0);
    P[15] = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)P + 5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)P + 5);
  }
  KeAbPostRelease((ULONG_PTR)(P + 5));
  *P = *(_QWORD *)a2;
  result = 0LL;
  *(_QWORD *)a2 = P;
  return result;
}
