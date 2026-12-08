/*
 * XREFs of KeQueryCurrentWaitInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

__int64 __fastcall KeQueryCurrentWaitInformationThread(__int64 a1, _BYTE *a2, _DWORD *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  char v9; // al
  char v10; // r13
  int v11; // r12d
  unsigned int v12; // esi
  unsigned __int8 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v14 = 0;
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, &v14);
  if ( *(_BYTE *)(a1 + 388) == 5 && ((v9 = *(_BYTE *)(a1 + 112) & 7, v9 == 1) || (unsigned __int8)(v9 - 3) <= 3u) )
  {
    v10 = *(_BYTE *)(a1 + 391);
    v11 = *(unsigned __int8 *)(a1 + 643);
    v12 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
    KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a1, v14);
    if ( a2 )
    {
      *a2 = v10;
    }
    if ( a3 )
    {
      *a3 = v11;
    }
    if ( a4 )
    {
      *a4 = KeMaximumIncrement * v12;
    }
    return 1;
  }
  else
  {
    KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a1, v14);
  }
  return v5;
}
