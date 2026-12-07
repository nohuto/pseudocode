/*
 * XREFs of NtOfsSetLength
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsSetDesiredStorageClass
 *     NtOfsPutData
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAddAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsLookupInFileRecord
 *     NtfsPostRestartUsnJournal
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

void __fastcall NtOfsSetLength(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  _LIST_ENTRY *v5; // rdi
  _FILE_OBJECT *v6; // r13
  __int64 v7; // rsi
  __int64 v8; // rcx
  _DWORD *v9; // r12
  __int64 v10; // r9
  unsigned int v11; // r8d
  __int64 v12; // rcx
  _CC_FILE_SIZES *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 *v17; // r8
  __int128 v18; // xmm1
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  __int64 v21; // r9
  _ERESOURCE *v22; // rsi
  char v23; // di
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // r9
  int v28; // r10d
  __int64 v29; // rcx
  signed __int64 v30; // r9
  signed __int64 v31; // r10
  signed __int64 v32; // r8
  signed __int64 v33; // rdx
  signed __int64 v34; // r9
  signed __int64 v35; // r10
  __int64 v36; // rcx
  signed __int64 v37; // r10
  signed __int64 v38; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int v40; // [rsp+28h] [rbp-100h]
  char v41; // [rsp+30h] [rbp-F8h]
  char v42; // [rsp+50h] [rbp-D8h]
  __int64 v43; // [rsp+58h] [rbp-D0h]
  __int64 v44; // [rsp+60h] [rbp-C8h]
  __int64 v46[12]; // [rsp+70h] [rbp-B8h] BYREF
  _CC_FILE_SIZES FileSizes; // [rsp+D0h] [rbp-58h] BYREF

  v5 = a1;
  memset(v46, 0, 0x58uLL);
  v6 = *(_FILE_OBJECT **)(a2 + 280);
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(a2 + 192);
  v44 = v8;
  v42 = 0;
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
    v8 = v44;
  }
  v9 = (_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    v42 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)v5,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v46)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)v5,
        2,
        0xA9002C02B8LL,
        v10,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)v5, 512, 0LL, (_LIST_ENTRY *)0xA9002C02B8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x2C02B8u);
      }
      NtfsRaiseStatusInternal((_DWORD)v5, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2884280LL);
LABEL_62:
      if ( *(_QWORD *)(a2 + 32) < a3 )
      {
        v29 = *(_QWORD *)(a2 + 464);
        if ( a3 < v29 )
        {
          v29 = a3;
        }
        if ( v29 > *(_QWORD *)(a2 + 40) )
        {
          if ( (*v9 & 0x20000) != 0 )
          {
            v30 = *(_QWORD *)(a2 + 464);
            if ( v30 < v29 )
            {
LABEL_74:
              *(_QWORD *)(a2 + 464) = v29;
              goto LABEL_75;
            }
            if ( *(_QWORD *)(a2 + 40) > v29 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
              {
                if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v31 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v31 < v30 )
                  {
                    *(_QWORD *)(a2 + 464) = v31;
                  }
                }
                goto LABEL_75;
              }
              goto LABEL_74;
            }
          }
LABEL_75:
          *(_QWORD *)(a2 + 40) = v29;
        }
      }
LABEL_9:
      *(_QWORD *)(a2 + 32) = a3;
      if ( (*v9 & 8) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(a2 + 200), 4u);
        v13 = (_CC_FILE_SIZES *)(a2 + 24);
        goto LABEL_13;
      }
      v12 = ((_DWORD)a3 + 7) & 0xFFFFFFF8;
      if ( (*v9 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 464) > v12 )
      {
        *(_QWORD *)(a2 + 464) = v12;
      }
      v13 = (_CC_FILE_SIZES *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = v12;
      if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_12:
        *(_QWORD *)(a2 + 472) = v13->AllocationSize.QuadPart;
LABEL_13:
        FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
        NtfsSetCcFileSizes(v6, a2, v13);
        v14 = *(_QWORD *)(*(_QWORD *)(a2 + 288) + 24LL);
        *(_QWORD *)(v14 + 40) = a3;
        goto LABEL_115;
      }
      if ( (*v9 & 0x20000) == 0 )
      {
LABEL_57:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_12;
      }
      v32 = *(_QWORD *)(a2 + 464);
      if ( v32 >= a3 )
      {
        if ( *(_QWORD *)(a2 + 40) <= a3 )
        {
          goto LABEL_57;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v32 )
          {
            *(_QWORD *)(a2 + 464) = v33;
          }
          goto LABEL_57;
        }
      }
      *(_QWORD *)(a2 + 464) = a3;
      goto LABEL_57;
    }
    if ( a3 < *(unsigned int *)(*(_QWORD *)(a2 + 192) + 360LL) )
    {
      v11 = *(_DWORD *)(a2 + 32);
      if ( (unsigned int)a3 <= v11 )
      {
        v11 = a3;
      }
      LODWORD(Length) = a3 - v11;
      NtfsChangeAttributeValue((int)v5, v7, Length, 1, 0, 0, 0, (__int64)v46);
      FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
      if ( (*v9 & 0x20000) == 0 )
      {
        goto LABEL_9;
      }
      goto LABEL_62;
    }
    NtfsConvertToNonresident((__int64)v5, v7, v46[0], 0, v46);
    v8 = v44;
  }
  v15 = *(_QWORD *)(a2 + 24);
  if ( a3 > v15 )
  {
    v21 = a3;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      v22 = (_ERESOURCE *)(v8 + 8032);
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 8032), 1u);
      v23 = *(_BYTE *)(v44 + 8008);
      ExReleaseResourceLite(v22);
      if ( (v23 & 1) != 0 )
      {
        v24 = *(_QWORD *)(v44 + 1904);
      }
      else
      {
        v24 = (unsigned int)(*(_DWORD *)(v44 + 356) << 7);
      }
      if ( v24 > *(_QWORD *)(v44 + 304) << (*(_BYTE *)(v44 + 488) - 2) )
      {
        v24 = *(_QWORD *)(v44 + 304) << (*(_BYTE *)(v44 + 488) - 2);
      }
      if ( v24 > *(_QWORD *)(v44 + 1904) )
      {
        v24 = *(_QWORD *)(v44 + 1904);
      }
      v25 = *(_QWORD *)(a2 + 24) + v24;
      if ( v25 < a3 )
      {
        v25 = a3;
      }
      v43 = v25;
      v5 = a1;
      if ( v25 > *(_QWORD *)(v44 + 7784) )
      {
        NtfsPostRestartUsnJournal((__int64)a1, v44);
        v25 = v43;
      }
      if ( v25 > *(_QWORD *)(v44 + 7776) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x2C0380u);
          v25 = v43;
        }
        NtfsRaiseFsLimitationStatusInternal(8, (__int64)a1, *(_QWORD *)(a2 + 184), v25, 2884480LL, v40, v41);
      }
      v26 = *(_DWORD *)(a2 + 452);
      v27 = v25 + v26 - 1;
      v15 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v28 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
        goto LABEL_47;
      }
      v26 = *(_DWORD *)(a2 + 452);
      if ( !v26 )
      {
LABEL_46:
        v28 = 0;
LABEL_47:
        NtfsAddAllocation(
          (_DWORD)v5,
          (v21 + *(unsigned int *)(*(_QWORD *)(a2 + 192) + 480LL) - v15) >> *(_BYTE *)(*(_QWORD *)(a2 + 192) + 488LL),
          v28,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
        goto LABEL_48;
      }
      v27 = a3 + v26 - 1;
    }
    v21 = -v26 & (unsigned __int64)v27;
    goto LABEL_46;
  }
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v16 = *(_QWORD *)(a2 + 40);
  if ( a3 >= v16 || v16 == 0x7FFFFFFFFFFFFFFFLL )
  {
    goto LABEL_17;
  }
  if ( (*v9 & 0x20000) != 0 )
  {
    v34 = *(_QWORD *)(a2 + 464);
    if ( v34 < a3 )
    {
LABEL_98:
      *(_QWORD *)(a2 + 464) = a3;
      goto LABEL_99;
    }
    if ( *(_QWORD *)(a2 + 40) > a3 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v35 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v35 < v34 )
        {
          *(_QWORD *)(a2 + 464) = v35;
        }
        goto LABEL_99;
      }
      goto LABEL_98;
    }
  }
LABEL_99:
  *(_QWORD *)(a2 + 40) = a3;
LABEL_17:
  v17 = (__int64 *)(a2 + 40);
  if ( !*(_BYTE *)(a2 + 460) )
  {
    goto LABEL_18;
  }
  v17 = (__int64 *)(a2 + 40);
  if ( a3 >= *(_QWORD *)(a2 + 464) )
  {
    goto LABEL_18;
  }
  *(_QWORD *)(a2 + 464) = a3;
LABEL_48:
  v17 = (__int64 *)(a2 + 40);
LABEL_18:
  if ( (*v9 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
  {
    goto LABEL_19;
  }
  v36 = *(_QWORD *)(a2 + 464);
  if ( a3 < v36 )
  {
    v36 = a3;
  }
  if ( v36 <= *v17 )
  {
    goto LABEL_19;
  }
  if ( (*v9 & 0x20000) != 0 )
  {
    v37 = *(_QWORD *)(a2 + 464);
    if ( v37 < v36 )
    {
LABEL_113:
      *(_QWORD *)(a2 + 464) = v36;
      goto LABEL_114;
    }
    if ( *v17 > v36 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v37 )
        {
          *(_QWORD *)(a2 + 464) = v38;
        }
        goto LABEL_114;
      }
      goto LABEL_113;
    }
  }
LABEL_114:
  *v17 = v36;
LABEL_19:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
  NtfsWriteFileSizes((__int64)v5, a2, 0LL, 0, 1, 1);
  if ( (*(_DWORD *)(a2 + 512) & 1) != 0 )
  {
    v18 = *(_OWORD *)(a2 + 24);
    *(_OWORD *)&FileSizes.AllocationSize.LowPart = v18;
    FileSizes.ValidDataLength.QuadPart = *(_QWORD *)(a2 + 40);
    v19 = *(_QWORD *)(a2 + 192);
    FileSizes.AllocationSize.QuadPart = v18 - *(_QWORD *)(v19 + 1952);
    FileSizes.FileSize.QuadPart = *((_QWORD *)&v18 + 1) - *(_QWORD *)(v19 + 1952);
    v20 = CcSetFileSizesEx(v6, &FileSizes);
    if ( v20 < 0 && *(_DWORD *)(a2 + 220) )
    {
      ExRaiseStatus(v20);
    }
    if ( NtfsStatusDebugFlags
      && v20
      && v20 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(v20 - 298) > 1
      && (unsigned int)v20 < 0xFFFFFFED
      && v20 != STATUS_CANT_WAIT
      && v20 != STATUS_MORE_PROCESSING_REQUIRED
      && v20 != STATUS_END_OF_FILE
      && (unsigned int)(v20 + 2147483643) > 1
      && v20 != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v20, 0x516ADu);
    }
  }
  else
  {
    NtfsSetCcFileSizes(v6, a2, (_CC_FILE_SIZES *)(a2 + 24));
  }
LABEL_115:
  if ( v42 )
  {
    NtfsCleanupAttributeContext(v14, v46);
  }
}
