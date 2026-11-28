/*
 * XREFs of NtOfsSetLength @ 0x140150ED0
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x140057680 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x14012C29C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14012C3E8 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14012CB88 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x14014CC44 (SetEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F894 (NtfsSetDesiredStorageClass.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8554 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPostRestartUsnJournal @ 0x1401225F0 (NtfsPostRestartUsnJournal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1402A9770 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  _FILE_OBJECT *v6; // r13
  __int64 v7; // rsi
  __int64 v8; // rcx
  _DWORD *v9; // r12
  int v10; // r9d
  unsigned int v11; // r8d
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // r8
  __int128 v20; // xmm1
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // edx
  __int64 v24; // r9
  struct _ERESOURCE *v25; // rsi
  char v26; // di
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // r9
  int v31; // r10d
  __int64 v32; // rcx
  signed __int64 v33; // r9
  signed __int64 v34; // r10
  signed __int64 v35; // r8
  signed __int64 v36; // rdx
  signed __int64 v37; // r9
  signed __int64 v38; // r10
  __int64 v39; // rcx
  signed __int64 v40; // r10
  signed __int64 v41; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v43[8]; // [rsp+28h] [rbp-100h]
  char v44; // [rsp+50h] [rbp-D8h]
  __int64 v45; // [rsp+58h] [rbp-D0h]
  __int64 v46; // [rsp+60h] [rbp-C8h]
  __int64 v48[12]; // [rsp+70h] [rbp-B8h] BYREF
  _CC_FILE_SIZES FileSizes; // [rsp+D0h] [rbp-58h] BYREF

  v5 = a1;
  memset(v48, 0, 0x58uLL);
  v6 = *(_FILE_OBJECT **)(a2 + 280);
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(a2 + 192);
  v46 = v8;
  v44 = 0;
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
    v8 = v46;
  }
  v9 = (_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    v44 = 1;
    if ( !NtfsLookupInFileRecord(
            v5,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v48)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        v5,
        2,
        2884280,
        v10,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA9002C02B8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x2C02B8u);
      NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2884280LL);
    }
    if ( a3 < *(unsigned int *)(*(_QWORD *)(a2 + 192) + 360LL) )
    {
      v11 = *(_DWORD *)(a2 + 32);
      if ( (unsigned int)a3 <= v11 )
        v11 = a3;
      LODWORD(Length) = a3 - v11;
      NtfsChangeAttributeValue(v5, v7, Length, 1, 0, 0, 0, (__int64)v48);
      FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
      if ( (*v9 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
        goto LABEL_9;
      v32 = *(_QWORD *)(a2 + 464);
      if ( a3 < v32 )
        v32 = a3;
      if ( v32 <= *(_QWORD *)(a2 + 40) )
      {
LABEL_9:
        *(_QWORD *)(a2 + 32) = a3;
        if ( (*v9 & 8) == 0 )
        {
          SetFlagInterlocked((unsigned int *)(a2 + 200), 4u);
          v13 = (_QWORD *)(a2 + 24);
          goto LABEL_13;
        }
        v12 = ((_DWORD)a3 + 7) & 0xFFFFFFF8;
        if ( (*v9 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 464) > v12 )
          *(_QWORD *)(a2 + 464) = v12;
        v13 = (_QWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 24) = v12;
        if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_12:
          *(_QWORD *)(a2 + 472) = *v13;
LABEL_13:
          FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
          NtfsSetCcFileSizes(v6, a2, v13);
          result = *(_QWORD *)(a2 + 288);
          v15 = *(_QWORD *)(result + 24);
          *(_QWORD *)(v15 + 40) = a3;
          goto LABEL_115;
        }
        if ( (*v9 & 0x20000) == 0 )
        {
LABEL_57:
          *(_QWORD *)(a2 + 40) = a3;
          goto LABEL_12;
        }
        v35 = *(_QWORD *)(a2 + 464);
        if ( v35 >= a3 )
        {
          if ( *(_QWORD *)(a2 + 40) <= a3 )
            goto LABEL_57;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v36 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v35 )
              *(_QWORD *)(a2 + 464) = v36;
            goto LABEL_57;
          }
        }
        *(_QWORD *)(a2 + 464) = a3;
        goto LABEL_57;
      }
      if ( (*v9 & 0x20000) != 0 )
      {
        v33 = *(_QWORD *)(a2 + 464);
        if ( v33 < v32 )
        {
LABEL_74:
          *(_QWORD *)(a2 + 464) = v32;
          goto LABEL_75;
        }
        if ( *(_QWORD *)(a2 + 40) > v32 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
          {
            if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v34 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v34 < v33 )
                *(_QWORD *)(a2 + 464) = v34;
            }
            goto LABEL_75;
          }
          goto LABEL_74;
        }
      }
LABEL_75:
      *(_QWORD *)(a2 + 40) = v32;
      goto LABEL_9;
    }
    NtfsConvertToNonresident(v5, v7, v48);
    v8 = v46;
  }
  v16 = *(_QWORD *)(a2 + 24);
  if ( a3 > v16 )
  {
    v24 = a3;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      v25 = (struct _ERESOURCE *)(v8 + 8032);
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 8032), 1u);
      v26 = *(_BYTE *)(v46 + 8008);
      ExReleaseResourceLite(v25);
      if ( (v26 & 1) != 0 )
        v27 = *(_QWORD *)(v46 + 1904);
      else
        v27 = (unsigned int)(*(_DWORD *)(v46 + 356) << 7);
      if ( v27 > *(_QWORD *)(v46 + 304) << (*(_BYTE *)(v46 + 488) - 2) )
        v27 = *(_QWORD *)(v46 + 304) << (*(_BYTE *)(v46 + 488) - 2);
      if ( v27 > *(_QWORD *)(v46 + 1904) )
        v27 = *(_QWORD *)(v46 + 1904);
      v28 = *(_QWORD *)(a2 + 24) + v27;
      if ( v28 < a3 )
        v28 = a3;
      v45 = v28;
      LODWORD(v5) = a1;
      if ( v28 > *(_QWORD *)(v46 + 7784) )
      {
        NtfsPostRestartUsnJournal(a1, v46);
        v28 = v45;
      }
      if ( v28 > *(_QWORD *)(v46 + 7776) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x2C0380u);
          LODWORD(v28) = v45;
        }
        v17 = NtfsRaiseFsLimitationStatusInternal(8, a1, *(_QWORD *)(a2 + 184), v28, 2884480LL);
        goto LABEL_90;
      }
      v29 = *(_DWORD *)(a2 + 452);
      v30 = v28 + v29 - 1;
      v16 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v31 = 1;
      if ( *(_QWORD *)(a2 + 16) )
        goto LABEL_47;
      v29 = *(_DWORD *)(a2 + 452);
      if ( !v29 )
      {
LABEL_46:
        v31 = 0;
LABEL_47:
        NtfsAddAllocation(
          v5,
          (v24 + *(unsigned int *)(*(_QWORD *)(a2 + 192) + 480LL) - v16) >> *(_BYTE *)(*(_QWORD *)(a2 + 192) + 488LL),
          v31,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
        v18 = 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_48;
      }
      v30 = a3 + v29 - 1;
    }
    v24 = -v29 & (unsigned __int64)v30;
    goto LABEL_46;
  }
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v17 = *(_QWORD *)(a2 + 40);
  v18 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a3 >= v17 )
    goto LABEL_17;
LABEL_90:
  if ( v17 == v18 )
    goto LABEL_17;
  if ( (*v9 & 0x20000) != 0 )
  {
    v37 = *(_QWORD *)(a2 + 464);
    if ( v37 < a3 )
    {
LABEL_98:
      *(_QWORD *)(a2 + 464) = a3;
      goto LABEL_99;
    }
    if ( *(_QWORD *)(a2 + 40) > a3 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && a3 < v18 )
      {
        v38 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v37 )
          *(_QWORD *)(a2 + 464) = v38;
        goto LABEL_99;
      }
      goto LABEL_98;
    }
  }
LABEL_99:
  *(_QWORD *)(a2 + 40) = a3;
LABEL_17:
  v19 = (__int64 *)(a2 + 40);
  if ( !*(_BYTE *)(a2 + 460) )
    goto LABEL_18;
  v19 = (__int64 *)(a2 + 40);
  if ( a3 >= *(_QWORD *)(a2 + 464) )
    goto LABEL_18;
  *(_QWORD *)(a2 + 464) = a3;
LABEL_48:
  v19 = (__int64 *)(a2 + 40);
LABEL_18:
  if ( (*v9 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_19;
  v39 = *(_QWORD *)(a2 + 464);
  if ( a3 < v39 )
    v39 = a3;
  if ( v39 <= *v19 )
    goto LABEL_19;
  if ( (*v9 & 0x20000) != 0 )
  {
    v40 = *(_QWORD *)(a2 + 464);
    if ( v40 < v39 )
    {
LABEL_113:
      *(_QWORD *)(a2 + 464) = v39;
      goto LABEL_114;
    }
    if ( *v19 > v39 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v39 < v18 )
      {
        v41 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v41 < v40 )
          *(_QWORD *)(a2 + 464) = v41;
        goto LABEL_114;
      }
      goto LABEL_113;
    }
  }
LABEL_114:
  *v19 = v39;
LABEL_19:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
  v43[0] = 1;
  NtfsWriteFileSizes(v5, a2, 0, 0, 1, *(_QWORD *)v43);
  if ( (*(_DWORD *)(a2 + 512) & 1) != 0 )
  {
    v20 = *(_OWORD *)(a2 + 24);
    *(_OWORD *)&FileSizes.AllocationSize.LowPart = v20;
    FileSizes.ValidDataLength.QuadPart = *(_QWORD *)(a2 + 40);
    v21 = *(_QWORD *)(a2 + 192);
    FileSizes.AllocationSize.QuadPart = v20 - *(_QWORD *)(v21 + 1952);
    FileSizes.FileSize.QuadPart = *((_QWORD *)&v20 + 1) - *(_QWORD *)(v21 + 1952);
    v22 = CcSetFileSizesEx(v6, &FileSizes);
    v23 = v22;
    if ( v22 < 0 && *(_DWORD *)(a2 + 220) )
      ExRaiseStatus(v22);
    result = (unsigned __int8)NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
    {
      if ( v23 )
      {
        if ( v23 != 294 )
        {
          result = v23 - 298;
          if ( (unsigned int)result > 1
            && v23 < 0xFFFFFFED
            && v23 != -1073741608
            && v23 != -1073741802
            && v23 != -1073741807 )
          {
            result = v23 + 2147483643;
            if ( (unsigned int)result > 1 && v23 != 259 )
              result = NtfsStatusTraceAndDebugInternal(0LL, v23, 0x516ADu);
          }
        }
      }
    }
  }
  else
  {
    result = NtfsSetCcFileSizes(v6, a2, a2 + 24);
  }
LABEL_115:
  if ( v44 )
    return NtfsCleanupAttributeContext(v15, v48);
  return result;
}
