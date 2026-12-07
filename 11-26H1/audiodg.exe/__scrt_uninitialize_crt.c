/*
 * XREFs of __scrt_uninitialize_crt
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize
 */

char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !byte_1400E5CD1 || !a2 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}
