/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x14013A7D0
 * Callers:
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1400E3CC0 (WfpUpdateHash.c)
 *     WfpAlepLookupCredentialInformation @ 0x140136ABC (WfpAlepLookupCredentialInformation.c)
 *     Feature_3617819962__private_IsEnabledDeviceUsageNoInline @ 0x14016AE3C (Feature_3617819962__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpAleFreeCredentialInformation @ 0x14016AFC0 (WfpAleFreeCredentialInformation.c)
 *     WfpAlepCopyCredentialData @ 0x14016B140 (WfpAlepCopyCredentialData.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        unsigned __int8 *pszSrc,
        SIZE_T Length,
        unsigned __int8 *a3,
        SIZE_T a4,
        wchar_t *a5,
        SIZE_T a6,
        void **a7)
{
  __int64 v11; // rbx
  void *v12; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  char *v14; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // rdx
  int v16; // eax
  volatile signed __int32 *v17; // rax
  int v18; // eax
  struct _LOCK_STATE_EX v20; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h] BYREF

  *(_WORD *)&v20.OldIrql = 0;
  v20.Flags = 0;
  v22 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  *a7 = 0LL;
  WfpUpdateHash(pszSrc, Length, &v22);
  WfpUpdateHash(a3, a4, &v22);
  v22 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v20);
  v11 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (ULONG_PTR *)&v22, (const void ***)&v21);
  if ( (_DWORD)v11 != -1073741275 )
  {
LABEL_16:
    if ( !v11 )
      goto LABEL_17;
    goto LABEL_18;
  }
  v11 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &v21);
  if ( v11
    || ((v12 = v21,
         memset(v21, 0, 0x70uLL),
         v11 = WfpAlepCopyCredentialData((STRSAFE_PCNZWCH)pszSrc, a5, a6, (__int64)v12),
         (Feature_3617819962__private_featureState & 0x10) == 0)
      ? (IsEnabledDeviceUsageNoInline = Feature_3617819962__private_IsEnabledDeviceUsageNoInline())
      : (IsEnabledDeviceUsageNoInline = Feature_3617819962__private_featureState & 1),
        IsEnabledDeviceUsageNoInline && v11) )
  {
LABEL_18:
    v14 = (char *)v21;
LABEL_19:
    if ( !v11 )
      goto LABEL_27;
    goto LABEL_20;
  }
  *((_QWORD *)v21 + 10) = v22;
  v14 = (char *)v21;
  v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)((char *)v21 + 64);
  *((_QWORD *)v21 + 7) = _InterlockedIncrement64(&credentialHandleValue);
  v11 = WfpHashtableInsert(&gAleMasterHashTable, v15);
  if ( v11 )
    goto LABEL_19;
  WfpUpdateHash((unsigned __int8 *)v14 + 56, 8u, &v23);
  v23 = (v23 << gAleNumHashEntryBits) | 1;
  *((_QWORD *)v14 + 13) = v23;
  v11 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v14 + 88));
  if ( (Feature_3617819962__private_featureState & 0x10) != 0 )
    v16 = Feature_3617819962__private_featureState & 1;
  else
    v16 = Feature_3617819962__private_IsEnabledDeviceUsageNoInline();
  if ( !v16 )
  {
    if ( !v11 )
      goto LABEL_16;
    goto LABEL_18;
  }
  if ( !v11 )
  {
LABEL_17:
    v17 = (volatile signed __int32 *)v21;
    *a7 = v21;
    _InterlockedIncrement(v17);
    goto LABEL_27;
  }
  v14 = (char *)v21;
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)v21 + 64), 0LL);
LABEL_20:
  if ( v14 )
  {
    if ( (Feature_3617819962__private_featureState & 0x10) != 0 )
      v18 = Feature_3617819962__private_featureState & 1;
    else
      v18 = Feature_3617819962__private_IsEnabledDeviceUsageNoInline();
    if ( v18 )
      WfpAleFreeCredentialInformation(v21);
    else
      PplFreeToLookasideList((__int64)credentialInformationPPLookasideList, v21);
  }
LABEL_27:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v20);
  if ( v11 )
    WfpReportError(v11, (int)"WfpAleInsertCredentialInformation");
  return v11;
}
