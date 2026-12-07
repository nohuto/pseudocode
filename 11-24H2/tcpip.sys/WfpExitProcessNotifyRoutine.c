/*
 * XREFs of WfpExitProcessNotifyRoutine
 * Callers:
 *     CreateProcessNotifyRoutineEx
 *     WfpAleUninitializeProcessNotification
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAleLookupProcessInformation
 *     WfpAlepRemoveProcessInformation
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 */

void __fastcall WfpExitProcessNotifyRoutine(PEPROCESS Process)
{
  ULONG_PTR *v2; // rbx
  int v3; // edx
  _LIST_ENTRY **v4; // r8
  void *v5; // rcx
  unsigned int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR v7; // [rsp+28h] [rbp-10h]
  ULONG_PTR *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( !WfpAleLookupProcessInformation((__int64)Process, &v8) )
  {
    v2 = v8;
    v6[1] = 0;
    v3 = *((_DWORD *)v8 + 14);
    v4 = (_LIST_ENTRY **)(v8 + 8);
    v5 = (void *)v8[6];
    if ( v3 )
    {
      v6[0] = *((unsigned __int16 *)v8 + 5);
      v7 = v8[2];
      switch ( v3 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v5, 0, v4, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(v6, 0, v4);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process, 0);
          break;
      }
    }
    WfpAlepRemoveProcessInformation((__int64)v2);
    WfpAleDecrementWaitRef((__int64)(v2 + 9));
  }
}
