/*
 * XREFs of CDrivesDefragmentCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CDrivesDefragmentCommand_
 */

__int64 __fastcall CDrivesDefragmentCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstance_CDrivesDefragmentCommand_(a2, a3);
  }
}
