/*
 * XREFs of VfMajorVerifyIrpStackUpward
 * Callers:
 *     IovpCompleteRequest2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorVerifyIrpStackUpward(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rax
  __int64 result; // rax

  if ( *a2 > 0x1Bu )
  {
    v3 = (*a2 != 0xFF) + 28LL;
  }
  else
  {
    v3 = (unsigned __int8)*a2;
  }
  if ( *((_QWORD *)&unk_141000C28 + 12 * v3) )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  result = qword_1410016A8;
  if ( qword_1410016A8 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
