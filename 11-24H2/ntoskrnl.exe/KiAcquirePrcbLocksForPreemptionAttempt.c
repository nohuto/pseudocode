/*
 * XREFs of KiAcquirePrcbLocksForPreemptionAttempt
 * Callers:
 *     KiChooseTargetProcessor
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

char __fastcall KiAcquirePrcbLocksForPreemptionAttempt(__int64 a1, int a2, unsigned __int64 *a3)
{
  int v4; // r9d
  unsigned int v7; // ebx
  _BYTE *v8; // rax
  unsigned int v9; // ecx
  __int64 *v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rdi
  unsigned int v13; // esi
  _BYTE *v14; // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2;
  v7 = **(unsigned __int8 **)(a1 + 56);
  v16 = a1;
  if ( a2 < (int)(v7 >> 7) )
  {
    v4 = v7 >> 7;
  }
  *a3 = v4 ^ (a1 ^ v4) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      goto LABEL_10;
    }
    v8 = *(_BYTE **)(a1 + 36440);
    v9 = (unsigned __int8)*v8;
    v10 = (__int64 *)(v8 + 8);
    if ( !*v8 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v10 = &v16;
    v9 = 1;
  }
  v11 = v9;
  do
  {
    v12 = *v10;
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 48), 0LL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v12 + 48) );
    }
    ++v10;
    --v11;
  }
  while ( v11 );
LABEL_10:
  v14 = *(_BYTE **)(a1 + 56);
  if ( ((*v14 ^ v7) & 0x80u) != 0 )
  {
    LOBYTE(v14) = KiAcquirePrcbLocksForPreemptionAttemptSlowPath(a1, a2, a3);
  }
  return (char)v14;
}
