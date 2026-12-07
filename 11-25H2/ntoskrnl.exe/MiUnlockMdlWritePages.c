/*
 * XREFs of MiUnlockMdlWritePages
 * Callers:
 *     MiFlushComplete
 *     MiUnlockFlushMdl
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToInsertList
 *     MiInsertPagesInList
 */

__int64 __fastcall MiUnlockMdlWritePages(_DWORD *a1, int *a2)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  ULONG_PTR *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int8 CurrentIrql; // di
  __int64 result; // rax
  unsigned __int8 v12; // cl
  unsigned __int64 v13[4]; // [rsp+20h] [rbp-88h] BYREF
  int v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+80h] [rbp-28h]
  __int64 v17; // [rsp+B0h] [rbp+8h] BYREF

  memset_0(v13, 0, 0x68uLL);
  v4 = *a2;
  v5 = 0LL;
  v6 = (ULONG_PTR *)(a1 + 12);
  v7 = (a1[8] + a1[11]) & 0xFFF;
  v8 = (unsigned int)a1[10] + 4095LL;
  v16 = 1;
  v17 = (v4 >> 63) & 0x43;
  v15 = 0LL;
  v13[2] = 0x3FFFFFFFFFLL;
  v13[3] = 0x3FFFFFFFFFLL;
  v14 = 0;
  v9 = (unsigned __int64)(v7 + v8) >> 12;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v15 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  for ( ; v9; --v9 )
  {
    MiAddPageToInsertList((__int64)v13, &v17, *v6);
    if ( (++v5 & 0x3F) == 0 && KeShouldYieldProcessor() )
    {
      MiInsertPagesInList(v13, 0);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v12 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v12, 2);
      }
    }
    ++v6;
  }
  MiInsertPagesInList(v13, 0);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
