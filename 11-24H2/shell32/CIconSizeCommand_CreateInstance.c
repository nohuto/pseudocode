/*
 * XREFs of CIconSizeCommand_CreateInstance @ 0x1801AF5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIconSizeCommand_CreateInstance(__int64 a1, struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  else
    return CreateInstance_CIconSizeCommand_(a2, a3);
}
