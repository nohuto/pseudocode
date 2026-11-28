/*
 * XREFs of PciFpbIsMemoryRequirementSatisfied @ 0x14002A9A4
 * Callers:
 *     PciBus_QueryStop @ 0x140054750 (PciBus_QueryStop.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

char __fastcall PciFpbIsMemoryRequirementSatisfied(__int64 a1, __int64 a2)
{
  int i; // ebx
  _QWORD *v5; // rcx
  bool j; // zf
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  for ( i = 2; ; ++i )
  {
    if ( i > 3 )
      return 1;
    if ( (i != 2 || !*(_BYTE *)a2) && (i != 3 || !*(_BYTE *)(a2 + 32)) )
      break;
LABEL_19:
    ;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), (unsigned int)i, &v13);
  v5 = *(_QWORD **)(v13 + 8);
  for ( j = v5 == (_QWORD *)(v13 + 8); ; j = v5 == (_QWORD *)(v13 + 8) )
  {
    if ( j )
      v5 = 0LL;
    if ( !v5 )
      break;
    if ( i == 2 )
    {
      v7 = *(_QWORD *)(a2 + 16);
      v8 = *(_QWORD *)(a2 + 8);
    }
    else
    {
      v7 = *(_QWORD *)(a2 + 48);
      v8 = *(_QWORD *)(a2 + 40);
    }
    v9 = ~(v7 - 1) & (v7 + v5[3] - 1LL);
    v10 = v5[4];
    if ( v9 <= v10 )
      v11 = v10 - v9 + 1;
    else
      v11 = 0LL;
    if ( v11 >= v8 )
      goto LABEL_19;
    v5 = (_QWORD *)*v5;
  }
  return 0;
}
