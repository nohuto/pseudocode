/*
 * XREFs of VfMajorVerifyFinalIrpStack
 * Callers:
 *     IovpCompleteRequest2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorVerifyFinalIrpStack(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  if ( *a2 > 0x1Bu )
  {
    v4 = (*a2 != 0xFF) + 28LL;
  }
  else
  {
    v4 = (unsigned __int8)*a2;
  }
  if ( *((_QWORD *)&unk_141000C58 + 12 * v4) )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  result = qword_1410016D8;
  if ( qword_1410016D8 )
  {
    return guard_dispatch_icall_no_overrides(a1, a2);
  }
  return result;
}
