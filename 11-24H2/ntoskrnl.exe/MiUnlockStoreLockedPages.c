/*
 * XREFs of MiUnlockStoreLockedPages
 * Callers:
 *     MmStoreProbeAndLockPages
 *     SmKmUnlockMdl
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReleasePageFileInfo
 *     MiWriteCompletePfn
 */

__int64 __fastcall MiUnlockStoreLockedPages(PMDL a1)
{
  PMDL v1; // rsi
  int v2; // ebx
  char v3; // r15
  struct _MDL *v4; // r12
  unsigned __int8 CurrentIrql; // r14
  ULONG_PTR v6; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // eax
  unsigned __int64 v9; // rax
  unsigned __int8 v10; // cl
  __int64 result; // rax
  __int64 v12; // rcx

  v1 = a1 + 1;
  v2 = 16;
  v3 = 0;
  v4 = (PMDL)((char *)a1
            + 8 * ((a1->ByteCount + 4095LL + (unsigned __int64)((LODWORD(a1->StartVa) + a1->ByteOffset) & 0xFFF)) >> 12)
            + 48);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  do
  {
    if ( v1->Next == (struct _MDL *)-1LL )
    {
      break;
    }
    v6 = 48 * (__int64)v1->Next - 0x220000000000LL;
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v7 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v7);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v6 + 24) < 0 );
    }
    v8 = v2 & 0xFFFFFFFD;
    v2 |= 2u;
    if ( (*(_BYTE *)(v6 + 34) & 0x10) == 0 )
    {
      v2 = v8;
    }
    v9 = MiWriteCompletePfn(v6, v2, 0LL);
    if ( v9 )
    {
      v12 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL));
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiReleasePageFileInfo(v12, v9, 1);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    ++v3;
    if ( CurrentIrql != 2 && (v3 & 0xF) == 0 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v10 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v10, 2);
      }
    }
    v1 = (PMDL)((char *)v1 + 8);
  }
  while ( v1 < v4 );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  a1->MdlFlags &= ~2u;
  return result;
}
