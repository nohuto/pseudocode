/*
 * XREFs of WfpAppTriggerCheckProcessCreate
 * Callers:
 *     WfpCreateProcessNotifyRoutine
 * Callees:
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 */

bool __fastcall WfpAppTriggerCheckProcessCreate(void *a1, __int64 a2, __int64 a3, _DWORD *a4, _LIST_ENTRY **a5)
{
  unsigned int v6; // eax
  _LIST_ENTRY **v7; // r8
  bool result; // al
  unsigned int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  *a4 = 0;
  v6 = *(unsigned __int16 *)(a2 + 2);
  v9[1] = 0;
  v7 = a5;
  v9[0] = v6;
  v10 = *(_QWORD *)(a2 + 8);
  if ( a1 )
  {
    result = WfpLookupSidTableAndUpdateCount(a1, 1, a5, (__int64)v9);
    if ( result )
    {
      *a4 = 1;
      return result;
    }
    v7 = a5;
  }
  result = WfpLookupFilePathTableAndUpdateCount(v9, 1, v7);
  if ( result )
  {
    *a4 = 2;
  }
  return result;
}
