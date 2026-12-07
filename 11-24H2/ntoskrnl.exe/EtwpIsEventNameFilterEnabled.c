/*
 * XREFs of EtwpIsEventNameFilterEnabled
 * Callers:
 *     EtwpApplyEventNameFilter
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall EtwpIsEventNameFilterEnabled(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int64 a5,
        char a6)
{
  __int64 v6; // rbx
  char v7; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 v12; // rdi
  int v13; // edx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  unsigned __int8 v19; // al

  v6 = *(_QWORD *)(a1 + 640);
  v7 = 0;
  CurrentIrql = 0;
  if ( !v6 )
  {
    return 0;
  }
  v12 = 104LL * a2;
  v13 = -2147475456;
  v14 = *(_DWORD *)(v12 + v6);
  if ( a6 )
  {
    if ( (v14 & 0x80002000) != 0x80002000 )
    {
      return 0;
    }
    v15 = *(_QWORD *)(v12 + v6 + 56);
  }
  else
  {
    if ( (v14 & 0x80000400) != 0x80000400 )
    {
      return 0;
    }
    v15 = *(_QWORD *)(v12 + v6 + 96);
  }
  if ( !v15 )
  {
    return 0;
  }
  if ( a3 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v13) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
    }
  }
  v16 = *(_QWORD *)(a1 + 640);
  v17 = *(_DWORD *)(v12 + v16);
  if ( a6 )
  {
    if ( (v17 & 0x80002000) != 0x80002000 )
    {
      goto LABEL_16;
    }
    v15 = *(_QWORD *)(v12 + v16 + 56);
  }
  else
  {
    if ( (v17 & 0x80000400) != 0x80000400 )
    {
LABEL_16:
      v19 = *(_BYTE *)(v15 + 1);
      if ( (a4 <= v19 || !v19)
        && (!a5 || (a5 & *(_QWORD *)(v15 + 8)) != 0 && (a5 & *(_QWORD *)(v15 + 16)) == *(_QWORD *)(v15 + 16)) )
      {
        v7 = 1;
      }
      goto LABEL_14;
    }
    v15 = *(_QWORD *)(v12 + v16 + 96);
  }
  if ( v15 )
  {
    goto LABEL_16;
  }
LABEL_14:
  if ( a3 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v7;
}
