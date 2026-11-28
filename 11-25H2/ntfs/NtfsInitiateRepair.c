/*
 * XREFs of NtfsInitiateRepair @ 0x14003C540
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14004057C (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1400CB99C (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1400CCB64 (NtfsSpotFixCorruption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, unsigned __int64 a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 v6; // rdi
  unsigned int v7; // r9d
  unsigned int v8; // r8d
  signed int v9; // eax
  signed int v10; // r14d
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  signed int v14; // eax
  signed int v15; // r14d
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rdi
  int v19; // eax
  KIRQL v20; // al
  __int64 v21; // r15
  _OWORD *v22; // r14
  unsigned int v23; // edi
  __int16 v24; // r14
  unsigned __int16 *v25; // rdi
  __int64 v26; // rcx
  unsigned __int16 v27; // r10
  unsigned int fixed; // [rsp+70h] [rbp-A8h]
  __int64 v29; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-98h] BYREF
  __int64 v31; // [rsp+88h] [rbp-90h] BYREF
  __int64 v32; // [rsp+90h] [rbp-88h] BYREF
  __int64 v33; // [rsp+98h] [rbp-80h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-68h]
  __int64 v36; // [rsp+B8h] [rbp-60h]
  _OWORD v37[2]; // [rsp+C0h] [rbp-58h] BYREF

  v35 = a1;
  v29 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v6 + 16);
  if ( v7 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0FEFu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018736;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  if ( v7 == 8 && *(_DWORD *)(v6 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0FFAu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018747;
    goto LABEL_61;
  }
  if ( v7 - 9 <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1007u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018760;
    goto LABEL_61;
  }
  if ( v7 == 8 )
  {
    v30 = **(_QWORD **)(a2 + 24);
    v9 = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018779, 8, (__int64)&v30, 0LL, 0);
    v10 = v9;
    fixed = v9;
    if ( v9 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v9 < 0xFFFFFFED
        && v9 != -1073741802
        && (unsigned int)(v9 + 2147483643) > 1
        && v9 != -1073741807
        && v9 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v9, 0x2E1023u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, fixed, a2 != 0, v10 >= 0);
      v11 = fixed;
      if ( !NtfsStatusDebugFlags
        || fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || fixed + 2147483643 <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return v11;
      }
      v12 = 3018788;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
    v4 = 1;
  }
  else
  {
    LODWORD(v30) = 0;
    v5 = *(_DWORD *)(v6 + 8);
    if ( (unsigned int)(v5 - 1) <= 0x1E )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1036u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018807;
      goto LABEL_61;
    }
    v14 = NtfsInitializeCorruptionReference(&v34, *(_QWORD *)(a2 + 24), 0LL);
    v15 = v14;
    fixed = v14;
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741802
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != -1073741807
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v14, 0x2E1046u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, fixed, a2 != 0, v15 >= 0);
      v11 = fixed;
      if ( !NtfsStatusDebugFlags
        || fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || fixed + 2147483643 <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return v11;
      }
      v12 = 3018823;
      goto LABEL_33;
    }
    if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v34, (char *)&v34 + 12, &v30) )
    {
      NtfsUninitializeCorruptionReference(&v34);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1050u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018833;
      goto LABEL_61;
    }
    *(_OWORD *)(a1 + 360) = v34;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), &v29, &v33, &v32, &v31, 0);
  v17 = v31;
  if ( !v31 || !_bittest16((const signed __int16 *)(v31 + 104), 9u) )
  {
    NtfsUninitializeCorruptionReference(a1 + 360);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v17 )
        v24 = *(_WORD *)(v17 + 104);
      else
        LOBYTE(v24) = 0;
      if ( v17 )
        v25 = (unsigned __int16 *)(v17 + 16);
      else
        v25 = 0LL;
      v26 = *(_QWORD *)(v29 + 248);
      v27 = *(_WORD *)(v26 + 6);
      if ( v27 > 0x40u || (v27 & 1) != 0 )
        v27 = 0;
      v36 = v26 + 32;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        *v25 >> 1,
        (unsigned int)&selfheal_c4194,
        (unsigned int)KeGetCurrentThread(),
        v29,
        *(_WORD *)(v29 + 7872) >> 1,
        *(_QWORD *)(v29 + 7880),
        v27 >> 1,
        v26 + 32,
        v33,
        *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL),
        *v25 >> 1,
        *((_QWORD *)v25 + 1),
        v24);
    }
    v23 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E1071u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E1072u);
    return v23;
  }
  LOBYTE(v16) = 1;
  v18 = v29;
  NtfsAcquireSharedVcb(a1, v29, v16);
  v19 = *(_DWORD *)(v18 + 4);
  if ( (v19 & 1) != 0 )
  {
    if ( (v19 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2E1087u);
      fixed = -1073741662;
    }
    else
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5536));
      if ( !v4 || ((*(_DWORD *)(v18 + 5564) & 3) != 0 || *(_DWORD *)(v18 + 5560)) && (dword_140099978 & 0x4000) == 0 )
      {
        v21 = *(_QWORD *)(a1 + 360);
        KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5536), v20);
        if ( (*(_BYTE *)(v21 + 2) & 4) != 0 && *(_WORD *)(v21 + 24) >= 3u )
          NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), a1 + 360);
        NtfsAttachRepairInfoPriv(a1, 2048LL, 0LL, 0x25002E10C0LL);
        if ( *(_QWORD *)(a1 + 376) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E10EBu);
          NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018987LL);
        }
        memset(v37, 0, sizeof(v37));
        if ( v5 )
          v22 = *(_OWORD **)(a2 + 24);
        else
          v22 = v37;
        *v22 = 0LL;
        v22[1] = 0LL;
        if ( (*(_BYTE *)(v21 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), a1 + 360, v22 + 1);
          *((_DWORD *)v22 + 6) = 1073743879;
        }
        else
        {
          *((_DWORD *)v22 + 6) = -1073739768;
        }
        *(_QWORD *)v22 |= 0x40uLL;
        *(_QWORD *)(a2 + 56) = v5 != 0 ? 0x20 : 0;
        goto LABEL_93;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5536), v20);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E1093u);
      fixed = -1073739776;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E107Fu);
    fixed = -1073741202;
  }
  v18 = v29;
LABEL_93:
  NtfsReleaseVcb(a1, v18);
  NtfsUninitializeCorruptionReference(a1 + 360);
  v23 = fixed;
  if ( NtfsStatusDebugFlags
    && fixed
    && fixed != 294
    && fixed - 298 > 1
    && fixed < 0xFFFFFFED
    && fixed != -1073741802
    && fixed + 2147483643 > 1
    && fixed != -1073741807
    && fixed != 259
    && fixed != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E10F8u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, fixed, a2 != 0, (fixed & 0x80000000) == 0);
  return v23;
}
