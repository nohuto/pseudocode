/*
 * XREFs of WfpInsertModifiedIdCorrelationEntry @ 0x1400F1940
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetMyUserLuid @ 0x14016931C (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1401403BC (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall WfpInsertModifiedIdCorrelationEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rcx
  PVOID *i; // r14
  _DWORD *v9; // r8
  __int64 v11; // rbp
  __int64 v12; // rcx
  _QWORD *Pool2; // r14
  _QWORD *v14; // rax
  unsigned int v15; // [rsp+74h] [rbp+1Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+20h] BYREF

  v15 = HIDWORD(a3);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v6 = 0LL;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockWrite(gModifiedIDCorrelationList, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockWrite(gModifiedIDCorrelationList, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v7 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v7 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v7 = 4;
    }
  }
  for ( i = (PVOID *)P; i != &P; i = (PVOID *)*i )
  {
    if ( !i )
      MicrosoftTelemetryAssertTriggeredMsgKM("ModifiedIdCorrelationList: foundEntry is NULL");
    if ( (PVOID)__PAIR64__(v15, a3) == i[4] )
      goto LABEL_10;
  }
  v11 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1265657431LL);
  if ( !Pool2 )
    v11 = WfpReportSysErrorAsNtStatus(v12, (int)"ExAllocatePool2", -1073741801);
  v6 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpPoolAllocNonPaged",
        v11);
    }
  }
  else
  {
    Pool2[2] = a2;
    Pool2[3] = a1;
    Pool2[4] = a3;
    v14 = (_QWORD *)qword_1402301B0;
    if ( *(PVOID **)qword_1402301B0 != &P )
      __fastfail(3u);
    *Pool2 = &P;
    Pool2[1] = v14;
    *v14 = Pool2;
    qword_1402301B0 = (__int64)Pool2;
  }
LABEL_10:
  if ( gWfpPerProContext )
  {
    v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v9 == 4 )
      *v9 = 0;
  }
  NdisReleaseRWLock(gModifiedIDCorrelationList, &LockState);
  return v6;
}
