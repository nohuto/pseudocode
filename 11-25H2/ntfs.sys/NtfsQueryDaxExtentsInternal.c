/*
 * XREFs of NtfsQueryDaxExtentsInternal
 * Callers:
 *     NtfsQueryDirectAccessExtents
 * Callees:
 *     FsLibGetAddressRangesForVolumeExtents
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0dddi_EtwWriteTransfer
 *     McTemplateU0ddi_EtwWriteTransfer
 *     McTemplateU0idd_EtwWriteTransfer
 *     McTemplateU0iiiiiii_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0piiiii_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memset
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetIoAtEof
 *     NtfsInitializeIoContext
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateScbFromAttribute
 *     NtfsZeroData
 */

__int64 __fastcall NtfsQueryDaxExtentsInternal(
        __int64 a1,
        _FILE_OBJECT *a2,
        unsigned __int64 a3,
        __int64 *a4,
        int a5,
        _DWORD *a6,
        __int64 *a7,
        _BYTE *a8)
{
  __int64 v11; // r15
  unsigned int v12; // ecx
  unsigned int v13; // edx
  _DWORD *PoolWithTag; // r14
  __int64 v16; // rcx
  char v17; // al
  int v18; // eax
  int v19; // ebx
  unsigned int v20; // r8d
  signed int v21; // eax
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r14
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r8
  LONGLONG v29; // r12
  __int64 v30; // r15
  __int64 v31; // rbx
  __int64 *v32; // r11
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // r15
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r10
  __int64 v39; // r14
  LONGLONG v40; // rbx
  __int64 v41; // r9
  char v42; // r10
  LONGLONG v43; // r12
  _DWORD *v44; // r11
  int v45; // ebx
  __int64 v46; // r9
  LONGLONG v47; // rdx
  __int64 v48; // r14
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // r8d
  bool v52; // sf
  unsigned int v53; // r15d
  __int64 v54; // rax
  __int64 v55; // rcx
  _DWORD *v56; // r8
  unsigned int v57; // r9d
  int v58; // r9d
  const EVENT_DESCRIPTOR *v59; // rdx
  unsigned int i; // r14d
  char *v61; // r12
  __int64 v62; // r14
  _DWORD *v63; // rcx
  unsigned int v64; // r9d
  __int64 v65; // r8
  unsigned int j; // edx
  __int64 v67; // rcx
  _DWORD *v68; // r15
  __int64 v69; // rcx
  int v70; // eax
  char v71; // [rsp+50h] [rbp-198h]
  char v72; // [rsp+52h] [rbp-196h] BYREF
  char v73; // [rsp+53h] [rbp-195h]
  char v74; // [rsp+54h] [rbp-194h]
  signed int IoAtEof; // [rsp+58h] [rbp-190h]
  char v76; // [rsp+5Ch] [rbp-18Ch]
  unsigned int v77; // [rsp+60h] [rbp-188h]
  LONGLONG v78; // [rsp+68h] [rbp-180h] BYREF
  _DWORD *v79; // [rsp+70h] [rbp-178h]
  __int64 v80; // [rsp+78h] [rbp-170h]
  __int64 v81; // [rsp+80h] [rbp-168h]
  int v82; // [rsp+88h] [rbp-160h]
  unsigned int v83; // [rsp+8Ch] [rbp-15Ch]
  unsigned int v84; // [rsp+90h] [rbp-158h]
  __int64 v85; // [rsp+98h] [rbp-150h]
  LONGLONG v86; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-140h]
  LONGLONG v88; // [rsp+B0h] [rbp-138h]
  __int64 v89; // [rsp+B8h] [rbp-130h]
  __int64 v90; // [rsp+C0h] [rbp-128h]
  __int64 v91; // [rsp+C8h] [rbp-120h]
  __int64 v92; // [rsp+D0h] [rbp-118h]
  __int64 v93; // [rsp+D8h] [rbp-110h]
  __int64 v94; // [rsp+E0h] [rbp-108h]
  __int64 v95[12]; // [rsp+F0h] [rbp-F8h] BYREF
  _OWORD v96[9]; // [rsp+150h] [rbp-98h] BYREF

  v86 = 0LL;
  v78 = 0LL;
  v73 = 0;
  v71 = 0;
  v72 = 0;
  memset(v95, 0, 0x58uLL);
  v74 = 0;
  memset(v96, 0, 0x5CuLL);
  v80 = *(_QWORD *)(a3 + 192);
  v11 = *(_QWORD *)(a3 + 184);
  v81 = v11;
  v12 = (unsigned int)(a5 - 8) >> 4;
  v77 = v12;
  v13 = 48;
  v89 = 48LL;
  if ( 16 * (unsigned __int64)v12 + 56 >= 0x30 )
  {
    v13 = 16 * v12 + 56;
    v89 = v13;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v13, 'DFtN');
  v79 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC62DBu);
    }
    return 3221225626LL;
  }
  if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)7 )
  {
    v17 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, 1u);
LABEL_11:
    v73 = v17;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v11 + 8) != 2 )
  {
    v17 = NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
    goto LABEL_11;
  }
LABEL_12:
  v18 = *(_DWORD *)(a3 + 512);
  if ( (v18 & 0x4000000) != 0 )
  {
    v19 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      IoAtEof = v19;
      goto LABEL_166;
    }
    v20 = 811795;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    goto LABEL_16;
  }
  if ( (v18 & 0x40) != 0 )
  {
    v19 = -1073741533;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_16;
    }
    v20 = 811801;
    goto LABEL_15;
  }
  if ( (v18 & 0x10000) != 0 )
  {
    v21 = -1073741202;
  }
  else
  {
    v21 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  IoAtEof = v21;
  if ( v21 < 0 )
  {
    v19 = IoAtEof;
    if ( NtfsStatusDebugFlags && (unsigned int)(IoAtEof + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC631Fu);
    }
    goto LABEL_166;
  }
  v16 = 16639LL;
  if ( (*(_WORD *)(a3 + 460) & 0x40FF) != 0 || (v22 = *(_DWORD *)(a3 + 200), (v22 & 8) != 0) )
  {
    v19 = -1073741637;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_16;
    }
    v20 = 811820;
    goto LABEL_15;
  }
  v16 = 4095LL;
  if ( (*(_DWORD *)a4 & 0xFFF) != 0
    || (a4[1] & 0xFFF) != 0
    || (v16 = *a4, *a4 < 0)
    || (v23 = a4[1], v23 < 0)
    || v23 && v16 + v23 < v16 )
  {
    v19 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_16;
    }
    v20 = 811851;
    goto LABEL_15;
  }
  if ( (v22 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 4);
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      v74 = 1;
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(a3 + 184),
              (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
              *(unsigned int *)(a3 + 256),
              (PCUNICODE_STRING)(a3 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v95) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x1AB000C637FLL,
          v24,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AB000C637FLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC637Fu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          811903LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v95[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  }
  FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
  v71 = 1;
  v25 = v80;
  v26 = (unsigned int)*(char *)(v80 + 488);
  v27 = *(_BYTE *)(v80 + 488);
  v28 = *a4;
  v29 = *a4 >> v27;
  v88 = v29;
  v30 = *(_QWORD *)(a3 + 24);
  v31 = v30 >> v27;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0piiiii_EtwWriteTransfer(
      *(_QWORD *)(a3 + 32),
      v26,
      a3,
      *(_QWORD *)(a3 + 40),
      *(_QWORD *)(a3 + 32),
      v28,
      v29,
      a4[1]);
    v30 = *(_QWORD *)(a3 + 24);
    LOBYTE(v26) = *(_BYTE *)(v80 + 488);
  }
  v32 = a4;
  v33 = a4[1];
  v34 = *a4;
  if ( v33 )
  {
    v31 = (v33 + v34 + *(unsigned int *)(v80 + 480)) >> v26;
    v35 = a4[1];
  }
  else
  {
    v35 = v30 - v34;
  }
  v90 = v35;
  if ( *(_DWORD *)(v81 + 8) == 2 )
  {
    v72 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v34, v35, 1, &v72);
    v32 = a4;
  }
  v36 = *(_QWORD *)(a3 + 24);
  v37 = v36 >> *(_BYTE *)(v25 + 488);
  v38 = v37 - 1;
  v85 = v37 - 1;
  if ( v31 > v37 )
  {
    v31 = v37;
    v35 = v36 - *v32;
    v90 = v35;
  }
  v39 = v31 - v29;
  v87 = v31 - v29;
  v16 = a1 + 16;
  if ( !a1 || (*(_DWORD *)v16 & 0x100000) == 0 )
  {
    v81 = a1 + 16;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0iiiiiii_EtwWriteTransfer(v16, v36, *v32, v32[1], v35, v29, v31, v31 - v29, v37 - 1);
      v16 = v81;
      v38 = v85;
    }
  }
  if ( v29 > v38 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    if ( (!a1 || (*(_DWORD *)v16 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v16, &deviosup_c25626);
    }
    v19 = 0;
    IoAtEof = 0;
    goto LABEL_165;
  }
  v94 = *(_QWORD *)(a3 + 464);
  v91 = v35 + *a4;
  v40 = v94 >> *(_BYTE *)(v80 + 488);
  FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  v71 = 0;
  if ( v29 < v40 )
  {
    v40 = v29;
  }
  NtfsPreloadAllocationInternal(a1, a3, 0, v40, v85, 0LL);
  v42 = NtfsLookupAllocation(a1, a3, v29, &v86, &v78);
  v76 = v42;
  if ( !v42 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x1AC000C6463LL,
      v41,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AC000C6463LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC6463u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL), *(_QWORD *)(a3 + 184), 812131LL);
  }
  v43 = v78 + v29;
  v88 = v43;
  a6[1] = 0;
  v44 = v79;
  *v79 = 28;
  v44[1] = -2147483631;
  *((_QWORD *)v44 + 1) = 0LL;
  v44[4] = 0;
  v44[5] = 32;
  v45 = 0;
  v82 = 0;
  v46 = v80;
  v16 = (unsigned int)(*(_DWORD *)(v80 + 480) & *(_DWORD *)a4);
  *((_QWORD *)v44 + 4) = v16 + (v86 << *(_BYTE *)(v80 + 488));
  v47 = v78;
  if ( v39 <= v78 )
  {
    if ( v39 < v78 )
    {
      v78 = v39;
    }
    *((_QWORD *)v44 + 5) = v35;
  }
  else
  {
    v16 = (unsigned int)(*(_DWORD *)(v46 + 480) & *(_DWORD *)a4);
    v47 = (v78 << *(_BYTE *)(v46 + 488)) - v16;
    *((_QWORD *)v44 + 5) = v47;
  }
  v48 = v39 - v78;
  v87 = v48;
  while ( 1 )
  {
    while ( v48 > 0 )
    {
      LODWORD(v85) = v45 + 1;
      v93 = v45 + 1;
      v81 = 16 * v93;
      v16 = 16 * v93 + 48;
      if ( (unsigned int)v89 < (unsigned __int64)v16 )
      {
        break;
      }
      v42 = NtfsLookupAllocation(a1, a3, v43, &v86, &v78);
      v76 = v42;
      v44 = v79;
      if ( !v42 )
      {
        break;
      }
      v43 += v78;
      v88 = v43;
      v45 = v85;
      v82 = v85;
      v49 = v80;
      v47 = v86 << *(_BYTE *)(v80 + 488);
      *(_QWORD *)&v79[4 * v93 + 8] = v47;
      v50 = v78;
      if ( v48 <= v78 )
      {
        if ( v48 < v78 )
        {
          v50 = v48;
          v78 = v48;
        }
        v51 = *(_DWORD *)(v49 + 480);
        v16 = v51 & (unsigned int)(v35 + *(_DWORD *)a4);
        v47 = v51 & (unsigned int)(*(_DWORD *)(v80 + 356) - v16);
        LOBYTE(v16) = *(_BYTE *)(v80 + 488);
        v46 = (v50 << v16) - v47;
      }
      else
      {
        LOBYTE(v16) = *(_BYTE *)(v49 + 488);
        v46 = v78 << v16;
      }
      *(_QWORD *)((char *)v44 + v81 + 40) = v46;
      v48 -= v78;
      v87 = v48;
    }
    v44[6] = 16 * (v45 + 1);
    if ( !v42 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x1AD000C64EDLL,
        v46,
        (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AD000C64EDLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC64EDu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL), *(_QWORD *)(a3 + 184), 812269LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0idd_EtwWriteTransfer(v16, v47, v48, v45, a5);
      v44 = v79;
    }
    *a8 = 1;
    IoAtEof = FsLibGetAddressRangesForVolumeExtents(*(PDEVICE_OBJECT *)(v80 + 224), v47, (_IRP *)v44, v89, a6, a5);
    *a8 = 0;
    v19 = IoAtEof;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_96;
    }
    v52 = IoAtEof < 0;
    if ( IoAtEof )
    {
      if ( IoAtEof != 294
        && (unsigned int)(IoAtEof - 298) > 1
        && (unsigned int)IoAtEof < 0xFFFFFFED
        && IoAtEof != -1073741802
        && (unsigned int)(IoAtEof + 2147483643) > 1
        && IoAtEof != -1073741807
        && IoAtEof != 259
        && IoAtEof != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC6507u);
      }
LABEL_96:
      v52 = v19 < 0;
    }
    v48 = v87;
    v53 = v77;
    if ( v52 || v87 <= 0 || a6[1] >= v77 )
    {
      break;
    }
    v44 = v79;
    *v79 = 28;
    v44[1] = -2147483631;
    v44[2] = 0;
    v44[3] = 0;
    v44[4] = 0;
    v44[5] = 32;
    v45 = -1;
    v82 = -1;
    v43 = v88;
    v42 = v76;
    LODWORD(v35) = v90;
  }
  if ( v19 >= 0 )
  {
    v54 = (unsigned int)a6[1];
    if ( (unsigned int)v54 <= v77 )
    {
      v55 = 16 * v54 + 8;
      *a7 = v55;
    }
    else
    {
      v55 = 16LL * v77 + 8;
      *a7 = v55;
      v56 = (_DWORD *)(a1 + 16);
      if ( !a1 || (*v56 & 0x100000) == 0 )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0ddi_EtwWriteTransfer(v55, v47, a6[1], v77, v55);
          v56 = (_DWORD *)(a1 + 16);
        }
        v53 = v77;
      }
      if ( v48 > 0 )
      {
        v55 = v88 - (*a4 >> *(_BYTE *)(v80 + 488));
        v57 = a6[1];
        if ( v55 <= 0 )
        {
          v58 = v57 + 8;
          a6[1] = v58;
          if ( (!a1 || (*v56 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
          {
            v59 = (const EVENT_DESCRIPTOR *)&deviosup_c25947;
LABEL_118:
            McTemplateU0pd_EtwWriteTransfer(v55, v59, v48, v58);
          }
        }
        else
        {
          v47 = v48 * v57 % v55;
          v58 = v48 * v57 / v55 + v57;
          a6[1] = v58;
          if ( (!a1 || (*v56 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
          {
            v59 = (const EVENT_DESCRIPTOR *)&deviosup_c25936;
            goto LABEL_118;
          }
        }
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0dddi_EtwWriteTransfer(*a7, v47, a6[1], v53, v19, *a7);
    }
    if ( dword_140096174
      && (unsigned __int8)(byte_140096178 - 1) > 3u
      && (qword_140096160 & 4) != 0
      && (qword_140096168 & 4) == qword_140096168
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v83 = 0;
      if ( a6[1] < v77 )
      {
        v53 = a6[1];
      }
      for ( i = 0; ; ++i )
      {
        v83 = i;
        if ( i >= v53 )
        {
          break;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v55, &deviosup_c25992, *(_QWORD *)&a6[4 * i + 2], *(_QWORD *)&a6[4 * i + 4]);
        }
      }
    }
    v61 = (char *)v94;
    v62 = v91;
    if ( v94 < v91 )
    {
      v84 = 0;
      v92 = 0LL;
      v63 = a6;
      v64 = v77;
      if ( a6[1] < v77 )
      {
        v64 = a6[1];
      }
      v65 = 0LL;
      v92 = 0LL;
      for ( j = 0; ; ++j )
      {
        v84 = j;
        if ( j >= v64 )
        {
          break;
        }
        v65 += *(_QWORD *)&v63[4 * j + 4] << 12;
        v92 = v65;
        v63 = a6;
      }
      v62 = v65 + *a4;
      v91 = v62;
      if ( v94 < v62 )
      {
        NtfsInitializeIoContext(a1, v96, 0);
        v68 = (_DWORD *)(a1 + 16);
        if ( (!a1 || (*v68 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v67, &deviosup_c26073, v61, v62);
        }
        if ( !NtfsZeroData(a1, a3, a2, v61, v62 - (_QWORD)v61, (__int64)a6, *a4) )
        {
          NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 812547LL);
        }
        if ( (!a1 || (*v68 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v69, &deviosup_c26135, v61, v62);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
    if ( *(_QWORD *)(a3 + 464) < v62 )
    {
      v70 = *(_DWORD *)(a3 + 200);
      if ( (v70 & 0x20000) != 0 )
      {
        if ( (v70 & 0x200) != 0 )
        {
          v19 = IoAtEof;
          v62 = v91;
        }
        *(_QWORD *)(a3 + 464) = v62;
      }
    }
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  }
LABEL_165:
  PoolWithTag = v79;
LABEL_166:
  *(_DWORD *)(a1 + 16) &= ~0x20000000u;
  if ( v71 )
  {
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  }
  if ( v72 && *(_QWORD *)(a1 + 56) == a3 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
  }
  if ( v73 )
  {
    NtfsReleasePagingResourcePriv(v16, a3);
  }
  if ( v74 )
  {
    NtfsCleanupAttributeContext(v16, v95);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v19;
}
