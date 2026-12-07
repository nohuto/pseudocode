/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VInputDialMenuStateModel@@@std@@QEAA?AV?$shared_ptr@VInputDialMenuStateModel@@@2@XZ
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     _CxxThrowException_0
 */

_QWORD *__fastcall std::enable_shared_from_this<InputDialMenuStateModel>::shared_from_this(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r9
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  void **pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]

  v2 = a1[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !v2 )
  {
LABEL_6:
    pExceptionObject = &std::bad_weak_ptr::`vftable';
    v7 = 0LL;
    throw (std::bad_weak_ptr *)&pExceptionObject;
  }
  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    if ( !v3 )
    {
      goto LABEL_6;
    }
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
  }
  while ( v4 != v3 );
  *a2 = *a1;
  a2[1] = a1[1];
  return a2;
}
