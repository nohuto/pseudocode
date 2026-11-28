/*
 * XREFs of PcipArbiterTraceDumpIoResDesc @ 0x140051484
 * Callers:
 *     PciArbiterTraceDumpAllocationParameters @ 0x14006F1D0 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciArbiterTraceDumpAllocationState @ 0x140070E00 (PciArbiterTraceDumpAllocationState.c)
 * Callees:
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 */

__int64 __fastcall PcipArbiterTraceDumpIoResDesc(__int64 a1, __int64 a2, struct _IO_RESOURCE_DESCRIPTOR *a3, char a4)
{
  ULONGLONG v8; // rax
  const char *v9; // rdx
  ULONGLONG v11; // [rsp+40h] [rbp-18h] BYREF
  ULONGLONG v12[2]; // [rsp+48h] [rbp-10h] BYREF
  ULONGLONG v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0LL;
  v11 = 0LL;
  v12[0] = 0LL;
  v8 = RtlIoDecodeMemIoResource(a3, &v13, v12, &v11);
  v9 = " [Current]";
  if ( !a4 )
    v9 = File;
  PciArbiterTrace(a1, 4LL, a2, "      0x%llx bytes range with alignment 0x%llx (Type: %d)%s", v8, v13, a3->Type, v9);
  return PciArbiterTrace(a1, 4LL, a2, "        [0x%I64x - 0x%I64x (Flags: 0x%x)]", v12[0], v11, a3->Flags);
}
