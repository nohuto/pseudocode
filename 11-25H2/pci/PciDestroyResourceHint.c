/*
 * XREFs of PciDestroyResourceHint @ 0x1400633C0
 * Callers:
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 * Callees:
 *     <none>
 */

void __fastcall PciDestroyResourceHint(_QWORD *P)
{
  __int64 v1; // rdi
  _QWORD *v3; // rcx
  PVOID *v4; // rax

  v1 = P[4];
  if ( v1 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v1 + 40), Executive, 0, 0, 0LL);
    v3 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
      __fastfail(3u);
    *v4 = v3;
    v3[1] = v4;
    P[1] = P;
    *P = P;
    KeSetEvent((PRKEVENT)(P[4] + 40LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  ExFreePoolWithTag(P, 0x42696350u);
}
