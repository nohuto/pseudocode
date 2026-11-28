/*
 * XREFs of WfpAleAcquireTokenInformationEx @ 0x1400E53A0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationEx(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int8 *v5; // rsi
  ULONG_PTR v6; // rbx
  __int64 v7; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // rbx
  _DWORD *v10; // rax
  unsigned __int64 v12; // rcx
  ULONG_PTR *p_Signature; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  char v16; // r9
  unsigned __int32 v17; // edx
  __int64 v18; // [rsp+20h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v21; // [rsp+80h] [rbp+18h]

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = 0LL;
  if ( a1 )
    v4 = a1[7] + 37 * (a1[6] + 37 * (a1[5] + 37 * (a1[4] + 37 * (a1[3] + 37 * (a1[2] + 37 * (a1[1] + 37LL * *a1))))));
  v5 = a1 + 8;
  if ( a1 != (unsigned __int8 *)-8LL )
    v4 = a1[15]
       + 37 * (a1[14] + 37 * (v5[5] + 37 * (v5[4] + 37 * (v5[3] + 37 * (v5[2] + 37 * (v5[1] + 37 * (*v5 + 37 * v4)))))));
  v6 = (v4 << gAleNumHashEntryBits) | 4;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v7 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v7 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v7 = 4;
    }
  }
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v6, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpAlepLookupTokenInformation",
          -1073741275);
      }
      v9 = -1073741275LL;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
      {
        v9 = -1073741275LL;
      }
      else
      {
        LODWORD(v18) = -1073741275;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpAlepLookupTokenInformation",
          v18);
      }
      goto LABEL_15;
    }
    v12 = *(ULONG_PTR *)((char *)&i[-4].Signature + 4);
    p_Signature = &i[-4].Signature;
    v14 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
    if ( (_DWORD)v12 == *(_DWORD *)a1 )
    {
      v15 = HIDWORD(v12);
      if ( (_DWORD)v15 == *((_DWORD *)a1 + 1) && v14 == __PAIR64__(*((_DWORD *)a1 + 3), *(_DWORD *)v5) )
        break;
    }
  }
  *(_QWORD *)a2 = p_Signature;
  v9 = 0LL;
  v21 = (volatile signed __int32 *)(*(_QWORD *)a2 + 32LL);
  v16 = *((_BYTE *)v21 + 5);
  while ( 1 )
  {
    v17 = *v21;
    if ( (*v21 & 2) != 0 || (v17 & 1) == 0 && (v16 || v17 < 4) )
      break;
    v15 = (v17 + 4) ^ ((unsigned __int8)v17 ^ (unsigned __int8)(v17 + 4)) & 3;
    if ( v17 == _InterlockedCompareExchange(v21, v15, v17) )
      goto LABEL_15;
  }
  *(_QWORD *)a2 = 0LL;
  v9 = WfpReportSysErrorAsNtStatus(v15, (int)"WfpAleAcquireTokenInformationEx", -1073741275);
LABEL_15:
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v9;
}
