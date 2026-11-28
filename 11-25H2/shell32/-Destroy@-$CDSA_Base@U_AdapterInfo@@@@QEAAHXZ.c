/*
 * XREFs of ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ @ 0x18017E648
 * Callers:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18017E584 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<_AdapterInfo>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
