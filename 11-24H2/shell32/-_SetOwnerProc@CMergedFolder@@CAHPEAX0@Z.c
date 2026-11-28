/*
 * XREFs of ?_SetOwnerProc@CMergedFolder@@CAHPEAX0@Z @ 0x18018CA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_SetOwnerProc(_QWORD *p, void *pData)
{
  __int64 result; // rax

  result = 0LL;
  if ( *p )
  {
    IUnknown_SetOwner(*p, pData);
    return 1LL;
  }
  return result;
}
