/*
 * XREFs of WfpExitProcessNotifyRoutine @ 0x14003ED70
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x14003EE00 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleUninitializeProcessNotification @ 0x14016C380 (WfpAleUninitializeProcessNotification.c)
 * Callees:
 *     WfpLookupSidTableAndUpdateCount @ 0x14003E854 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpAlepRemoveProcessInformation @ 0x14003EA8C (WfpAlepRemoveProcessInformation.c)
 *     WfpAleLookupProcessInformation @ 0x14003EB90 (WfpAleLookupProcessInformation.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C140 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012B234 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

__int64 __fastcall WfpExitProcessNotifyRoutine(PEPROCESS Process)
{
  __int64 result; // rax
  ULONG_PTR *v3; // rbx
  int v4; // edx
  ULONG_PTR *v5; // r8
  void *v6; // rcx
  _DWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR v8; // [rsp+28h] [rbp-10h]
  ULONG_PTR *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  result = WfpAleLookupProcessInformation((__int64)Process, &v9);
  if ( !result )
  {
    v3 = v9;
    v7[1] = 0;
    v4 = *((_DWORD *)v9 + 14);
    v5 = v9 + 8;
    v6 = (void *)v9[6];
    if ( v4 )
    {
      v7[0] = *((unsigned __int16 *)v9 + 5);
      v8 = v9[2];
      switch ( v4 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v6, 0, v5, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(v7, 0LL, v5);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    WfpAlepRemoveProcessInformation((__int64)v3);
    return WfpAleDecrementWaitRef(v3 + 9);
  }
  return result;
}
