/*
 * XREFs of AcpiArblibUnpackResource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiArblibUnpackResource(_CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, ULONGLONG *a2, ULONGLONG *a3)
{
  unsigned __int8 Type; // r9

  Type = a1->Type;
  if ( ((a1->Type - 1) & 0xF9) != 0 || Type == 5 )
  {
    if ( Type == 6 )
    {
      *a2 = a1->u.Generic.Start.LowPart;
      *a3 = a1->u.Interrupt.Vector;
    }
  }
  else
  {
    *a3 = RtlCmDecodeMemIoResource(a1, a2);
  }
  return 0LL;
}
