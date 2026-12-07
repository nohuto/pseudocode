/*
 * XREFs of VfMajorIsValidIrpStatus
 * Callers:
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyIrpStackUpward
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorIsValidIrpStatus(_BYTE *a1)
{
  __int64 v2; // rax

  if ( *a1 > 0x1Bu )
  {
    v2 = (*a1 != 0xFF) + 28LL;
  }
  else
  {
    v2 = (unsigned __int8)*a1;
  }
  if ( (!*((_QWORD *)&unk_141000C40 + 12 * v2) || (unsigned int)guard_dispatch_icall_no_overrides(a1))
    && qword_1410016C0 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0LL;
  }
}
