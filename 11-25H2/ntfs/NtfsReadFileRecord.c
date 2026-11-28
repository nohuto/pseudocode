/*
 * XREFs of NtfsReadFileRecord @ 0x140155D60
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x140193D0C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetBitmapBits @ 0x14025CD1C (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x14004C84C (McTemplateK0pddt_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DE90 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295A08 (NtfsGetIndexEntryValueFromHint.c)
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        _DWORD *a5,
        PVOID *a6,
        PVOID *a7,
        _QWORD *a8)
{
  __int128 *v8; // r12
  __int64 v9; // rbx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  PVOID *v16; // rbx
  int v17; // r9d
  __int16 v18; // cx
  PVOID result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  _QWORD *v23; // rax
  __int64 v24; // rbx
  __int128 *v25; // rax
  __int128 v26; // xmm0
  const GUID *v27; // r8
  _OWORD *ActivityIdThread; // rax
  int v29; // edx
  int v30; // r9d
  PVOID v31; // rsi
  __int64 v32; // r14
  int v33; // edx
  int v34; // r9d
  PVOID v35; // rsi
  __int64 v36; // r14
  int v37; // [rsp+20h] [rbp-81h]
  char v38; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v39[3]; // [rsp+41h] [rbp-60h] BYREF
  __int16 v40[2]; // [rsp+44h] [rbp-5Dh] BYREF
  int v41[2]; // [rsp+48h] [rbp-59h] BYREF
  PVOID P; // [rsp+50h] [rbp-51h] BYREF
  __int128 v43; // [rsp+58h] [rbp-49h] BYREF
  __int64 v44; // [rsp+68h] [rbp-39h]
  int v45; // [rsp+70h] [rbp-31h]
  _BYTE v46[24]; // [rsp+78h] [rbp-29h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  v9 = a2;
  *(_QWORD *)v41 = a2;
  v44 = 0LL;
  v45 = 0;
  v43 = 0LL;
  if ( !a5 || !*a5 )
  {
    LODWORD(v43) = 3;
    v8 = &v43;
    *((_QWORD *)&v43 + 1) = 0LL;
    v44 = a3;
  }
  v12 = *(_DWORD *)(a1 + 288);
  v13 = *a4;
  if ( v12 == 2 )
  {
LABEL_10:
    v16 = (PVOID *)(a1 + 312);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) == v13 )
      goto LABEL_12;
    goto LABEL_11;
  }
  if ( !v12 )
    goto LABEL_14;
  v14 = v12 - 1;
  if ( v14 )
  {
    v15 = v14 - 2;
    if ( v15 )
    {
      if ( v15 != 1 )
        goto LABEL_14;
      v16 = (PVOID *)(a1 + 344);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) == v13 )
        goto LABEL_12;
    }
    v16 = (PVOID *)(a1 + 328);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) == v13 )
      goto LABEL_12;
    goto LABEL_10;
  }
LABEL_11:
  v16 = (PVOID *)(a1 + 296);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v13 )
  {
LABEL_13:
    v9 = *(_QWORD *)v41;
LABEL_14:
    *a6 = 0LL;
    *a7 = 0LL;
    if ( a3 )
      v17 = a3 + 8;
    else
      v17 = 0;
    NtfsReadMftRecord(a1, v9, (int)a4, v17, v37, 8, a6, a7);
    if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
    {
      if ( *a6 )
      {
        CcUnpinData(*a6);
        *a6 = 0LL;
      }
      if ( *a4 == 1 )
        SetFlagInterlocked((unsigned int *)(v9 + 24), 0x400000u);
      *(_QWORD *)v41 = 0LL;
      P = 0LL;
      v40[0] = 0;
      v39[0] = 0;
      v38 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (_DWORD)v8,
                               (unsigned int)v41,
                               (unsigned int)v39,
                               (__int64)&P,
                               (__int64)v40,
                               (__int64)&v38) )
      {
        NtfsAttachCorruptionSimple(a1, 2, 2, 1507544, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1700D8u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507544LL);
      }
      v31 = P;
      v32 = *(_QWORD *)v41;
      NtfsAttachCorruption_IndexEntry(a1, v29, 1507544, v30, v41[0], v40[0], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D8LL);
      if ( v38 )
        ExFreePoolWithTag(v31, 0);
      if ( v39[0] )
      {
        P = *(PVOID *)(*(_QWORD *)(v32 + 184) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v32 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700D8u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&P, 0, 1507544LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700D8u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v41 + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)v41 + 184LL),
        1507544LL);
    }
    goto LABEL_17;
  }
LABEL_12:
  if ( !v16 )
    goto LABEL_13;
  *a6 = CcRemapBcb(v16[1]);
  *a7 = *v16;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
  {
    v23 = *a7;
    memset(v46, 0, sizeof(v46));
    v24 = v23[4];
    if ( !v24 )
      LODWORD(v24) = *a4;
    v25 = *(__int128 **)(a1 + 112);
    if ( v25 )
    {
      v26 = *v25;
      *(_QWORD *)v46 = &v46[8];
      v27 = (const GUID *)&v46[8];
      *(_OWORD *)&v46[8] = v26;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v21);
      if ( ActivityIdThread )
      {
        v27 = (const GUID *)&v46[8];
        *(_OWORD *)&v46[8] = *ActivityIdThread;
      }
      else
      {
        v27 = 0LL;
      }
      *(_QWORD *)v46 = v27;
    }
    McTemplateK0pddt_EtwWriteTransfer(v21, v20, v27, v22, v24, *a4, 1);
  }
  v9 = *(_QWORD *)v41;
LABEL_17:
  v18 = *((_WORD *)a4 + 3);
  if ( v18 && v18 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      SetFlagInterlocked((unsigned int *)(v9 + 24), 0x400000u);
    *(_QWORD *)v41 = 0LL;
    P = 0LL;
    v40[0] = 0;
    v38 = 0;
    v39[0] = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)v41,
                             (unsigned int)&v38,
                             (__int64)&P,
                             (__int64)v40,
                             (__int64)v39) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507597, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1490017010DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x17010Du);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507597LL);
    }
    v35 = P;
    v36 = *(_QWORD *)v41;
    NtfsAttachCorruption_IndexEntry(a1, v33, 1507597, v34, v41[0], v40[0], P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1490017010DLL);
    if ( v39[0] )
      ExFreePoolWithTag(v35, 0);
    if ( v38 )
    {
      P = *(PVOID *)(*(_QWORD *)(v36 + 184) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 184) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17010Du);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&P, 0, 1507597LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17010Du);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v41 + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)v41 + 184LL),
      1507597LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
