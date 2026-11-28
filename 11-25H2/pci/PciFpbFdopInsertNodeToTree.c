/*
 * XREFs of PciFpbFdopInsertNodeToTree @ 0x14008459C
 * Callers:
 *     PciFpbFdoInitializeNode @ 0x14005D6D8 (PciFpbFdoInitializeNode.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbFdopInsertNodeToTree(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax

  v2 = a1[1];
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = a1[1];
  a2[5] = 0LL;
  a2[1] = v5;
  a2[2] = a1;
  if ( a1[3] )
    *(_QWORD *)(a1[4] + 40LL) = a2;
  else
    a1[3] = a2;
  a1[4] = a2;
  KeSetEvent((PRKEVENT)(a1[1] + 168LL), 0, 0);
  KeLeaveCriticalRegion();
}
