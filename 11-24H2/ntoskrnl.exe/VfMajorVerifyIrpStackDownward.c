/*
 * XREFs of VfMajorVerifyIrpStackDownward
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorVerifyIrpStackDownward(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v5; // rax
  __int64 result; // rax

  if ( *a4 > 0x1Bu )
  {
    v5 = (*a4 != 0xFF) + 28LL;
  }
  else
  {
    v5 = (unsigned __int8)*a4;
  }
  if ( *((_QWORD *)&unk_141000C20 + 12 * v5) )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  result = qword_1410016A0;
  if ( qword_1410016A0 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
