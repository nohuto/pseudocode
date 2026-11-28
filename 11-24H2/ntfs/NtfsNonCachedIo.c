/*
 * XREFs of NtfsNonCachedIo @ 0x140214D70
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1400258C0 (NtfsNonCachedUsaWrite.c)
 *     NtfsIssueBypassIo @ 0x140213FB0 (NtfsIssueBypassIo.c)
 *     NtfsNonCachedNonAlignedIo @ 0x140214630 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsWriteBytes @ 0x1402147C8 (NtfsWriteBytes.c)
 *     NtfsReadRawEncrypted @ 0x1402945A4 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140014C70 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x14001B720 (NtfsWaitOnIo.c)
 *     NtfsAllocateFromPerProcessorLookasideList @ 0x14001CEE0 (NtfsAllocateFromPerProcessorLookasideList.c)
 *     NtfsFreeToPerProcessorLookasideList @ 0x14001D290 (NtfsFreeToPerProcessorLookasideList.c)
 *     NtfsPreProcessIo @ 0x14001FE80 (NtfsPreProcessIo.c)
 *     NtfsUpdateReadWriteDiskCounters @ 0x140026840 (NtfsUpdateReadWriteDiskCounters.c)
 *     NtfsLockFileRange @ 0x14002B870 (NtfsLockFileRange.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsRestoreMdl @ 0x14003B968 (NtfsRestoreMdl.c)
 *     Feature_2893178168__private_IsEnabledDeviceUsageNoInline @ 0x140046C24 (Feature_2893178168__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174350 (NtfsReleaseDelayedAllocation.c)
 *     NtfsGetAttributeListSize @ 0x1401CD6B0 (NtfsGetAttributeListSize.c)
 *     NtfsPrepareBuffers @ 0x1401F37F0 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1401FC2F0 (NtfsMultipleAsync.c)
 *     NtfsAddScbToFspClose @ 0x140211AD0 (NtfsAddScbToFspClose.c)
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 *     LfsCheckWriteThroughIo @ 0x140257574 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x14028E228 (NtfsPerformVerifyOperation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB800 (NtfsVerifyAndRevertUsaBlock.c)
 */

__int64 __fastcall NtfsNonCachedIo(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6)
{
  int v6; // r13d
  ULONG v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // r13d
  const CLFS_LSN *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // r14
  bool v20; // al
  __int16 v21; // cx
  bool v22; // al
  bool v23; // al
  char v24; // al
  char v25; // dl
  char v26; // al
  unsigned __int64 v27; // rsi
  int v28; // eax
  __int64 v29; // r13
  __int64 v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // r12
  __int64 v34; // rsi
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rsi
  void *v41; // rdx
  struct _ERESOURCE *v42; // rcx
  _DWORD *v43; // rax
  _DEVICE_OBJECT *v44; // rdx
  __int64 v45; // rdx
  unsigned int v46; // r8d
  unsigned int v47; // r12d
  unsigned int v48; // r8d
  int v49; // ecx
  bool v50; // al
  struct _KTHREAD *v51; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int v53; // eax
  int v54; // eax
  int v55; // ecx
  __int64 v56; // rdx
  unsigned int v57; // edx
  int v58; // eax
  unsigned int v59; // edx
  signed int v60; // esi
  int v61; // r8d
  unsigned __int64 v62; // rsi
  unsigned int v63; // r8d
  unsigned int v64; // ebx
  unsigned int *v66; // rcx
  size_t v67; // [rsp+68h] [rbp-178h]
  BOOL v68; // [rsp+68h] [rbp-178h]
  char v69; // [rsp+88h] [rbp-158h]
  char v70; // [rsp+89h] [rbp-157h]
  bool v71; // [rsp+8Ah] [rbp-156h]
  unsigned int v72; // [rsp+8Ch] [rbp-154h] BYREF
  char v73; // [rsp+90h] [rbp-150h]
  char v74; // [rsp+91h] [rbp-14Fh]
  unsigned int v75; // [rsp+94h] [rbp-14Ch]
  signed int v76; // [rsp+98h] [rbp-148h]
  unsigned int v77; // [rsp+9Ch] [rbp-144h]
  unsigned __int64 AssociatedIrp; // [rsp+A0h] [rbp-140h]
  int v79; // [rsp+A8h] [rbp-138h]
  unsigned int v80; // [rsp+B0h] [rbp-130h]
  int v81; // [rsp+B8h] [rbp-128h]
  unsigned __int64 v82; // [rsp+C0h] [rbp-120h]
  PIRP Irp; // [rsp+C8h] [rbp-118h]
  int v84; // [rsp+D0h] [rbp-110h]
  __int64 v85; // [rsp+D8h] [rbp-108h]
  __int64 v86; // [rsp+E0h] [rbp-100h]
  _QWORD *v87; // [rsp+E8h] [rbp-F8h]
  int v88; // [rsp+F0h] [rbp-F0h]
  PMDL MemoryDescriptorList; // [rsp+F8h] [rbp-E8h]
  unsigned __int64 v90; // [rsp+100h] [rbp-E0h]
  __int64 v91; // [rsp+108h] [rbp-D8h]
  _OWORD v92[8]; // [rsp+118h] [rbp-C8h] BYREF

  v82 = a4;
  v86 = a1;
  Irp = (PIRP)a2;
  v90 = a3;
  v11 = a5;
  v80 = a5;
  v12 = 0LL;
  v72 = 0;
  v76 = 0;
  MemoryDescriptorList = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v85 = v13;
  v91 = v13;
  AssociatedIrp = 0LL;
  v70 = 0;
  v73 = 0;
  LOBYTE(v79) = 0;
  v14 = *(_QWORD *)(a1 + 184);
  v71 = v14 && (*(_QWORD *)(v14 + 32) != -1LL || *(_QWORD *)(v14 + 72) != -1LL);
  v75 = 0;
  v74 = 0;
  v84 = 0;
  v77 = a5;
  v69 = *(_BYTE *)(a1 + 12) & 1;
  if ( NtfsDiskAccountingEnabled )
    NtfsUpdateReadWriteDiskCounters(a1, a2, a5);
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    v15 = *(_QWORD *)(a3 + 192);
    if ( a3 == *(_QWORD *)(v15 + 72)
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    {
      McTemplateU0ppd_EtwWriteTransfer(v12, &deviosup_c10134, v15, a4, a5);
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v79 = v6;
      if ( (dword_1400999B8 & 0x200000) != 0 )
      {
        LOBYTE(v79) = 12;
      }
      else if ( a3 == *(_QWORD *)(v13 + 64) && (*(_DWORD *)(v13 + 4) & 0x1000) != 0 )
      {
        v16 = 8;
        if ( (unsigned __int8)LfsCheckWriteThroughIo(*(_QWORD *)(v13 + 232), a2, v15, a4) )
          v16 = 12;
        v79 = v16;
      }
    }
    v17 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 184) + 328LL);
    if ( v17 && ((v17->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v17 + 15)) )
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
  }
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 256) == 128
    && (*(_WORD *)(a3 + 460) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 504)
    && *(_QWORD *)(a3 + 632) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC27F1u);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 796657LL);
  }
  v18 = NtfsAllocateFromPerProcessorLookasideList(NtfsCompressCtxLookasideList);
  v19 = (__int64)v18;
  v87 = v18;
  if ( !v69 )
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v18;
  memset(v18, 0, 0xB8uLL);
  memset(v92, 0, sizeof(v92));
  *(_QWORD *)(v19 + 80) = v92;
  *(_DWORD *)(v19 + 88) = 8;
  v20 = (*(_DWORD *)(a3 + 448) || (*(_WORD *)(a3 + 460) & 0x80FF) != 0)
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 184) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL) + 64LL));
  *(_BYTE *)(v19 + 104) = v20;
  v22 = *(_BYTE *)(a1 + 28) == 4
     && v69
     && (v21 = *(_WORD *)(a3 + 460), (v21 & 0x80FF) != 0)
     && ((dword_1400999B8 & 0x100) == 0 || !(_BYTE)v21)
     && *(_QWORD *)(a3 + 16)
     && !v71
     && (*(_DWORD *)(a1 + 16) & 0x40000) == 0;
  *(_BYTE *)(v19 + 105) = v22;
  v23 = *(_BYTE *)(a1 + 28) == 4
     && *(_BYTE *)(a3 + 460)
     && (*(_DWORD *)(a3 + 200) & 0x80000) != 0
     && ((dword_1400999B8 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(a3 + 184)) <= qword_140099D98);
  *(_BYTE *)(v19 + 106) = v23;
  v24 = *(_BYTE *)(a1 + 28);
  if ( v24 == 4 && *(_DWORD *)(a3 + 452) )
    goto LABEL_66;
  if ( v24 == 3 )
  {
    if ( !*(_BYTE *)(a3 + 460) || !*(_DWORD *)(a3 + 452) )
    {
      v25 = a6;
      if ( *(_QWORD *)(a3 + 504) && *(_DWORD *)(a3 + 256) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 200) >= 0 )
      {
        v26 = 1;
        goto LABEL_69;
      }
      goto LABEL_68;
    }
LABEL_66:
    v25 = a6;
    v26 = 1;
    goto LABEL_69;
  }
  v25 = a6;
LABEL_68:
  v26 = 0;
LABEL_69:
  *(_BYTE *)(v19 + 108) = v26;
  *(_DWORD *)(a2 + 24) = 0;
  if ( (v25 & 4) == 0
    && *(_BYTE *)(a1 + 28) == 4
    && *(_DWORD *)(a3 + 452)
    && *(_BYTE *)(a3 + 460)
    && (*(_DWORD *)(a3 + 512) & 0x4000) == 0
    && (a2 == *(_QWORD *)(a1 + 104) || (v11 = v80, *(_QWORD *)(*(_QWORD *)(a3 + 288) + 24LL))) )
  {
    if ( !*(_QWORD *)(a3 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)&unk_1400650A0, 0LL);
      if ( !*(_DWORD *)(a3 + 208) && !*(_DWORD *)(*(_QWORD *)(a3 + 184) + 268LL) )
        NtfsAddScbToFspClose(a1, (_QWORD *)a3, 1, 0, 0LL);
    }
    v27 = v82;
    MemoryDescriptorList = NtfsLockFileRange(a1, a3, v82, v11);
  }
  else
  {
    v27 = v82;
  }
  if ( *(_BYTE *)(a1 + 28) != 3 || (v28 = *(_DWORD *)(a1 + 16), v75 = 1073741877, (v28 & 0x40) == 0) )
    v75 = 0;
  *(_DWORD *)(a2 + 48) = v75;
  *(_QWORD *)v19 = v27;
  *(_DWORD *)(v19 + 8) = v11;
  *(_QWORD *)(v19 + 16) = v27;
  *(_QWORD *)(v19 + 24) = v27 + v11;
  v29 = v85;
  while ( 1 )
  {
    v30 = *(_QWORD *)(v19 + 24);
    v31 = *(_QWORD *)(v19 + 16);
    if ( v30 <= v31 )
      break;
    v32 = v30 - v31;
    if ( v32 > 0x100000000LL - (unsigned int)(2 * *(_DWORD *)(v29 + 4808)) )
    {
      LODWORD(v32) = -2 * *(_DWORD *)(v29 + 4808);
      v80 = v32;
      if ( (unsigned int)Feature_2893178168__private_IsEnabledDeviceUsageNoInline() && !v69 )
        **(_DWORD **)(a1 + 200) |= 0x2000u;
    }
    else
    {
      v80 = v32;
    }
    v73 = 0;
    LODWORD(v67) = v32;
    v81 = NtfsPrepareBuffers(a1, a2, a3, *(_QWORD *)(v19 + 16), v67, a6, (int *)&v72, v19);
    v70 = 1;
    v33 = *(_QWORD *)(v19 + 16) + (unsigned int)v81;
    v34 = *(_QWORD *)(v19 + 24);
    v85 = v34;
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    {
      LODWORD(v82) = HIDWORD(KeGetPcr()[1].LockArray);
      v35 = (_QWORD *)(*(_QWORD *)(v29 + 808) + 704LL * ((unsigned int)v82 % NtfsNumberProcessors));
      if ( *(_DWORD *)(a3 + 256) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) != 0 )
      {
        if ( a3 != *(_QWORD *)(v29 + 64) )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
            v35[12] += v72;
          else
            v35[9] += v72;
        }
      }
      else if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v35[6] += v72;
      }
      else
      {
        v35[3] += v72;
      }
    }
    if ( !v69 )
    {
      if ( v33 >= v34 )
      {
        if ( v72 || AssociatedIrp )
        {
          v39 = *(_QWORD *)(a1 + 200);
          if ( (*(_BYTE *)(v39 + 48) & 3) == 0 && (*(_DWORD *)v39 & 0x10000) == 0 )
          {
            IoGetIoPriorityHint((PIRP)a2);
            v40 = *(_QWORD *)(a1 + 200);
            v41 = (void *)(*(_QWORD *)(v40 + 48) | 3LL);
            *(_QWORD *)(v40 + 48) = v41;
            v42 = *(struct _ERESOURCE **)(v40 + 40);
            if ( v42 )
              ExSetResourceOwnerPointerEx(v42, v41, 1u);
            if ( (struct _KTHREAD *)qword_140099BC0 == KeGetCurrentThread() )
            {
              qword_140099BC0 = *(_QWORD *)(v40 + 48);
            }
            else if ( *(struct _KTHREAD **)(*(_QWORD *)(v29 + 5512) + 8LL) == KeGetCurrentThread() )
            {
              *(_QWORD *)(*(_QWORD *)(v29 + 5512) + 8LL) = *(_QWORD *)(v40 + 48);
            }
            v34 = v85;
          }
        }
      }
      else if ( !AssociatedIrp )
      {
        AssociatedIrp = IoMakeAssociatedIrpEx(
                          a2,
                          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL),
                          (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v29 + 224) + 76LL) + 1));
        if ( !AssociatedIrp )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2920u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796960LL);
        }
        v36 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL);
        v37 = AssociatedIrp;
        v38 = *(_QWORD *)(AssociatedIrp + 184);
        *(_QWORD *)(v38 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v38 - 8) = v36;
        *(_BYTE *)(v38 - 69) = 0;
        *(_BYTE *)(v38 - 69) = 64;
        *(_BYTE *)(v38 - 69) = -64;
        *(_BYTE *)(v38 - 69) = -32;
        --*(_BYTE *)(v37 + 67);
        *(_QWORD *)(v37 + 184) -= 72LL;
        NtfsPreProcessIo(a1, a2, 1u);
      }
    }
    if ( v72 )
    {
      v43 = *(_DWORD **)(a1 + 200);
      if ( v43 && (*v43 & 0x1000) != 0 )
        v44 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v29 + 11784) + 48LL);
      else
        v44 = *(_DEVICE_OBJECT **)(v29 + 224);
      NtfsMultipleAsync(a1, v44, a3, a2, v72, *(_QWORD *)(v19 + 80));
      v73 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v45 = 0LL;
        v46 = v81;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v45 = (unsigned int)v81;
          v46 = 0;
        }
        FsRtlUpdateDiskCounters(v46, v45);
      }
      if ( !v69 )
      {
        if ( v33 >= v34 )
          goto LABEL_129;
LABEL_158:
        if ( !v69 )
          goto LABEL_171;
        goto LABEL_159;
      }
      NtfsWaitOnIo(a1, (_IRP *)a2, a3);
      if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v72 == 1 )
      {
        v48 = **(_DWORD **)(v19 + 80);
        if ( v48 )
        {
          NtfsRestoreMdl(a1, *(_QWORD *)(a2 + 8), v48);
          v70 = 0;
        }
      }
      v49 = *(_DWORD *)(a2 + 48);
      v50 = (unsigned int)(v49 + 1073741662) <= 1
         || v49 == -1073741643
         || (unsigned int)(v49 + 1073741806) <= 2
         || v49 == -2147483626;
      if ( !v50
        || ((v51 = *(struct _KTHREAD **)(a2 + 152)) == 0LL || !IoGetDeviceToVerify(v51)
          ? (CurrentThread = KeGetCurrentThread())
          : (CurrentThread = *(struct _KTHREAD **)(a2 + 152)),
            IoSetDeviceToVerify(CurrentThread, 0LL),
            v49 = *(_DWORD *)(a2 + 48),
            v49 != -2147483626) )
      {
        if ( (v49 <= -1 || (unsigned int)(v49 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 28) != 4 || a2 == *(_QWORD *)(a1 + 104)) )
        {
          NtfsFixDataError(a1, a3, a2, *(_QWORD *)(v19 + 16), v81, v79, a6);
        }
        goto LABEL_158;
      }
      v88 = 0;
      if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        ClearFlagInterlocked((unsigned int *)(v29 + 4), 65537);
        SetFlagInterlocked(v66, 0x8000000u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000098, 0xC2A38u);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 797240LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 248) + 16LL) + 48LL) &= ~2u;
      *(_DWORD *)(a2 + 48) = v75;
      v53 = *(_DWORD *)(v19 + 72);
      *(_DWORD *)(v19 + 68) = v53;
      if ( *(_BYTE *)(a1 + 28) == 4 && *(_QWORD *)(a1 + 104) == a2 && !v53 && *(_BYTE *)(v19 + 108) )
        *(_BYTE *)(v19 + 109) = 0;
    }
    else
    {
      if ( v33 < v34 )
        goto LABEL_158;
      if ( AssociatedIrp )
      {
LABEL_129:
        v76 = 259;
        v47 = v77;
        goto LABEL_195;
      }
      v69 = 1;
LABEL_159:
      if ( *(int *)(a2 + 48) < 0 )
        break;
      if ( *(_BYTE *)(v19 + 108) )
      {
        v54 = NtfsFinishBuffers(a1, v81, v72, v19);
        if ( v54 < 0 )
          *(_DWORD *)(a2 + 48) = v54;
      }
      v55 = *(_DWORD *)(a2 + 48);
      if ( v55 < 0 || v33 >= v34 )
        break;
      if ( v74 )
      {
        *(_DWORD *)(a2 + 48) = v84;
        IoSetMasterIrpStatus(a2, (unsigned int)v55);
      }
      else
      {
        v74 = 1;
        v84 = v55;
      }
LABEL_171:
      v56 = (unsigned int)v81 + *(_QWORD *)(v19 + 16);
      *(_QWORD *)(v19 + 16) = v56;
      if ( v56 > *(_QWORD *)v19 )
      {
        v57 = v56 - *(_QWORD *)v19;
        if ( v57 >= *(_DWORD *)(v19 + 8) )
          v57 = *(_DWORD *)(v19 + 8);
        *(_DWORD *)(v19 + 64) = v57;
      }
    }
  }
  v58 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v58 <= 0x40000009 || v58 >= 1073741836) && (*(_DWORD *)(a3 + 512) & 8) != 0 )
  {
    v47 = v77;
    if ( *(_BYTE *)(a1 + 28) == 3
      && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, a2, 0, 0, v77, *(_QWORD *)(v19 + 16)) )
    {
      NtfsFixDataError(a1, a3, a2, *(_QWORD *)(v19 + 16), v47, v79, a6);
    }
  }
  else
  {
    v47 = v77;
  }
  v59 = *(_DWORD *)(a2 + 48);
  if ( NtfsStatusDebugFlags
    && v59
    && v59 != 294
    && v59 - 298 > 1
    && v59 < 0xFFFFFFED
    && v59 != -1073741802
    && v59 + 2147483643 > 1
    && v59 != -1073741807
    && v59 != 259
    && v59 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v59, 0xC2B02u);
  }
  v76 = *(_DWORD *)(a2 + 48);
LABEL_195:
  if ( AssociatedIrp )
  {
    v60 = v75;
    if ( NtfsStatusDebugFlags
      && v75
      && v75 != 294
      && v75 - 298 > 1
      && v75 < 0xFFFFFFED
      && v75 != -1073741802
      && v75 + 2147483643 > 1
      && v75 != -1073741807
      && v75 != 259
      && v75 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v75, 0xC2B49u);
    }
    v68 = v60 >= 0;
    v61 = v60;
    v62 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v61, 1u, v68);
    if ( a1 && *(_QWORD *)(a1 + 104) == v62 )
      *(_QWORD *)(a1 + 104) = 0LL;
  }
  if ( v70 )
  {
    if ( v69 )
    {
      if ( v72 == 1 && (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 )
      {
        v63 = **(_DWORD **)(v19 + 80);
        if ( v63 )
          NtfsRestoreMdl(a1, *(_QWORD *)(a2 + 8), v63);
      }
    }
  }
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v71 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v76 != 259 )
  {
    NtfsDeallocateCompressionBuffer(a1, a2, v19, 0);
    NtfsFreeToPerProcessorLookasideList(NtfsCompressCtxLookasideList, v19);
  }
  if ( v69 && v76 >= 0 )
    *(_QWORD *)(a2 + 56) = v47;
  v64 = v76;
  if ( NtfsStatusDebugFlags
    && v76
    && v76 != 294
    && (unsigned int)(v76 - 298) > 1
    && (unsigned int)v76 < 0xFFFFFFED
    && v76 != -1073741802
    && (unsigned int)(v76 + 2147483643) > 1
    && v76 != -1073741807
    && v76 != 259
    && v76 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v76, 0xC2BCEu);
  }
  return v64;
}
