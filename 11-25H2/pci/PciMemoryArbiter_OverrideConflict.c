/*
 * XREFs of PciMemoryArbiter_OverrideConflict @ 0x140070BF0
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTraceDumpAllocationState @ 0x140070E00 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 *     ArbIsConflictWithMmConfigRange @ 0x140071504 (ArbIsConflictWithMmConfigRange.c)
 */

char __fastcall PciMemoryArbiter_OverrideConflict(__int64 a1, __int64 a2)
{
  char v5; // bp
  PRTL_RANGE v6; // rbx
  unsigned __int64 Start; // rax
  unsigned __int64 v8; // rdx
  const char *v9; // r9
  unsigned __int8 Attributes; // r8
  __int64 v11; // rax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-38h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+10h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  PciArbiterTrace(
    a1,
    4LL,
    "PciMemoryArbiter_OverrideConflict",
    "Cannot find suitable range, check whether conflict is allowed for allocation state:");
  PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_OverrideConflict", a2);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0 )
  {
    v5 = 0;
    RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
    while ( 1 )
    {
      v6 = Range;
      if ( !Range )
        break;
      Start = Range->Start;
      v8 = *(_QWORD *)(a2 + 16);
      if ( (Range->Start >= v8 || Range->End >= v8) && (v8 >= Start || *(_QWORD *)(a2 + 24) >= Start) )
      {
        Attributes = Range->Attributes;
        if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0 )
        {
          if ( Range->Owner != *(void **)(*(_QWORD *)(a2 + 32) + 32LL) || (Attributes & 4) == 0 )
          {
            if ( (unsigned __int8)ArbIsConflictWithMmConfigRange(Range->Start, Range->End) )
              *(_WORD *)(a2 + 64) |= 0x20u;
            PciArbiterTrace(
              a1,
              4LL,
              "PciMemoryArbiter_OverrideConflict",
              "Conflict is not allowed with range: %I64x-%I64x Flags-0x%x O=%p U=%p.",
              v6->Start,
              v6->End,
              v6->Flags,
              v6->Owner,
              v6->UserData);
            return 0;
          }
          v11 = *(_QWORD *)(a2 + 24);
          *(_QWORD *)a2 = v8;
          *(_QWORD *)(a2 + 8) = v11;
          v5 = 1;
          PciArbiterTrace(
            a1,
            4LL,
            "PciMemoryArbiter_OverrideConflict",
            "Possible allowed conflict with range: %I64x-%I64x Flags-0x%x O=%p U=%p.",
            v6->Start,
            v6->End,
            v6->Flags,
            v6->Owner,
            v6->UserData);
        }
      }
      RtlGetNextRange(&Iterator, &Range, 1u);
    }
    v9 = "Conflict is allowed.";
    if ( !v5 )
      v9 = "Conflict is allowed as there is no matching overlap.";
    PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_OverrideConflict", v9);
    return v5;
  }
  else
  {
    PciArbiterTrace(
      a1,
      4LL,
      "PciMemoryArbiter_OverrideConflict",
      "Conflict is not allowed, current alternative has ARBITER_ALTERNATIVE_FLAG_FIXED.");
    return 0;
  }
}
