/*
 * XREFs of ArbFindSuitableRange
 * Callers:
 *     AcpiMemarbFindSuitableRange
 *     IrqArbFindSuitableRange
 *     IrqArbpFindSuitableRangeMsi
 * Callees:
 *     _guard_dispatch_icall
 *     ArbShareDriverExclusive
 *     RtlFindRange_0
 */

char __fastcall ArbFindSuitableRange(__int64 a1, __int64 a2)
{
  ULONGLONG v2; // r11
  ULONGLONG v4; // rdx
  __int64 v7; // r10
  UCHAR AttributeAvailableMask; // cl
  __int16 v9; // r9
  int v10; // eax
  ULONG Flags; // r8d

  v2 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 > v2 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(a2 + 40);
  if ( !*(_QWORD *)(v7 + 16) )
  {
    *(_QWORD *)a2 = v4;
    *(_QWORD *)(a2 + 8) = v4;
    return 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL) & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a2 + 67) |= 1u;
  }
  AttributeAvailableMask = *(_BYTE *)(a2 + 67);
  v9 = *(_WORD *)(a2 + 64) & 8;
  v10 = *(_DWORD *)(v7 + 36);
  Flags = v9 != 0 ? 2 : 0;
  if ( (v10 & 1) != 0 )
  {
    Flags = v9 != 0 ? 3 : 1;
  }
  if ( (v10 & 8) != 0 )
  {
    AttributeAvailableMask |= 0x40u;
    *(_BYTE *)(a2 + 67) = AttributeAvailableMask;
  }
  if ( RtlFindRange_0(
         *(PRTL_RANGE_LIST *)(a1 + 48),
         v4,
         v2,
         *(_QWORD *)(v7 + 16),
         *(_QWORD *)(v7 + 24),
         Flags,
         AttributeAvailableMask,
         *(PVOID *)(a1 + 328),
         *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 336),
         (PULONGLONG)a2) >= 0 )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2 - 1LL + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
    return 1;
  }
  if ( ArbShareDriverExclusive(a1, a2) )
  {
    return 1;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 272))(a1, a2);
}
