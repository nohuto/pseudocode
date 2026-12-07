/*
 * XREFs of MiAllocateFromSubAllocatedRegion
 * Callers:
 *     MiCreatePebOrTeb
 *     MmCreateTeb
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     LOCK_ADDRESS_SPACE
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiAllocateNewSubAllocatedRegion
 *     MiCommitExistingVad
 *     MiFreeToSubAllocatedRegion
 *     MiLockVad
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     MiVadDeleted
 *     RtlFindClearBitsAndSetEx
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiAllocateFromSubAllocatedRegion(int a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  ULONG_PTR v4; // rdi
  unsigned __int64 v5; // rbp
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v7; // r12
  __int64 Process; // r14
  __int64 v9; // rsi
  _QWORD *v10; // r13
  _QWORD *i; // rsi
  unsigned __int64 ClearBitsAndSet; // rax
  unsigned __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rcx
  bool v17; // zf
  ULONG_PTR v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // ebx
  int NewSubAllocatedRegion; // esi
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int16 v27; // [rsp+B0h] [rbp+8h] BYREF
  __int16 v28; // [rsp+B2h] [rbp+Ah]
  __int64 v29; // [rsp+B8h] [rbp+10h]
  unsigned __int64 *v30; // [rsp+C0h] [rbp+18h]
  int v31; // [rsp+C8h] [rbp+20h] BYREF
  int v32; // [rsp+CCh] [rbp+24h]

  v32 = HIDWORD(a4);
  v30 = a3;
  v29 = a2;
  v28 = HIWORD(a1);
  v31 = 0;
  v4 = 0LL;
  v27 = 0;
  v5 = 0LL;
  *a3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v7 = (unsigned __int64)(a2 + 4095) >> 12;
  Process = (__int64)CurrentThread->ApcState.Process;
  v9 = *(_QWORD *)(Process + 1040);
  --CurrentThread->SpecialApcDisable;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 3221225738LL;
  }
  else
  {
    v10 = (_QWORD *)(v9 + 1032);
    while ( 1 )
    {
      LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
      for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSetEx(i - 2, v7, (unsigned __int64)*((unsigned int *)i + 8) >> 2);
        v13 = ClearBitsAndSet;
        if ( ClearBitsAndSet != -1LL )
        {
          *((_DWORD *)i + 6) += v7;
          v14 = i[4] & 3 | (4 * (v7 + ClearBitsAndSet));
          v15 = *((_DWORD *)i + 6);
          *((_DWORD *)i + 8) = v14;
          if ( v15 >= *((_DWORD *)i + 7) )
          {
            v25 = *i;
            if ( *(_QWORD **)(*i + 8LL) != i || (v26 = (_QWORD *)i[1], (_QWORD *)*v26 != i) )
            {
              __fastfail(3u);
            }
            *v26 = v25;
            *(_QWORD *)(v25 + 8) = v26;
            *i = 0LL;
          }
          v4 = i[2];
          v5 = (v13 << 12)
             + ((*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)) << 12);
          break;
        }
      }
      UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
      if ( v4 )
      {
        break;
      }
      NewSubAllocatedRegion = MiAllocateNewSubAllocatedRegion(v16, v7);
      if ( NewSubAllocatedRegion < 0 )
      {
        UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
        v17 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v17
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        return (unsigned int)NewSubAllocatedRegion;
      }
    }
    MiReferenceVad(v4);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    MiLockVad((__int64)CurrentThread, v4);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (unsigned int)MiVadDeleted(v4) )
    {
      MiUnlockAndDereferenceVad(v18);
      return 3221225738LL;
    }
    v19 = v29;
    MiCommitExistingVad(v18, v5, v29, (*(_DWORD *)(v4 + 48) >> 7) & 0x1F, 0, 0LL, 0, 0, 0LL, &v31, &v27);
    v22 = v21;
    if ( v21 < 0 )
    {
      MiFreeToSubAllocatedRegion(v4, v20, v5, v19);
    }
    else
    {
      MiUnlockAndDereferenceVad(v4);
      *v30 = v5;
    }
    return v22;
  }
}
