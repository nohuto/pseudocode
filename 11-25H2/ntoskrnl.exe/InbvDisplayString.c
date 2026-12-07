/*
 * XREFs of InbvDisplayString
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall InbvDisplayString(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( !byte_140E66020 )
  {
    return 0;
  }
  if ( qword_140E66018 )
  {
    guard_dispatch_icall_no_overrides((__int64)&v2);
    a1 = v2;
  }
  if ( qword_140E66010 && *(_QWORD *)(qword_140E66010 + 40) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
