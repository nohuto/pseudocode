/*
 * XREFs of WfpAppTriggerCheckProcessCreate @ 0x1400405F0
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 * Callees:
 *     WfpLookupSidTableAndUpdateCount @ 0x14003E854 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C0C0 (WfpLookupFilePathTableAndUpdateCount.c)
 */

char __fastcall WfpAppTriggerCheckProcessCreate(void *a1, __int64 a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  int v6; // eax
  _QWORD *v7; // r8
  __int64 v8; // rax
  char result; // al
  _DWORD v10[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  *a4 = 0;
  v6 = *(unsigned __int16 *)(a2 + 2);
  v10[1] = 0;
  v7 = a5;
  v10[0] = v6;
  v8 = *(_QWORD *)(a2 + 8);
  LOBYTE(a2) = 1;
  v11 = v8;
  if ( a1 )
  {
    result = WfpLookupSidTableAndUpdateCount(a1, 1, a5, (__int64)v10);
    if ( result )
    {
      *a4 = 1;
      return result;
    }
    v7 = a5;
    LOBYTE(a2) = 1;
  }
  result = WfpLookupFilePathTableAndUpdateCount(v10, a2, v7);
  if ( result )
    *a4 = 2;
  return result;
}
