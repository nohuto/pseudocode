/*
 * XREFs of PcipArbiterTraceDumpIoResDesc
 * Callers:
 *     PciArbiterTraceDumpAllocationParameters
 *     PciArbiterTraceDumpAllocationState
 * Callees:
 *     PciArbiterTrace
 */

char __fastcall PcipArbiterTraceDumpIoResDesc(__int64 a1, const char *a2, _IO_RESOURCE_DESCRIPTOR *a3, char a4)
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
  {
    v9 = File;
  }
  PciArbiterTrace(a1, 4uLL, a2, "      0x%llx bytes range with alignment 0x%llx (Type: %d)%s", v8, v13, a3->Type, v9);
  return PciArbiterTrace(a1, 4uLL, a2, "        [0x%I64x - 0x%I64x (Flags: 0x%x)]", v12[0], v11, a3->Flags);
}
