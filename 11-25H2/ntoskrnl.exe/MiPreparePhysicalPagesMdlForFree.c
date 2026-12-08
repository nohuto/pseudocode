/*
 * XREFs of MiPreparePhysicalPagesMdlForFree
 * Callers:
 *     NtFreeUserPhysicalPages
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiPreparePhysicalPagesMdlForFree(struct _MDL *a1, unsigned __int64 a2)
{
  struct _MDL *v2; // r14
  unsigned __int64 v3; // r8
  struct _MDL **v4; // r10
  unsigned __int64 v5; // r9
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v9; // rbx
  int v10; // edx
  unsigned __int8 v11; // cl
  __int64 result; // rax
  int v13; // [rsp+40h] [rbp+8h] BYREF

  a1->ByteOffset = 0;
  v2 = a1 + 1;
  if ( a2 != 1 )
  {
    v3 = (unsigned __int64)a1->ByteCount >> 12;
    v4 = &v2->Next + a2 * v3;
    do
    {
      --v3;
      v5 = 1LL;
      v4 -= a2;
      *v4 = (struct _MDL *)*((_QWORD *)&v2->Next + v3);
      while ( v5 < a2 )
      {
        v4[v5] = (struct _MDL *)((char *)&v4[v5 - 1]->Next + 1);
        ++v5;
      }
    }
    while ( v3 );
    LODWORD(a2) = a1->ByteCount * a2;
    a1->ByteCount = a2;
  }
  v6 = 0LL;
  v7 = (unsigned __int64)a1->ByteCount >> 12;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  for ( ; v7; --v7 )
  {
    v9 = 48 * (__int64)v2->Next - 0x220000000000LL;
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    *(_QWORD *)(v9 + 24) = *(_QWORD *)(v9 + 24) & 0xC000000000000000uLL | 1;
    *(_QWORD *)(v9 + 24) &= ~0x4000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (++v6 & 0x7F) == 0 && KeShouldYieldProcessor() )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v11 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v10) = 2;
        KiRaiseIrqlProcessIrqlFlags(v11, v10);
      }
    }
    v2 = (struct _MDL *)((char *)v2 + 8);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
