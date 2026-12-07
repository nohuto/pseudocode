/*
 * XREFs of VfMajorVerifyIrpStackUpward
 * Callers:
 *     IovpCompleteRequest2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorVerifyIrpStackUpward(__int64 a1, _BYTE *a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]

  if ( *a2 > 0x1Bu )
  {
    v9 = (*a2 != 0xFF) + 28LL;
  }
  else
  {
    v9 = (unsigned __int8)*a2;
  }
  if ( *((_QWORD *)&unk_141000C28 + 12 * v9) )
  {
    guard_dispatch_icall_no_overrides(a1, a2, *(_QWORD *)(a3 + 8), a3, a4, a5);
  }
  result = qword_1410016A8;
  if ( qword_1410016A8 )
  {
    LODWORD(v13) = a5;
    LODWORD(v11) = a4;
    return guard_dispatch_icall_no_overrides(a1, a2, *(_QWORD *)(a3 + 8), a3, v11, v13);
  }
  return result;
}
