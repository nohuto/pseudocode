/*
 * XREFs of CIconSizeCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CIconSizeCommand_
 */

__int64 __fastcall CIconSizeCommand_CreateInstance(__int64 a1, struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstance_CIconSizeCommand_(a2, a3);
  }
}
