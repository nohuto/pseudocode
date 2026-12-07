/*
 * XREFs of NtfsReadRawEncrypted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsIsRangeAllocated
 *     NtfsLockUserBuffer
 *     NtfsMapUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 FileObject; // rax
  __int64 v6; // r13
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int v15; // ecx
  __int64 v16; // rax
  unsigned __int16 v17; // r9
  _QWORD *p_NamedPipeType; // rbx
  LARGE_INTEGER *v19; // rsi
  unsigned int v20; // r15d
  __int64 v21; // rbx
  __int64 v22; // r15
  __int64 v23; // rcx
  __int64 v24; // r9
  int v25; // r8d
  int v26; // r11d
  __int64 v27; // rdi
  __int16 v28; // cx
  int v29; // eax
  char v30; // dl
  ULONG k; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int16 v34; // ax
  unsigned __int16 v35; // r10
  LARGE_INTEGER v36; // rdx
  ULONG v37; // r15d
  char v38; // r8
  ULONG i; // eax
  signed __int64 v40; // rdi
  unsigned __int64 v41; // rdx
  __int64 QuadPart; // r8
  int v43; // ecx
  int v44; // ecx
  ULONG v45; // edx
  unsigned __int64 v46; // r10
  unsigned int v47; // edi
  __int64 v48; // rbx
  unsigned __int16 v49; // r10
  __int64 v50; // rdx
  __int16 v51; // r11
  char v52; // al
  LONGLONG v53; // rdi
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // rbx
  char v57; // cl
  ULONG j; // r15d
  ULONG v59; // r10d
  LONGLONG v60; // r8
  unsigned int v61; // r8d
  PIRP v62; // rbx
  __int64 v63; // rdx
  unsigned int Information; // r8d
  LONG *v65; // r9
  unsigned int v66; // r10d
  LONGLONG v67; // rdx
  LARGE_INTEGER v68; // rcx
  LARGE_INTEGER v69; // rdx
  ULONG v70; // ebx
  ULONG_PTR v71; // rdx
  unsigned int v72; // ecx
  signed __int64 v73; // rcx
  int v74; // eax
  PIRP v75; // rbx
  _MDL *MdlAddress; // rcx
  PIRP v77; // rbx
  _MDL *v78; // rcx
  unsigned int v79; // [rsp+50h] [rbp-198h]
  char v80; // [rsp+71h] [rbp-177h]
  char v81; // [rsp+72h] [rbp-176h]
  signed int v82; // [rsp+74h] [rbp-174h]
  unsigned __int16 v83; // [rsp+78h] [rbp-170h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-168h] BYREF
  int v85; // [rsp+88h] [rbp-160h]
  int v86; // [rsp+8Ch] [rbp-15Ch]
  int v87; // [rsp+90h] [rbp-158h]
  ULONG v88; // [rsp+94h] [rbp-154h]
  unsigned int Size; // [rsp+98h] [rbp-150h]
  ULONG Size_4; // [rsp+9Ch] [rbp-14Ch]
  ULONG v91; // [rsp+A0h] [rbp-148h]
  int v92[2]; // [rsp+A8h] [rbp-140h]
  unsigned int v93; // [rsp+B0h] [rbp-138h]
  int v94; // [rsp+B4h] [rbp-134h]
  ULONG v95; // [rsp+B8h] [rbp-130h]
  PIRP Irp; // [rsp+C0h] [rbp-128h]
  char v97; // [rsp+C8h] [rbp-120h]
  __int64 v98; // [rsp+D0h] [rbp-118h]
  PVOID Buffer; // [rsp+D8h] [rbp-110h]
  LONGLONG v100; // [rsp+E0h] [rbp-108h]
  unsigned int v101; // [rsp+E8h] [rbp-100h]
  LARGE_INTEGER v102; // [rsp+F0h] [rbp-F8h]
  signed __int64 v103; // [rsp+F8h] [rbp-F0h]
  __int64 v104; // [rsp+100h] [rbp-E8h]
  ULONG v105; // [rsp+108h] [rbp-E0h]
  LONGLONG v106; // [rsp+110h] [rbp-D8h]
  signed __int64 v107; // [rsp+118h] [rbp-D0h]
  ULONG v108; // [rsp+120h] [rbp-C8h]
  __int64 v109; // [rsp+128h] [rbp-C0h] BYREF
  __int64 v110; // [rsp+130h] [rbp-B8h]
  __int64 v111; // [rsp+138h] [rbp-B0h]
  signed __int64 v112; // [rsp+140h] [rbp-A8h]
  __int64 v113; // [rsp+148h] [rbp-A0h]
  _OWORD v114[9]; // [rsp+150h] [rbp-98h] BYREF
  char v115; // [rsp+1F8h] [rbp+10h]
  char IsRangeAllocated; // [rsp+200h] [rbp+18h]
  unsigned int Length; // [rsp+208h] [rbp+20h]
  char Lengtha; // [rsp+208h] [rbp+20h]
  char Lengthb; // [rsp+208h] [rbp+20h]

  FileOffset.QuadPart = 0LL;
  v102.QuadPart = 0LL;
  v111 = 0LL;
  v95 = 0;
  v92[0] = 0;
  Irp = 0LL;
  v87 = 0;
  memset(v114, 0, 0x5CuLL);
  v91 = 0;
  Size_4 = 0;
  v82 = 0;
  v80 = 0;
  v115 = 0;
  IsRangeAllocated = 1;
  v81 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v109 = FileObject;
  v6 = *(_QWORD *)(FileObject + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(FileObject + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v98 = v8;
    v9 = *(_QWORD *)(v6 + 184);
    v104 = v9;
    v110 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( v7 )
    {
      v11 = *(unsigned __int8 *)(v7 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v98 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v104 = 0LL;
    v110 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12430Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1196812;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( !_bittest16((const signed __int16 *)(v6 + 460), 0xEu) )
  {
    v12 = -1073740633;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004A7, 0x124316u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740633, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1196823;
    goto LABEL_15;
  }
  v15 = *(unsigned __int16 *)(v7 + 104);
  if ( (v15 & 9) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v16 = *(_QWORD *)(v8 + 248);
      v17 = *(_WORD *)(v16 + 6);
      if ( v17 > 0x40u || (v17 & 1) != 0 )
      {
        v17 = 0;
      }
      v113 = v16 + 32;
      v79 = *(unsigned __int16 *)(v7 + 16) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        v79,
        &fsctrl_c17184,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v17 >> 1,
        v16 + 32,
        v9,
        *(_QWORD *)(v9 + 8),
        v79,
        *(_QWORD *)(v7 + 24),
        v15);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12432Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1196848;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
  {
    v12 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x124339u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1196858;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v6 + 512) & 0x1000000) != 0 )
  {
    v12 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0x124342u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1196867;
    goto LABEL_15;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  Buffer = p_NamedPipeType;
  Length = CurrentStackLocation->Parameters.Create.Options;
  v19 = (LARGE_INTEGER *)NtfsMapUserBuffer((__int64)a2, 16);
  v20 = CurrentStackLocation->Parameters.Read.Length;
  Size = v20;
  if ( Length >= 0x10 && v20 >= 0x30 )
  {
    if ( a2->RequestorMode )
    {
      ProbeForRead(p_NamedPipeType, Length, 1u);
      ProbeForWrite(v19, v20, 1u);
    }
    v21 = *p_NamedPipeType;
    v111 = v21;
    v22 = *((unsigned int *)Buffer + 2);
    v86 = v22;
    v87 = v22;
    memset(v19, 0, Size);
    v23 = *(_QWORD *)(v104 + 328);
    if ( v23
      && ((ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u),
           v81 = 1,
           (*(_DWORD *)(*(_QWORD *)(v104 + 328) + 4LL) & 1) != 0)
       || TxfIsCurrentHandleInTransaction(a1, v7)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1243B6u);
      }
      v82 = -1072103362;
    }
    else
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v6 + 184), v6, 0);
      if ( v21 >= *(_QWORD *)(v6 + 32) || v21 >= *(_QWORD *)(v6 + 24) )
      {
        v82 = -1073741807;
      }
      else
      {
        if ( v21 < 0 || !(_DWORD)v22 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x1243E6u);
          }
          v82 = -1073740631;
          goto LABEL_188;
        }
        v24 = v98;
        v25 = *(_DWORD *)(v98 + 364);
        v26 = v25 - 1;
        v27 = -v25 & (v25 - 1 + *(_QWORD *)(v6 + 40));
        v112 = v27;
        if ( v21 < v27 )
        {
          v33 = v21 + v22;
          Buffer = (PVOID)(v21 + v22);
          if ( v21 + v22 > v27 )
          {
            LODWORD(v22) = v27 - v21;
            v86 = v27 - v21;
            v87 = v27 - v21;
          }
          v34 = *(_WORD *)(v6 + 460);
          if ( (v34 & 0x80FF) != 0 )
          {
            if ( (_BYTE)v34 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x12458Eu);
              }
              v82 = -1073741822;
              goto LABEL_188;
            }
            v115 = 1;
            Lengtha = *(_BYTE *)(v98 + 488) + *(_BYTE *)(v6 + 462);
            WORD2(v19[2].QuadPart) = 0;
            QuadPart = v21 & -*(_DWORD *)(v24 + 364);
            FileOffset.QuadPart = QuadPart;
            v43 = *(_DWORD *)(v24 + 364);
            v100 = (unsigned int)v22;
            v37 = -v43 & (v22 + v21 - QuadPart + v43 - 1);
            v85 = v37;
            v44 = *(_DWORD *)(v6 + 452);
            v102.QuadPart = v21 & -v44;
            v45 = -v44 & (v21 + v44 - v102.LowPart + v86 - 1);
            v95 = v45;
            v86 = v45 >> Lengtha;
            if ( !(unsigned __int16)(v45 >> Lengtha) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x124531u);
              }
              v82 = -1073740631;
              goto LABEL_188;
            }
            if ( (unsigned __int16)(v45 >> Lengtha) <= 1u )
            {
              v46 = QuadPart;
              if ( (__int64)Buffer > v27 )
              {
                v93 = (~v26 & ((_DWORD)v19 + v26 + 32)) - (_DWORD)v19;
                if ( v93 + v45 > Size )
                {
                  QuadPart = v21 & 0x7FFFFFFFFFFF0000LL;
                  v46 = v21 & 0xFFFFFFFFFFFF0000uLL;
                  FileOffset.QuadPart = v21 & 0xFFFFFFFFFFFF0000uLL;
                  v37 = (v21 - (v21 & 0xFFFF0000) + v100 + 0xFFFF) & 0xFFFF0000;
                  v85 = v37;
                }
                else
                {
                  FileOffset = v102;
                  v37 = v45;
                  v85 = v45;
                  QuadPart = v102.QuadPart;
                  v46 = v102.QuadPart;
                }
              }
            }
            else
            {
              FileOffset = v102;
              v37 = v45;
              v85 = v45;
              QuadPart = v102.QuadPart;
              v46 = v102.QuadPart;
            }
            v40 = v46 + v37;
            if ( QuadPart + v37 >= *(_QWORD *)(v6 + 32) )
            {
              v40 = *(_QWORD *)(v6 + 32);
            }
            v106 = v40;
            v41 = -*(_DWORD *)(v24 + 364) & (unsigned __int64)(v40 + *(_DWORD *)(v24 + 364) - 1);
            v107 = v41;
            BYTE6(v19[2].QuadPart) = Lengtha;
            HIBYTE(v19[2].QuadPart) = Lengtha;
            v35 = v86;
          }
          else
          {
            v35 = 1;
            WORD2(v19[2].QuadPart) = 0;
            v36.QuadPart = v21 & -*(_DWORD *)(v24 + 364);
            FileOffset = v36;
            v37 = -*(_DWORD *)(v24 + 364) & (v22 + v21 - v36.LowPart + *(_DWORD *)(v24 + 364) - 1);
            v85 = v37;
            v38 = 0;
            for ( i = v37 - 1; ; i >>= 1 )
            {
              v88 = i;
              if ( !i )
              {
                break;
              }
              ++v38;
            }
            if ( v33 <= v27 )
            {
              v37 = 1 << v38;
              v85 = 1 << v38;
              if ( v36.QuadPart + (unsigned int)(1 << v38) > v27 )
              {
                v37 = v27 - v36.LowPart;
                v85 = v27 - v36.LowPart;
              }
            }
            v86 = 1;
            *(_QWORD *)v92 = v37;
            v94 = v37;
            v40 = v36.QuadPart + (1LL << v38);
            if ( v40 >= *(_QWORD *)(v6 + 32) )
            {
              v40 = *(_QWORD *)(v6 + 32);
            }
            v106 = v40;
            v41 = -*(_DWORD *)(v24 + 364) & (unsigned __int64)(v40 + *(_DWORD *)(v24 + 364) - 1);
            v107 = v41;
            BYTE6(v19[2].QuadPart) = v38;
            HIBYTE(v19[2].QuadPart) = v38;
          }
          v103 = v41;
          v100 = v40;
          v47 = (~v26 & (4 * v35 + 44 + v26 + (_DWORD)v19)) - (_DWORD)v19;
          v101 = v47;
          v93 = v47;
          if ( v47 <= Size && (v115 || v47 + v37 >= v47 && v47 + v37 <= Size) )
          {
            *(&v19[3].HighPart + v35) = ExtendedEncryptedDataInfoSignature;
            *(&v19[4].LowPart + v35) = 16;
            if ( *(__int16 *)(v6 + 460) < 0 )
            {
              *(&v19[4].HighPart + v35) = 1;
            }
            v19[1].LowPart = v47;
            HIWORD(v19[3].u.LowPart) = v35;
            if ( (*(_DWORD *)(v6 + 512) & 0x10000) == 0 )
            {
              CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v109 + 40), &FileOffset, v37, &a2->IoStatus);
              NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
              *v19 = FileOffset;
              v48 = v98;
              LOBYTE(v19[3].LowPart) = *(_BYTE *)(v98 + 488);
              BYTE1(v19[3].LowPart) = 1;
              if ( !*(_QWORD *)(a1 + 200) )
              {
                NtfsInitializeIoContext(a1, v114, 0);
              }
              a2->IoStatus.Information = v19[1].LowPart;
              v49 = 0;
              v83 = 0;
              v50 = FileOffset.QuadPart;
              while ( 1 )
              {
                v51 = v86;
                if ( v49 >= (unsigned __int16)v86 )
                {
                  v19[1].HighPart = v100 - v19->LowPart;
                  v19[2].LowPart = v91;
                  goto LABEL_188;
                }
                Lengthb = 0;
                Buffer = (char *)v19 + v47;
                v52 = v115;
                if ( v115 )
                {
                  v53 = v50 >> *(_BYTE *)(v48 + 488);
                  v54 = v50 + *(unsigned int *)(v6 + 452);
                  v55 = v54;
                  if ( v103 < v54 )
                  {
                    v55 = v103;
                  }
                  v56 = (v55 + *(unsigned int *)(v48 + 480)) >> *(_BYTE *)(v48 + 488);
                  v109 = 0LL;
                  if ( v103 < v54 )
                  {
                    LODWORD(v54) = v103;
                  }
                  *(_QWORD *)v92 = (unsigned int)(v54 - v50);
                  v94 = v54 - v50;
                  NtfsPreloadAllocationInternal(a1, v6, 0, v53, v56 - 1, 0LL);
                  IsRangeAllocated = NtfsIsRangeAllocated(v6, v53, v56, 0, &v109);
                  v97 = IsRangeAllocated;
                  v50 = FileOffset.QuadPart;
                  v47 = v101;
                  v48 = v98;
                  v51 = v86;
                  v49 = v83;
                  v52 = v115;
                }
                if ( IsRangeAllocated )
                {
                  if ( v52 )
                  {
                    if ( v51 != 1 || v50 == v102.QuadPart && v37 == v95 )
                    {
                      v59 = v92[0];
                    }
                    else
                    {
                      v57 = 0;
                      for ( j = v37 - 1; ; j >>= 1 )
                      {
                        v88 = j;
                        if ( !j )
                        {
                          break;
                        }
                        ++v57;
                      }
                      v37 = 1 << v57;
                      v85 = 1 << v57;
                      v59 = 1 << v57;
                      *(_QWORD *)v92 = (unsigned int)(1 << v57);
                      v94 = 1 << v57;
                      BYTE6(v19[2].QuadPart) = v57;
                      HIBYTE(v19[2].QuadPart) = v57;
                      v50 = FileOffset.QuadPart;
                      v60 = FileOffset.QuadPart + (unsigned int)(1 << v57);
                      if ( v60 >= *(_QWORD *)(v6 + 32) )
                      {
                        v60 = *(_QWORD *)(v6 + 32);
                      }
                      v100 = v60;
                      v106 = v60;
                      v103 = -*(_DWORD *)(v48 + 364) & (unsigned __int64)(v60 + *(_DWORD *)(v48 + 364) - 1);
                      v107 = v103;
                    }
                    if ( v50 + v59 > v112 )
                    {
                      v59 = v112 - v50;
                      *(_QWORD *)v92 = (unsigned int)(v112 - v50);
                      v94 = v112 - v50;
                    }
                    if ( v47 + v59 < v47 || v47 + v59 > Size )
                    {
                      if ( !NtfsStatusDebugFlags )
                      {
                        goto LABEL_180;
                      }
                      v61 = 1197716;
LABEL_179:
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v61);
                      goto LABEL_180;
                    }
                  }
                  else
                  {
                    v59 = v92[0];
                  }
                  Irp = IoBuildAsynchronousFsdRequest(
                          3u,
                          *(PDEVICE_OBJECT *)(*(_QWORD *)(v48 + 248) + 8LL),
                          Buffer,
                          v59,
                          &FileOffset,
                          0LL);
                  if ( !Irp )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1246A9u);
                    }
                    v82 = -1073741670;
                    goto LABEL_188;
                  }
                  v62 = Irp;
                  --Irp->CurrentLocation;
                  v63 = (__int64)&v62->Tail.Overlay.CurrentStackLocation[-1];
                  v62->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)v63;
                  *(_QWORD *)(v63 + 40) = *(_QWORD *)(*(_QWORD *)(v98 + 248) + 8LL);
                  v62->UserBuffer = Buffer;
                  NtfsLockUserBuffer(a1, v62, IoWriteAccess, v92[0]);
                  v80 = 1;
                  *(_BYTE *)(a1 + 28) = 3;
                  NtfsNonCachedIo(a1, (__int64)v62, v6, FileOffset, v92[0], 2);
                  Information = v62->IoStatus.Information;
                  a2->IoStatus.Information += Information;
                  v65 = &v19[3].HighPart + v83;
                  *v65 = Information;
                  v47 += Information;
                  v101 = v47;
                  v93 = v47;
                  v66 = Information;
                  v51 = v86;
                }
                else
                {
                  Information = *(_DWORD *)(v6 + 452);
                  *(_QWORD *)v92 = Information;
                  v94 = Information;
                  Lengthb = 1;
                  if ( v51 == 1 && (v50 != v102.QuadPart || v37 != v95) )
                  {
                    FileOffset = v102;
                    *v19 = v102;
                    v37 = v95;
                    v85 = v95;
                    v67 = FileOffset.QuadPart + v95;
                    if ( v67 >= *(_QWORD *)(v6 + 32) )
                    {
                      v67 = *(_QWORD *)(v6 + 32);
                    }
                    v100 = v67;
                    v106 = v67;
                    v103 = -*(_DWORD *)(v48 + 364) & (unsigned __int64)(v67 + *(_DWORD *)(v48 + 364) - 1);
                    v107 = v103;
                  }
                  v65 = &v19[3].HighPart + v49;
                  *v65 = 0;
                  v66 = 0;
                }
                v68 = *(LARGE_INTEGER *)(v6 + 32);
                v69 = FileOffset;
                if ( FileOffset.QuadPart + Information <= v68.QuadPart )
                {
                  Size_4 += Information;
                  v108 = Size_4;
                }
                else
                {
                  v70 = Size_4;
                  if ( FileOffset.QuadPart < v68.QuadPart )
                  {
                    v70 = v68.LowPart - FileOffset.LowPart + Size_4;
                    Size_4 = v70;
                    v108 = v70;
                  }
                  if ( (*(_WORD *)(v6 + 460) & 0x80FF) == 0 )
                  {
                    v71 = a2->IoStatus.Information - v66;
                    a2->IoStatus.Information = v71;
                    v72 = -*(_DWORD *)(v98 + 364) & (v70 + *(_DWORD *)(v98 + 364) - 1);
                    a2->IoStatus.Information = v71 + v72;
                    *v65 = v72;
                    v69 = FileOffset;
                  }
                }
                v73 = *(_QWORD *)(v6 + 40);
                if ( v69.QuadPart + Information <= v73 )
                {
                  v91 += Information;
                  v105 = v91;
                }
                else if ( v73 > v69.QuadPart )
                {
                  if ( v51 == 1 && !Lengthb )
                  {
                    v74 = ((v73 + 511) & 0xFFFFFE00) - v69.LowPart;
                    if ( v74 > 0 && v74 < Information )
                    {
                      memset((char *)Buffer + v74, 0, Information - v74);
                      v69 = FileOffset;
                    }
                  }
                  v91 += *(_DWORD *)(v6 + 40) - v69.LowPart;
                  v105 = v91;
                }
                v50 = (unsigned int)v92[0] + v69.QuadPart;
                FileOffset.QuadPart = v50;
                v75 = Irp;
                if ( Irp )
                {
                  MdlAddress = Irp->MdlAddress;
                  if ( MdlAddress )
                  {
                    if ( v80 )
                    {
                      MmUnlockPages(MdlAddress);
                      v80 = 0;
                      *(_DWORD *)(a1 + 12) &= ~0x40000u;
                    }
                    IoFreeMdl(v75->MdlAddress);
                    v75->MdlAddress = 0LL;
                  }
                  IoFreeIrp(Irp);
                  Irp = 0LL;
                  v50 = FileOffset.QuadPart;
                }
                v49 = ++v83;
                v48 = v98;
              }
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1245D6u);
            }
            v82 = -1073741202;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              v61 = 1197490;
              goto LABEL_179;
            }
LABEL_180:
            v82 = -1073741789;
          }
          goto LABEL_188;
        }
        v28 = *(_WORD *)(v6 + 460);
        if ( (_BYTE)v28 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x124405u);
          }
        }
        else
        {
          if ( v28 >= 0 || ((*(_DWORD *)(v6 + 452) - 1) & (unsigned int)v21) != 0 )
          {
            v29 = -v25 & (v25 + v22 - 1);
          }
          else
          {
            v29 = -*(_DWORD *)(v6 + 452) & (*(_DWORD *)(v6 + 452) + v22 - 1);
          }
          v30 = 0;
          for ( k = v29 - 1; ; k >>= 1 )
          {
            v88 = k;
            if ( !k )
            {
              break;
            }
            ++v30;
          }
          v87 = 1 << v30;
          v19->QuadPart = v21;
          v19[1].LowPart = 48;
          v32 = (unsigned int)(1 << v30);
          if ( v32 >= *(_QWORD *)(v6 + 32) - v21 )
          {
            LODWORD(v32) = *(_DWORD *)(v6 + 32) - v21;
          }
          v19[1].HighPart = v32;
          v19[2].LowPart = 0;
          WORD2(v19[2].QuadPart) = 0;
          BYTE6(v19[2].QuadPart) = v30;
          HIBYTE(v19[2].QuadPart) = v30;
          LOBYTE(v19[3].LowPart) = *(_BYTE *)(v24 + 488);
          BYTE1(v19[3].LowPart) = 1;
          HIWORD(v19[3].u.LowPart) = 1;
          v19[4].LowPart = ExtendedEncryptedDataInfoSignature;
          v19[4].HighPart = 16;
          if ( *(__int16 *)(v6 + 460) < 0 )
          {
            v87 = ((unsigned int)v21 & (*(_DWORD *)(v6 + 452) - 1)) != 0LL ? 1 << v30 : 0;
            v19[5].LowPart = 1;
            BYTE1(v19[3].LowPart) = 2;
          }
          if ( v87 + 48 > Size && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124485u);
          }
          v19[3].HighPart = v87;
        }
        a2->IoStatus.Information = (unsigned int)(v87 + 48);
        v82 = 0;
      }
    }
LABEL_188:
    NtfsFreeIoContext(a1);
    v77 = Irp;
    if ( Irp )
    {
      v78 = Irp->MdlAddress;
      if ( v78 )
      {
        if ( v80 )
        {
          MmUnlockPages(v78);
        }
        IoFreeMdl(v77->MdlAddress);
      }
      IoFreeIrp(Irp);
    }
    if ( v81 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v104 + 328) + 136LL));
    }
    v12 = v82;
    if ( NtfsStatusDebugFlags
      && v82
      && (unsigned int)(v82 - 298) > 1
      && (unsigned int)(v82 + 2147483643) > 1
      && v82 != -1073741807 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v82, 0x1247E6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v82, a2 != 0LL, v82 >= 0);
    return v12;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x124358u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124359u);
  }
  return 3221225507LL;
}
