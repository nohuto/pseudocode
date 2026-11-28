/*
 * XREFs of NtfsRearrangeFile @ 0x1400DBBA8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1400402AC (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14004057C (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9794 (NtfsCacheCoherencyFlush.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFixupQuota @ 0x14023CF24 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRearrangeFile(_DWORD *a1, _QWORD *Irp)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // rbx
  __int64 v6; // r12
  unsigned int v7; // r8d
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  BOOLEAN v11; // al
  unsigned int v12; // ecx
  __int128 *v13; // rcx
  __int128 *v14; // rdi
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // r8
  __int64 v19; // rbx
  signed __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // esi
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  __int64 v27; // rbx
  unsigned int i; // eax
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // r8
  unsigned int j; // eax
  __int64 v34; // rdx
  int v35; // r12d
  __int64 v36; // rdx
  unsigned int v37; // eax
  unsigned __int16 v38; // cx
  unsigned int v39; // r8d
  __int64 v40; // rbx
  unsigned __int16 *v41; // r12
  __int64 v42; // rdx
  unsigned int v43; // eax
  unsigned __int16 v44; // cx
  signed __int64 *v45; // rsi
  __int64 v46; // rbx
  int v47; // edx
  signed __int64 v48; // rax
  int v49; // eax
  unsigned int v50; // eax
  __int64 v51; // rbx
  int v52; // r9d
  __int64 v53; // rcx
  unsigned __int64 v54; // r9
  __int64 v55; // rax
  unsigned int v56; // r8d
  unsigned int v57; // eax
  _QWORD *v58; // rcx
  _QWORD *v59; // rcx
  char v60; // [rsp+80h] [rbp-148h]
  char v61; // [rsp+81h] [rbp-147h]
  int v62; // [rsp+84h] [rbp-144h]
  __int64 v63; // [rsp+90h] [rbp-138h] BYREF
  __int64 v64; // [rsp+98h] [rbp-130h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-128h] BYREF
  unsigned int v66; // [rsp+A8h] [rbp-120h]
  unsigned int v67; // [rsp+ACh] [rbp-11Ch]
  __int128 v68; // [rsp+B0h] [rbp-118h]
  __int128 v69; // [rsp+C0h] [rbp-108h]
  __int128 v70; // [rsp+D0h] [rbp-F8h]
  __int128 v71; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-D8h]
  _QWORD v73[12]; // [rsp+100h] [rbp-C8h] BYREF
  __int128 v74; // [rsp+160h] [rbp-68h]
  __int128 v75; // [rsp+170h] [rbp-58h]
  __int128 v76; // [rsp+180h] [rbp-48h]
  __int64 v77; // [rsp+1D8h] [rbp+10h] BYREF
  unsigned __int16 *v78; // [rsp+1E0h] [rbp+18h]
  int v79; // [rsp+1E8h] [rbp+20h]

  memset(v73, 0, 0x58uLL);
  v4 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v63 = 0LL;
  v77 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v60 = 0;
  v61 = 0;
  a1[3] |= 0x401u;
  v5 = (unsigned __int16 *)Irp[23];
  v78 = v5;
  v6 = 2LL;
  if ( (unsigned int)NtfsDecodeFileObject((__int64)a1, *((_QWORD *)v5 + 6), &v64, &v65, &v63, &v77, 1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A672u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1222259;
LABEL_214:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v77 )
        v4 = (unsigned __int16 *)(v77 + 16);
      *((_QWORD *)&v68 + 1) = *(_QWORD *)(v64 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v4 >> 1, &fsctrl_c42621, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A68Bu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x12A69Du);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073741790, Irp != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A69Eu);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v64 + 24) & 0x40000) != 0 )
  {
    v9 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000049A, 0x12A6A9u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073740646, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222314;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v11 = IoIs32bitProcess((PIRP)Irp);
  v12 = *((_DWORD *)v5 + 4);
  if ( v11 )
  {
    if ( v12 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A6B9u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222330;
      goto LABEL_24;
    }
    v13 = (__int128 *)Irp[3];
    v71 = *v13;
    *(_QWORD *)&v72 = *((unsigned int *)v13 + 4);
    *((_QWORD *)&v72 + 1) = *(_QWORD *)((char *)v13 + 20);
    v14 = &v71;
  }
  else
  {
    if ( v12 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A6CFu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222352;
      goto LABEL_24;
    }
    v14 = (__int128 *)Irp[3];
  }
  if ( !*((_QWORD *)v14 + 2) )
  {
    v15 = *((unsigned int *)v14 + 6);
    v16 = *(_QWORD *)v14;
    v17 = *(_QWORD *)v14 + v15;
    if ( *(_QWORD *)v14 > 0x7FFFFFFFFFFFFFFFuLL
      || (v18 = *((_QWORD *)v14 + 1), v18 > 0x7FFFFFFFFFFFFFFFLL)
      || v17 > 0x7FFFFFFFFFFFFFFFLL
      || (v19 = v64, (((unsigned int)v18 | (unsigned int)v16 | (unsigned int)v15) & *(_DWORD *)(v64 + 480)) != 0)
      || v17 < v16
      || (v20 = *(_QWORD *)(v64 + 7776), (__int64)v17 > v20)
      || (__int64)v18 > v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A6F6u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1222391;
      goto LABEL_214;
    }
    if ( !(_DWORD)v15 || v16 == v18 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v64 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x12A70Bu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222412;
      goto LABEL_24;
    }
    LOBYTE(v18) = 1;
    NtfsAcquireSharedVcb(a1, v64, v18);
    v23 = *(_DWORD *)(v19 + 4);
    if ( (v23 & 0x8000823) != 1 )
    {
      if ( (v23 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A718u);
        v62 = -1073741431;
      }
      else if ( (v23 & 2) != 0 )
      {
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          if ( v77 )
            v78 = (unsigned __int16 *)(v77 + 16);
          else
            v78 = 0LL;
          v24 = *(_QWORD *)(v64 + 248);
          v25 = *(unsigned __int16 *)(v24 + 6);
          if ( v25 > 0x40 || (v25 & 1) != 0 )
          {
            v26 = 0;
            LODWORD(v77) = 0;
          }
          else
          {
            v26 = *(_WORD *)(v24 + 6);
            LODWORD(v77) = v26;
          }
          *(_QWORD *)&v69 = v26;
          *((_QWORD *)&v69 + 1) = v24 + 32;
          v74 = v69;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(*v78 >> 1, &fsctrl_c42782, KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A72Cu);
        v62 = -1073741790;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A734u);
        v62 = -1073741202;
      }
      goto LABEL_181;
    }
    if ( *(_QWORD *)(v63 + 16) )
    {
      v27 = v65;
      LOBYTE(v22) = 1;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v65, v22) )
      {
        v66 = 0;
        for ( i = 0; ; ++i )
        {
          v66 = i;
          if ( i >= 2 )
            break;
          v29 = *(_QWORD *)&a1[2 * i + 10];
          if ( !v29 || v29 == v27 )
          {
            *(_QWORD *)&a1[2 * i + 10] = v27;
            break;
          }
        }
      }
      v60 = 1;
    }
    v30 = v63;
    NtfsAcquireExclusiveScbEx((__int64)a1, v63, 0);
    v61 = 1;
    if ( !v60 && *(_QWORD *)(v30 + 16) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v30 + 184), 0);
      v31 = v65;
      LOBYTE(v32) = 1;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v65, v32) )
      {
        v67 = 0;
        for ( j = 0; ; ++j )
        {
          v67 = j;
          if ( j >= 2 )
            break;
          v34 = *(_QWORD *)&a1[2 * j + 10];
          if ( !v34 || v34 == v31 )
          {
            *(_QWORD *)&a1[2 * j + 10] = v31;
            break;
          }
        }
      }
      v60 = 1;
      NtfsAcquireExclusiveScbEx((__int64)a1, v63, 0);
      v61 = 1;
    }
    v35 = *(_DWORD *)(v63 + 512);
    if ( (v35 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A755u);
      v62 = -1073741533;
      goto LABEL_180;
    }
    if ( (v35 & 2) != 0 )
    {
      if ( v77 )
      {
        v21 = *(unsigned int *)(v77 + 4);
        if ( (v21 & 0x8000000) == 0 )
        {
          if ( (!a1 || (a1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            LODWORD(v77) = *(_DWORD *)(v77 + 4);
            v36 = *(_QWORD *)(v64 + 248);
            v37 = *(unsigned __int16 *)(v36 + 6);
            if ( v37 > 0x40 || (v37 & 1) != 0 )
            {
              v38 = 0;
              LODWORD(v78) = 0;
            }
            else
            {
              v38 = *(_WORD *)(v36 + 6);
              LODWORD(v78) = v38;
            }
            *(_QWORD *)&v70 = v38;
            *((_QWORD *)&v70 + 1) = v36 + 32;
            v75 = v70;
            McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(v63 + 264) >> 1,
              &fsctrl_c42845,
              KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_118;
          v39 = 1222511;
LABEL_117:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v39);
LABEL_118:
          v62 = -1073741790;
LABEL_180:
          v6 = 2LL;
LABEL_181:
          if ( v60 )
          {
            if ( a1 && a1[6] )
            {
              v57 = 0;
              v58 = a1 + 10;
              while ( *v58 && *v58 != v65 )
              {
                ++v57;
                ++v58;
                if ( v57 >= 2 )
                  goto LABEL_195;
              }
              *(_QWORD *)&a1[2 * v57 + 10] = v65;
            }
            else
            {
              NtfsReleasePagingResourcePriv(v21, v65);
              if ( a1 )
              {
                v59 = a1 + 10;
                do
                {
                  if ( *v59 == v65 )
                    *v59 = 0LL;
                  ++v59;
                  --v6;
                }
                while ( v6 );
              }
            }
          }
LABEL_195:
          if ( v61 )
            NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v63 + 184), 0);
          NtfsReleaseVcb((__int64)a1, v64);
          v9 = v62;
          if ( NtfsStatusDebugFlags
            && v62
            && v62 != 294
            && (unsigned int)(v62 - 298) > 1
            && (unsigned int)v62 < 0xFFFFFFED
            && v62 != -1073741802
            && (unsigned int)(v62 + 2147483643) > 1
            && v62 != -1073741807
            && v62 != 259
            && v62 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v62, 0x12A830u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, v62, Irp != 0LL, v62 >= 0);
          return v9;
        }
      }
    }
    v40 = v65;
    if ( (*(_DWORD *)(v65 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((int)a1, 0LL, 0LL);
      v21 = *(unsigned int *)(*(_QWORD *)(v40 + 96) + 4504LL);
      if ( (v21 & 0x10) != 0 )
        NtfsFixupQuota((int)a1);
    }
    if ( *(_DWORD *)(v63 + 256) != 128 || (v21 = *(unsigned int *)(*(_QWORD *)(v63 + 184) + 4LL), (v21 & 1) != 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v56 = 1222540;
        goto LABEL_178;
      }
    }
    else
    {
      v41 = v78;
      if ( (*(_DWORD *)(v65 + 176) & 1) != 0 && (v78[1] & 0x40) == 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v42 = *(_QWORD *)(v64 + 248);
          v43 = *(unsigned __int16 *)(v42 + 6);
          if ( v43 > 0x40 || (v43 & 1) != 0 )
          {
            v44 = 0;
            v79 = 0;
          }
          else
          {
            v44 = *(_WORD *)(v42 + 6);
            v79 = v44;
          }
          *(_QWORD *)&v68 = v44;
          *((_QWORD *)&v68 + 1) = v42 + 32;
          v76 = v68;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v65 + 8), &fsctrl_c42898, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_118;
        v39 = 1222560;
        goto LABEL_117;
      }
      if ( (*(_DWORD *)(v63 + 200) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, v63, 0LL);
      v45 = (signed __int64 *)(v63 + 32);
      if ( *(_QWORD *)(v63 + 40) != *(_QWORD *)(v63 + 32)
        || (v21 = *(_QWORD *)(v63 + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v21)
        || (v46 = v63, *(_QWORD *)(v63 + 528))
        || FsRtlCurrentOplock((POPLOCK)(v63 + 88))
        || (v21 = 49407LL, (*(_WORD *)(v46 + 460) & 0xC0FF) != 0)
        || (v21 = *(unsigned int *)(v64 + 4504), (v21 & 0x70) != 0)
        && (*(_DWORD *)(v46 + 512) & 0x80u) != 0
        && *(_QWORD *)(v65 + 120) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A7BEu);
        v62 = -1073741637;
        goto LABEL_180;
      }
      v48 = *v45;
      if ( *(_QWORD *)v14 < *v45 && (__int64)v17 <= v48 && *((_QWORD *)v14 + 1) <= v48 )
      {
        v49 = *((_DWORD *)v41 - 16);
        if ( v49 == -1 )
        {
          *((_DWORD *)v41 - 16) = 0;
          v49 = 0;
        }
        v50 = v49 + 1;
        *((_DWORD *)v41 - 16) = v50;
        if ( v50 <= 0xA )
        {
          v51 = v63;
          if ( (*(_DWORD *)(v63 + 200) & 8) != 0 )
          {
            memset(v73, 0, 0x58uLL);
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     (_DWORD)a1,
                                     *(_QWORD *)(v63 + 184),
                                     (PCUNICODE_STRING)(v63 + 264),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (__int64)v73)
              && (*(_DWORD *)(v51 + 512) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)a1,
                2,
                1222637,
                v52,
                *(_QWORD *)(v51 + 184) + 8LL,
                *(_QWORD *)(v51 + 184),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A7EDLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A7EDu);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v63 + 184) + 8,
                *(_QWORD *)(v63 + 184),
                1222637LL);
            }
            NtfsConvertToNonresident((int)a1, *(_QWORD *)(v63 + 184), v73);
            NtfsCleanupAttributeContext(v53, v73);
          }
          v54 = *((_QWORD *)v14 + 1);
          if ( *(_QWORD *)v14 < v54 )
            v54 = *(_QWORD *)v14;
          v62 = NtfsCacheCoherencyFlush((_DWORD)a1, v47, v63, v54, *(_QWORD *)(v63 + 32) - v54, 1, 0);
          if ( v62 >= 0 )
          {
            v55 = *(unsigned int *)(v64 + 480);
            NtfsMoveAllocationRange(
              (__int64)a1,
              v63,
              (v55 + *(_QWORD *)v14) >> *(_BYTE *)(v64 + 488),
              (v55 + *((_QWORD *)v14 + 1)) >> *(_BYTE *)(v64 + 488),
              ((__int64)(v55 + v17) >> *(_BYTE *)(v64 + 488)) - ((v55 + *(_QWORD *)v14) >> *(_BYTE *)(v64 + 488)));
            NtfsCommitCurrentTransaction(a1);
          }
          else if ( NtfsStatusDebugFlags
                 && (unsigned int)v62 < 0xFFFFFFED
                 && v62 != -1073741802
                 && (unsigned int)(v62 + 2147483643) > 1
                 && v62 != -1073741807
                 && v62 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v62, 0x12A806u);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A7DDu);
          v62 = -1073741740;
        }
        goto LABEL_180;
      }
      if ( NtfsStatusDebugFlags )
      {
        v56 = 1222603;
LABEL_178:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v56);
      }
    }
    v62 = -1073741811;
    goto LABEL_180;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12A6DFu);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (unsigned __int64)Irp, -1073741637, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A6E0u);
  return 3221225659LL;
}
