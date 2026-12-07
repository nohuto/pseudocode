/*
 * XREFs of WfpAleAcquireProcessInformation
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleAcquireProcessInformation(__int64 a1, ULONG_PTR **a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  ULONG_PTR *p_Signature; // rax
  __int64 v9; // rbx
  char v10; // r9
  unsigned __int32 v11; // edx
  _DWORD *v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int32 *v16; // [rsp+88h] [rbp+20h]

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = ((HIBYTE(a1)
       + 37
       * (BYTE6(a1)
        + 37
        * (BYTE5(a1)
         + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))))) << gAleNumHashEntryBits) | 3;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v4, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
    {
      v9 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpAlepLookupProcessInformation",
          -1073741275);
      }
      goto LABEL_11;
    }
    p_Signature = &i[-5].Signature;
    if ( *p_Signature == a1 )
    {
      break;
    }
  }
  *a2 = p_Signature;
  v9 = 0LL;
  v16 = (unsigned __int32 *)(p_Signature + 9);
  v10 = *((_BYTE *)p_Signature + 77);
  while ( 1 )
  {
    v11 = *v16;
    if ( (*v16 & 2) != 0 || (v11 & 1) == 0 && (v10 || v11 < 4) )
    {
      break;
    }
    v7 = (v11 + 4) ^ ((unsigned __int8)(v11 + 4) ^ (unsigned __int8)v11) & 3;
    if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)v16, v7, v11) )
    {
      goto LABEL_11;
    }
  }
  v9 = WfpReportSysErrorAsNtStatus(v7, "WfpAleAcquireProcessInformation", -1073741275);
LABEL_11:
  if ( gWfpPerProContext )
  {
    v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v12 == 4 )
    {
      *v12 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v9;
}
