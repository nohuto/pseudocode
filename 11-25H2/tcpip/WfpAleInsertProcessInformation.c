/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1400E4F20
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x14016C290 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleInsertProcessInformation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  char *v10; // rbx
  __int64 v11; // rcx
  char *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  ULONG_PTR v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rcx
  _DWORD **v19; // rax
  bool v21; // zf
  int *v22; // r15
  __int64 v23; // [rsp+20h] [rbp-48h]
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-38h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( a6 )
    *a6 = 0LL;
  v10 = (char *)processTableLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v10[176] )
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v10 + 64));
  v12 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 64));
  if ( !v12 )
  {
    v13 = WfpReportSysErrorAsNtStatus(v11, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v13
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpAllocateFromPerProcessorLookasideList",
        v13);
      goto LABEL_32;
    }
    if ( v13 )
    {
LABEL_32:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        LODWORD(v23) = v13;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpAleInsertProcessInformation",
          v23);
      }
      return v13;
    }
  }
  memset(v12 + 8, 0, 0x78uLL);
  *(_QWORD *)v12 = a1;
  v14 = ((HIBYTE(a1)
        + 37
        * (BYTE6(a1)
         + 37
         * (BYTE5(a1)
          + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))))) << gAleNumHashEntryBits) | 3;
  RtlInitUnicodeString((PUNICODE_STRING)(v12 + 8), a3);
  *((_QWORD *)v12 + 3) = a5;
  *((_QWORD *)v12 + 4) = a2;
  *((_QWORD *)v12 + 6) = a4;
  *((_QWORD *)v12 + 15) = v14;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v15 = 4;
    }
  }
  v16 = *((_QWORD *)v12 + 15);
  v17 = 0LL;
  if ( !v16 )
  {
    v16 = -1LL;
    *((_QWORD *)v12 + 15) = -1LL;
  }
  if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v12 + 104), v16, 0LL) )
    v17 = WfpReportSysErrorAsNtStatus(v18, (int)"RtlCreateHashTable", -1073741801);
  v13 = v17;
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpHashtableInsert",
        v17);
    }
  }
  else
  {
    v21 = gAleDebugEnabled == 0;
    v22 = (int *)(v12 + 72);
    *((_DWORD *)v12 + 18) = 1;
    *((_WORD *)v12 + 38) = 1;
    *((_QWORD *)v12 + 10) = v12;
    *((_QWORD *)v12 + 11) = WfpAlepProcessInformationCleanup;
    if ( v21 || WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)v12 + 12) )
      *((_QWORD *)v12 + 12) = 0xBADBADFABADBADFAuLL;
    *v22 = (*v22 + 4) ^ (*v22 ^ (*v22 + 4)) & 3;
    ObfReferenceObject(*(PVOID *)v12);
    if ( a6 )
    {
      *v22 = (*v22 + 4) ^ (*v22 ^ (*v22 + 4)) & 3;
      *a6 = v12;
    }
  }
  if ( gWfpPerProContext )
  {
    v19 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v19 == 4 )
      **v19 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v17 )
  {
    if ( v12 )
      PplFreeToLookasideList((__int64)processTableLookasideList, v12);
    goto LABEL_32;
  }
  return v13;
}
