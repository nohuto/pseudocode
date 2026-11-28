/*
 * XREFs of EfspCryptoCheckForVetoCompletionRoutine @ 0x14012B550
 * Callers:
 *     <none>
 * Callees:
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x14012513C (NtOfsSetForCryptoOffloadPresenceState.c)
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x140270750 (NtOfsCheckForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCryptoCheckForVetoCompletionRoutine(__int64 a1, __int64 a2, unsigned int **a3)
{
  char v3; // bl
  unsigned int *v6; // rbp
  int v7; // eax
  int v8; // r8d
  void *v9; // rcx

  v3 = 0;
  if ( a2 && a3 )
  {
    ExAcquireFastMutex(&stru_140098070);
    v6 = *a3;
    v3 = 1;
    if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(*a3, 1LL, 3LL) )
    {
      v7 = *(_DWORD *)(a2 + 48);
      if ( v7 == -1073741808 || v7 == -1073741637 || v7 == -1073741822 )
      {
        v8 = 2;
        goto LABEL_10;
      }
      if ( v7 >= 0 )
      {
        v8 = 1;
LABEL_10:
        NtOfsSetForCryptoOffloadPresenceState(v6, 1, v8);
      }
    }
    ObfDereferenceObject(a3[1]);
    ExFreePoolWithTag(a3, 0x6D736645u);
  }
  v9 = *(void **)(a2 + 72);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0x6D736645u);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
  if ( v3 )
    ExReleaseFastMutex(&stru_140098070);
  return 0LL;
}
