/*
 * XREFs of NtfsNonCachedIo
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsIssueBypassIo
 *     NtfsNonCachedNonAlignedIo
 *     NtfsNonCachedUsaWrite
 *     NtfsReadRawEncrypted
 *     NtfsWriteBytes
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     Feature_2893178168__private_IsEnabledDeviceUsageNoInline
 *     LfsCheckWriteThroughIo
 *     McTemplateU0ppd_EtwWriteTransfer
 *     memset
 *     NtfsAddScbToFspClose
 *     NtfsAllocateFromPerProcessorLookasideList
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeallocateCompressionBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFreeMdl
 *     NtfsFreeToPerProcessorLookasideList
 *     NtfsGetAttributeListSize
 *     NtfsLockFileRange
 *     NtfsMultipleAsync
 *     NtfsPerformVerifyOperation
 *     NtfsPrepareBuffers
 *     NtfsPreProcessIo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseDelayedAllocation
 *     NtfsRestoreMdl
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateReadWriteDiskCounters
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, unsigned int a5, int a6)
{
  int v6; // r13d
  ULONG v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // r13
  _QWORD *v19; // rax
  __int64 v20; // r14
  __int64 v21; // r9
  bool v22; // al
  __int16 v23; // cx
  bool v24; // al
  bool v25; // al
  char v26; // al
  char v27; // dl
  char v28; // al
  LARGE_INTEGER v29; // rsi
  int v30; // eax
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rsi
  __int64 v34; // r12
  __int64 v35; // rsi
  _QWORD *v36; // rdx
  void *v37; // rcx
  PIRP v38; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v40; // rcx
  __int64 v41; // rsi
  void *v42; // rdx
  _ERESOURCE *v43; // rcx
  _DWORD *v44; // rax
  _DEVICE_OBJECT *v45; // rdx
  ULONG64 v46; // rdx
  unsigned int v47; // r8d
  unsigned int v48; // r12d
  unsigned int v49; // r8d
  int v50; // ecx
  bool v51; // al
  _KTHREAD *v52; // rcx
  _KTHREAD *CurrentThread; // rcx
  int v54; // eax
  int v55; // eax
  NTSTATUS v56; // ecx
  __int64 v57; // rdx
  unsigned int v58; // edx
  int v59; // eax
  unsigned int v60; // edx
  unsigned int v61; // esi
  __int64 v62; // r8
  PIRP v63; // rsi
  unsigned int v64; // r8d
  unsigned int v65; // ebx
  unsigned int *v67; // rcx
  __int64 v68; // r9
  __int64 v69; // rsi
  unsigned int v70; // edi
  PIRP v71; // rbx
  size_t v72; // [rsp+68h] [rbp-178h]
  BOOL v73; // [rsp+68h] [rbp-178h]
  char v74; // [rsp+88h] [rbp-158h]
  char v75; // [rsp+89h] [rbp-157h]
  bool v76; // [rsp+8Ah] [rbp-156h]
  unsigned int v77; // [rsp+8Ch] [rbp-154h] BYREF
  char v78; // [rsp+90h] [rbp-150h]
  char v79; // [rsp+91h] [rbp-14Fh]
  unsigned int v80; // [rsp+94h] [rbp-14Ch]
  signed int v81; // [rsp+98h] [rbp-148h]
  ULONG v82; // [rsp+9Ch] [rbp-144h]
  PIRP AssociatedIrp; // [rsp+A0h] [rbp-140h]
  int v84; // [rsp+A8h] [rbp-138h]
  unsigned int v85; // [rsp+B0h] [rbp-130h]
  ULONG64 BytesWritten; // [rsp+B8h] [rbp-128h]
  LARGE_INTEGER v87; // [rsp+C0h] [rbp-120h]
  PIRP Irp; // [rsp+C8h] [rbp-118h]
  NTSTATUS v89; // [rsp+D0h] [rbp-110h]
  __int64 v90; // [rsp+D8h] [rbp-108h]
  __int64 v91; // [rsp+E0h] [rbp-100h]
  _QWORD *v92; // [rsp+E8h] [rbp-F8h]
  int v93; // [rsp+F0h] [rbp-F0h] BYREF
  PMDL MemoryDescriptorList; // [rsp+F8h] [rbp-E8h]
  __int64 v95; // [rsp+100h] [rbp-E0h]
  __int64 v96; // [rsp+108h] [rbp-D8h]
  _OWORD v97[8]; // [rsp+118h] [rbp-C8h] BYREF

  v87 = a4;
  v91 = a1;
  Irp = (PIRP)a2;
  v95 = a3;
  v11 = a5;
  v85 = a5;
  v12 = 0LL;
  v77 = 0;
  v81 = 0;
  MemoryDescriptorList = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v90 = v13;
  v96 = v13;
  AssociatedIrp = 0LL;
  v75 = 0;
  v78 = 0;
  LOBYTE(v84) = 0;
  v14 = *(_QWORD *)(a1 + 184);
  v76 = v14 && (*(_QWORD *)(v14 + 32) != -1LL || *(_QWORD *)(v14 + 72) != -1LL);
  v80 = 0;
  v79 = 0;
  v89 = 0;
  v82 = a5;
  v74 = *(_BYTE *)(a1 + 12) & 1;
  if ( NtfsDiskAccountingEnabled )
  {
    NtfsUpdateReadWriteDiskCounters(a1, a2, a5);
  }
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    v15 = *(_QWORD *)(a3 + 192);
    if ( a3 == *(_QWORD *)(v15 + 72)
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    {
      McTemplateU0ppd_EtwWriteTransfer(v12, &deviosup_c10134, v15, a4.QuadPart, a5);
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v84 = v6;
      if ( (dword_1400999B8 & 0x200000) != 0 )
      {
        LOBYTE(v84) = 12;
      }
      else if ( a3 == *(_QWORD *)(v13 + 64) && (*(_DWORD *)(v13 + 4) & 0x1000) != 0 )
      {
        v16 = 8;
        if ( LfsCheckWriteThroughIo(*(_QWORD *)(v13 + 232)) )
        {
          v16 = 12;
        }
        v84 = v16;
      }
    }
    v17 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL);
    if ( v17 && ((*(_DWORD *)(v17 + 4) & 1) != 0 || !ClfsLsnInvalid((const CLFS_LSN *)(v17 + 120))) )
    {
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
    }
  }
  v18 = 0x4000LL;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 256) == 128
    && (*(_WORD *)(a3 + 460) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 504)
    && *(_QWORD *)(a3 + 632) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000810, 0xC27F1u);
    }
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 796657LL);
LABEL_240:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC2920u);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796960LL);
LABEL_243:
    ++NtfsVerifyNoncachedFail;
    ClearFlagInterlocked((unsigned int *)(v18 + 4), 65537);
    SetFlagInterlocked(v67, 0x8000000u);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000098, 0xC2A38u);
    }
    NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 797240LL);
    ++NtfsAsyncWaitConvertWithDummy;
    v69 = v91;
    **(_DWORD **)(v91 + 200) |= 0x40u;
    v70 = v80;
    if ( NtfsStatusDebugFlags
      && v80
      && v80 != 294
      && v80 - 298 > 1
      && v80 < 0xFFFFFFED
      && v80 != -1073741802
      && v80 + 2147483643 > 1
      && v80 != -1073741807
      && v80 != 259
      && v80 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v80, 0xC2B18u);
    }
    v71 = AssociatedIrp;
    LOBYTE(v68) = AssociatedIrp != 0LL;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v70, v68, (v70 & 0x80000000) == 0);
    if ( *(PIRP *)(v69 + 104) == v71 )
    {
      *(_QWORD *)(v69 + 104) = 0LL;
    }
    AssociatedIrp = 0LL;
    NtfsWaitOnIo(v69, Irp, v95);
    NtfsRaiseStatusInternal(v69, -1073741608, 0, 0, 797474LL);
    JUMPOUT(0x140215E82LL);
  }
  v19 = NtfsAllocateFromPerProcessorLookasideList(NtfsCompressCtxLookasideList);
  v20 = (__int64)v19;
  v92 = v19;
  if ( !v74 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v19;
  }
  memset(v19, 0, 0xB8uLL);
  memset(v97, 0, sizeof(v97));
  *(_QWORD *)(v20 + 80) = v97;
  *(_DWORD *)(v20 + 88) = 8;
  v22 = (*(_DWORD *)(a3 + 448) || (*(_WORD *)(a3 + 460) & 0x80FF) != 0)
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 184) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL) + 64LL));
  *(_BYTE *)(v20 + 104) = v22;
  v24 = *(_BYTE *)(a1 + 28) == 4
     && v74
     && (v23 = *(_WORD *)(a3 + 460), (v23 & 0x80FF) != 0)
     && ((dword_1400999B8 & 0x100) == 0 || !(_BYTE)v23)
     && *(_QWORD *)(a3 + 16)
     && !v76
     && (*(_DWORD *)(a1 + 16) & 0x40000) == 0;
  *(_BYTE *)(v20 + 105) = v24;
  v25 = *(_BYTE *)(a1 + 28) == 4
     && *(_BYTE *)(a3 + 460)
     && (*(_DWORD *)(a3 + 200) & 0x80000) != 0
     && ((dword_1400999B8 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(a3 + 184)) <= qword_140099D98);
  *(_BYTE *)(v20 + 106) = v25;
  v26 = *(_BYTE *)(a1 + 28);
  if ( v26 == 4 && *(_DWORD *)(a3 + 452) )
  {
    goto LABEL_66;
  }
  if ( v26 == 3 )
  {
    if ( !*(_BYTE *)(a3 + 460) || !*(_DWORD *)(a3 + 452) )
    {
      v27 = a6;
      if ( *(_QWORD *)(a3 + 504) && *(_DWORD *)(a3 + 256) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 200) >= 0 )
      {
        v28 = 1;
        goto LABEL_69;
      }
      goto LABEL_68;
    }
LABEL_66:
    v27 = a6;
    v28 = 1;
    goto LABEL_69;
  }
  v27 = a6;
LABEL_68:
  v28 = 0;
LABEL_69:
  *(_BYTE *)(v20 + 108) = v28;
  *(_DWORD *)(a2 + 24) = 0;
  if ( (v27 & 4) == 0
    && *(_BYTE *)(a1 + 28) == 4
    && *(_DWORD *)(a3 + 452)
    && *(_BYTE *)(a3 + 460)
    && (*(_DWORD *)(a3 + 512) & 0x4000) == 0
    && (a2 == *(_QWORD *)(a1 + 104) || (v11 = v85, *(_QWORD *)(*(_QWORD *)(a3 + 288) + 24LL))) )
  {
    if ( !*(_QWORD *)(a3 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)&unk_1400650A0, 0LL);
      if ( !*(_DWORD *)(a3 + 208) && !*(_DWORD *)(*(_QWORD *)(a3 + 184) + 268LL) )
      {
        NtfsAddScbToFspClose(a1, (_QWORD *)a3, 1, 0, 0LL);
      }
    }
    v29 = v87;
    MemoryDescriptorList = NtfsLockFileRange((_LIST_ENTRY *)a1, a3, v87, v11);
  }
  else
  {
    v29 = v87;
  }
  if ( *(_BYTE *)(a1 + 28) != 3 || (v30 = *(_DWORD *)(a1 + 16), v80 = 1073741877, (v30 & 0x40) == 0) )
  {
    v80 = 0;
  }
  *(_DWORD *)(a2 + 48) = v80;
  *(LARGE_INTEGER *)v20 = v29;
  *(_DWORD *)(v20 + 8) = v11;
  *(LARGE_INTEGER *)(v20 + 16) = v29;
  *(_QWORD *)(v20 + 24) = v29.QuadPart + v11;
  v18 = v90;
  while ( 1 )
  {
    v31 = *(_QWORD *)(v20 + 24);
    v32 = *(_QWORD *)(v20 + 16);
    if ( v31 <= v32 )
    {
      break;
    }
    v33 = v31 - v32;
    if ( v33 > 0x100000000LL - (unsigned int)(2 * *(_DWORD *)(v18 + 4808)) )
    {
      LODWORD(v33) = -2 * *(_DWORD *)(v18 + 4808);
      v85 = v33;
      if ( (unsigned int)Feature_2893178168__private_IsEnabledDeviceUsageNoInline() && !v74 )
      {
        **(_DWORD **)(a1 + 200) |= 0x2000u;
      }
    }
    else
    {
      v85 = v33;
    }
    v78 = 0;
    LODWORD(v72) = v33;
    LODWORD(BytesWritten) = NtfsPrepareBuffers(a1, (_IRP *)a2, a3, *(_QWORD *)(v20 + 16), v72, a6, (int *)&v77, v20);
    v75 = 1;
    v34 = *(_QWORD *)(v20 + 16) + (unsigned int)BytesWritten;
    v35 = *(_QWORD *)(v20 + 24);
    v90 = v35;
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    {
      v87.LowPart = HIDWORD(KeGetPcr()[1].LockArray);
      v36 = (_QWORD *)(*(_QWORD *)(v18 + 808) + 704LL * (v87.LowPart % NtfsNumberProcessors));
      if ( *(_DWORD *)(a3 + 256) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) != 0 )
      {
        if ( a3 != *(_QWORD *)(v18 + 64) )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
          {
            v36[12] += v77;
          }
          else
          {
            v36[9] += v77;
          }
        }
      }
      else if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v36[6] += v77;
      }
      else
      {
        v36[3] += v77;
      }
    }
    if ( !v74 )
    {
      if ( v34 >= v35 )
      {
        if ( v77 || AssociatedIrp )
        {
          v40 = *(_QWORD *)(a1 + 200);
          if ( (*(_BYTE *)(v40 + 48) & 3) == 0 && (*(_DWORD *)v40 & 0x10000) == 0 )
          {
            IoGetIoPriorityHint((PIRP)a2);
            v41 = *(_QWORD *)(a1 + 200);
            v42 = (void *)(*(_QWORD *)(v41 + 48) | 3LL);
            *(_QWORD *)(v41 + 48) = v42;
            v43 = *(_ERESOURCE **)(v41 + 40);
            if ( v43 )
            {
              ExSetResourceOwnerPointerEx(v43, v42, 1u);
            }
            if ( (struct _KTHREAD *)qword_140099BC0 == KeGetCurrentThread() )
            {
              qword_140099BC0 = *(_QWORD *)(v41 + 48);
            }
            else if ( *(struct _KTHREAD **)(*(_QWORD *)(v18 + 5512) + 8LL) == KeGetCurrentThread() )
            {
              *(_QWORD *)(*(_QWORD *)(v18 + 5512) + 8LL) = *(_QWORD *)(v41 + 48);
            }
            v35 = v90;
          }
        }
      }
      else if ( !AssociatedIrp )
      {
        AssociatedIrp = IoMakeAssociatedIrpEx(
                          (PIRP)a2,
                          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 184) + 40LL),
                          *(_BYTE *)(*(_QWORD *)(v18 + 224) + 76LL) + 1);
        if ( !AssociatedIrp )
        {
          goto LABEL_240;
        }
        v37 = *(void **)(*(_QWORD *)(a1 + 200) + 88LL);
        v38 = AssociatedIrp;
        CurrentStackLocation = AssociatedIrp->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAssociatedIrpCompletionRoutine;
        CurrentStackLocation[-1].Context = v37;
        CurrentStackLocation[-1].Control = 0;
        CurrentStackLocation[-1].Control = 64;
        CurrentStackLocation[-1].Control = -64;
        CurrentStackLocation[-1].Control = -32;
        --v38->CurrentLocation;
        --v38->Tail.Overlay.CurrentStackLocation;
        NtfsPreProcessIo(a1, a2, 1u);
      }
    }
    if ( v77 )
    {
      v44 = *(_DWORD **)(a1 + 200);
      if ( v44 && (*v44 & 0x1000) != 0 )
      {
        v45 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v18 + 11784) + 48LL);
      }
      else
      {
        v45 = *(_DEVICE_OBJECT **)(v18 + 224);
      }
      NtfsMultipleAsync(a1, v45, a3, a2, v77, *(_QWORD *)(v20 + 80));
      v78 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v46 = 0LL;
        v47 = BytesWritten;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v46 = (unsigned int)BytesWritten;
          v47 = 0;
        }
        FsRtlUpdateDiskCounters(v47, v46);
      }
      if ( !v74 )
      {
        if ( v34 >= v35 )
        {
          goto LABEL_129;
        }
LABEL_158:
        if ( !v74 )
        {
          goto LABEL_171;
        }
        goto LABEL_159;
      }
      NtfsWaitOnIo(a1, (_IRP *)a2, a3);
      if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v77 == 1 )
      {
        v49 = **(_DWORD **)(v20 + 80);
        if ( v49 )
        {
          NtfsRestoreMdl(a1, *(_QWORD *)(a2 + 8), v49);
          v75 = 0;
        }
      }
      v50 = *(_DWORD *)(a2 + 48);
      v51 = (unsigned int)(v50 + 1073741662) <= 1
         || v50 == -1073741643
         || (unsigned int)(v50 + 1073741806) <= 2
         || v50 == -2147483626;
      if ( !v51
        || ((v52 = *(_KTHREAD **)(a2 + 152)) == 0LL || !IoGetDeviceToVerify(v52)
          ? (CurrentThread = KeGetCurrentThread())
          : (CurrentThread = *(_KTHREAD **)(a2 + 152)),
            IoSetDeviceToVerify(CurrentThread, 0LL),
            v50 = *(_DWORD *)(a2 + 48),
            v50 != -2147483626) )
      {
        if ( (v50 <= -1 || (unsigned int)(v50 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 28) != 4 || a2 == *(_QWORD *)(a1 + 104)) )
        {
          NtfsFixDataError(a1, a3, (_IRP *)a2, *(_QWORD *)(v20 + 16), BytesWritten, v84, a6);
        }
        goto LABEL_158;
      }
      v93 = 0;
      if ( (int)NtfsPerformVerifyOperation(a1, v18, &v93) < 0 )
      {
        goto LABEL_243;
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 248) + 16LL) + 48LL) &= ~2u;
      *(_DWORD *)(a2 + 48) = v80;
      v54 = *(_DWORD *)(v20 + 72);
      *(_DWORD *)(v20 + 68) = v54;
      if ( *(_BYTE *)(a1 + 28) == 4 && *(_QWORD *)(a1 + 104) == a2 && !v54 && *(_BYTE *)(v20 + 108) )
      {
        *(_BYTE *)(v20 + 109) = 0;
      }
    }
    else
    {
      if ( v34 < v35 )
      {
        goto LABEL_158;
      }
      if ( AssociatedIrp )
      {
LABEL_129:
        v81 = 259;
        v48 = v82;
        goto LABEL_195;
      }
      v74 = 1;
LABEL_159:
      if ( *(int *)(a2 + 48) < 0 )
      {
        break;
      }
      if ( *(_BYTE *)(v20 + 108) )
      {
        v55 = NtfsFinishBuffers(a1, a2, a3, *(_QWORD *)(v20 + 16), BytesWritten, v77, v20);
        if ( v55 < 0 )
        {
          *(_DWORD *)(a2 + 48) = v55;
        }
      }
      v56 = *(_DWORD *)(a2 + 48);
      if ( v56 < 0 || v34 >= v35 )
      {
        break;
      }
      if ( v79 )
      {
        *(_DWORD *)(a2 + 48) = v89;
        IoSetMasterIrpStatus((PIRP)a2, v56);
      }
      else
      {
        v79 = 1;
        v89 = v56;
      }
LABEL_171:
      v57 = (unsigned int)BytesWritten + *(_QWORD *)(v20 + 16);
      *(_QWORD *)(v20 + 16) = v57;
      if ( v57 > *(_QWORD *)v20 )
      {
        v58 = v57 - *(_QWORD *)v20;
        if ( v58 >= *(_DWORD *)(v20 + 8) )
        {
          v58 = *(_DWORD *)(v20 + 8);
        }
        *(_DWORD *)(v20 + 64) = v58;
      }
    }
  }
  v59 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v59 <= 0x40000009 || v59 >= 1073741836) && (*(_DWORD *)(a3 + 512) & 8) != 0 )
  {
    v48 = v82;
    if ( *(_BYTE *)(a1 + 28) == 3 && !NtfsVerifyAndRevertUsaBlock(a1, a3, a2, 0LL, 0, v82, *(_QWORD *)(v20 + 16)) )
    {
      NtfsFixDataError(a1, a3, (_IRP *)a2, *(_QWORD *)(v20 + 16), v48, v84, a6);
    }
  }
  else
  {
    v48 = v82;
  }
  v60 = *(_DWORD *)(a2 + 48);
  if ( NtfsStatusDebugFlags
    && v60
    && v60 != 294
    && v60 - 298 > 1
    && v60 < 0xFFFFFFED
    && v60 != -1073741802
    && v60 + 2147483643 > 1
    && v60 != -1073741807
    && v60 != 259
    && v60 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v60, 0xC2B02u);
  }
  v81 = *(_DWORD *)(a2 + 48);
LABEL_195:
  if ( AssociatedIrp )
  {
    v61 = v80;
    if ( NtfsStatusDebugFlags
      && v80
      && v80 != 294
      && v80 - 298 > 1
      && v80 < 0xFFFFFFED
      && v80 != -1073741802
      && v80 + 2147483643 > 1
      && v80 != -1073741807
      && v80 != 259
      && v80 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v80, 0xC2B49u);
    }
    v73 = (v61 & 0x80000000) == 0;
    LOBYTE(v21) = 1;
    v62 = v61;
    v63 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v62, v21, v73);
    if ( a1 && *(PIRP *)(a1 + 104) == v63 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  if ( v75 )
  {
    if ( v74 )
    {
      if ( v77 == 1 && (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 )
      {
        v64 = **(_DWORD **)(v20 + 80);
        if ( v64 )
        {
          NtfsRestoreMdl(a1, *(_QWORD *)(a2 + 8), v64);
        }
      }
    }
  }
  if ( MemoryDescriptorList )
  {
    NtfsFreeMdl(MemoryDescriptorList);
  }
  if ( !v76 )
  {
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  if ( v81 != 259 )
  {
    NtfsDeallocateCompressionBuffer(a1, a2, v20, 0);
    NtfsFreeToPerProcessorLookasideList(NtfsCompressCtxLookasideList, v20);
  }
  if ( v74 && v81 >= 0 )
  {
    *(_QWORD *)(a2 + 56) = v48;
  }
  v65 = v81;
  if ( NtfsStatusDebugFlags
    && v81
    && v81 != 294
    && (unsigned int)(v81 - 298) > 1
    && (unsigned int)v81 < 0xFFFFFFED
    && v81 != -1073741802
    && (unsigned int)(v81 + 2147483643) > 1
    && v81 != -1073741807
    && v81 != 259
    && v81 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v81, 0xC2BCEu);
  }
  return v65;
}
