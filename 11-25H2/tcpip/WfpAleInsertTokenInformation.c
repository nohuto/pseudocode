/*
 * XREFs of WfpAleInsertTokenInformation @ 0x1400CB190
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400CB680 (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleInsertTokenInformation(__int64 a1, _BYTE *a2, ULONG_PTR **a3)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  ULONG_PTR v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rcx
  signed __int64 v15; // rax
  bool v16; // zf
  _DWORD *v17; // rcx
  __int64 v19; // rcx
  ULONG_PTR *p_Signature; // rdx
  __int64 v21; // rax
  ULONG_PTR *v22; // rax
  __int64 v23; // [rsp+20h] [rbp-88h]
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-78h] BYREF
  int *v25; // [rsp+38h] [rbp-70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-50h]
  unsigned __int64 v28; // [rsp+60h] [rbp-48h]

  *a2 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 4);
  v7 = *(_QWORD *)(a1 + 12);
  v27 = v6;
  v28 = v7;
  v8 = ((HIBYTE(v7)
       + 37
       * (BYTE6(v7)
        + 37
        * (BYTE5(v7)
         + 37
         * (BYTE4(v7)
          + 37
          * (BYTE3(v7)
           + 37
           * (BYTE2(v7)
            + 37
            * (BYTE1(v7)
             + 37
             * ((unsigned __int8)v7
              + 37
              * (HIBYTE(v6)
               + 37
               * (BYTE6(v6)
                + 37
                * (BYTE5(v6)
                 + 37
                 * (BYTE4(v6) + 37 * (BYTE3(v6) + 37 * (BYTE2(v6) + 37 * (37LL * (unsigned __int8)v6 + BYTE1(v6)))))))))))))))) << gAleNumHashEntryBits) | 4;
  *(_QWORD *)(a1 + 96) = v8;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v9 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v9 = 4;
    }
  }
  memset(&Context, 0, sizeof(Context));
  v10 = 0LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v19 = *(ULONG_PTR *)((char *)&i[-4].Signature + 4);
    p_Signature = &i[-4].Signature;
    v21 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
    if ( (_DWORD)v19 == (_DWORD)v6
      && __PAIR64__(v21, HIDWORD(v19)) == __PAIR64__(v7, HIDWORD(v27))
      && HIDWORD(v21) == HIDWORD(v28) )
    {
      *a3 = p_Signature;
      goto LABEL_11;
    }
  }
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
  v10 = -1073741275LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    LODWORD(v23) = -1073741275;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      "WfpAlepLookupTokenInformation",
      v23);
  }
LABEL_11:
  if ( (_DWORD)v10 == -1073741275
    || (v22 = *a3) != 0LL && (v25 = (int *)(v22 + 4), !(unsigned __int8)WfpAleIncrementWaitRefEx(v22 + 4, 1LL)) )
  {
    v12 = *(_QWORD *)(a1 + 96);
    v13 = 0LL;
    if ( !v12 )
    {
      v12 = -1LL;
      *(_QWORD *)(a1 + 96) = -1LL;
    }
    if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), v12, 0LL) )
      v13 = WfpReportSysErrorAsNtStatus(v14, (int)"RtlCreateHashTable", -1073741801);
    v10 = v13;
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        LODWORD(v23) = v13;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpHashtableInsert",
          v23);
      }
    }
    else
    {
      *a2 = 1;
      v15 = _InterlockedIncrement64(&gAleUserTokenInformationId);
      *(_DWORD *)(a1 + 20) = v15;
      v16 = gAleDebugEnabled == 0;
      *(_DWORD *)(a1 + 24) = HIDWORD(v15);
      *a3 = (ULONG_PTR *)a1;
      *(_QWORD *)(a1 + 48) = WfpAlepTokenInformationCleanup;
      *(_DWORD *)(a1 + 32) = 1;
      *(_WORD *)(a1 + 36) = 1;
      *(_QWORD *)(a1 + 40) = a1;
      if ( v16 || WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)(a1 + 56)) )
        *(_QWORD *)(a1 + 56) = 0xBADBADFABADBADFAuLL;
      v25 = (int *)(*a3 + 4);
      *v25 = (*v25 + 4) ^ (*v25 ^ (*v25 + 4)) & 3;
    }
  }
  if ( gWfpPerProContext )
  {
    v17 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v17 == 4 )
      *v17 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleInsertTokenInformation");
  return v10;
}
