/*
 * XREFs of NtfsReadUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 *     NtOfsPostNewLength
 * Callees:
 *     __security_check_cookie
 *     Feature_2372814138__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     NtfsAcquireResourceShared
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsHoldIrpForNewLength
 *     NtfsMapUserBuffer
 *     NtfsPerformPrefetch
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsValidateUsnPage
 *     NtOfsWaitForNewLength
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadUShortFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, char a4)
{
  int v4; // edi
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // r14
  int v15; // eax
  int v16; // edi
  __int16 v17; // si
  unsigned __int16 *v18; // rbx
  __int64 v19; // rax
  unsigned __int16 v20; // r9
  __int64 v22; // r14
  __int64 *v23; // r9
  char v24; // si
  __int64 v25; // rdi
  int v26; // ecx
  __int64 v27; // r13
  __int64 v28; // r14
  char v29; // bl
  volatile void *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int16 UShortFromUser; // ax
  unsigned __int16 v34; // ax
  unsigned int v35; // eax
  unsigned int v36; // r14d
  unsigned int *v37; // rdi
  unsigned int v38; // ebx
  __int64 v39; // r10
  __int64 v40; // rdx
  bool v41; // sf
  __int64 v42; // rdi
  __int64 v43; // rbx
  _ERESOURCE *v44; // rcx
  LARGE_INTEGER *v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r12
  __int64 v49; // r12
  unsigned __int64 v50; // rcx
  unsigned int v51; // r8d
  unsigned int *v52; // rcx
  unsigned __int16 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r13
  unsigned __int16 v56; // ax
  int v57; // ebx
  unsigned int v58; // ebx
  unsigned __int16 v59; // dx
  int v60; // eax
  size_t v61; // r8
  char *v62; // rdx
  unsigned int *v63; // rcx
  size_t v64; // r8
  unsigned int v65; // edx
  __int64 v66; // rax
  _ERESOURCE *v67; // rcx
  _LIST_ENTRY *v68; // rcx
  int v69; // r8d
  __int64 v70; // rcx
  _IRP *v71; // rdx
  int Buffer; // [rsp+28h] [rbp-200h]
  unsigned int v73; // [rsp+74h] [rbp-1B4h]
  char v74; // [rsp+78h] [rbp-1B0h]
  char v75; // [rsp+79h] [rbp-1AFh]
  char v76; // [rsp+7Ah] [rbp-1AEh]
  __int64 v77; // [rsp+80h] [rbp-1A8h]
  char v78[7]; // [rsp+89h] [rbp-19Fh] BYREF
  __int64 v79; // [rsp+90h] [rbp-198h]
  __int64 v80; // [rsp+98h] [rbp-190h]
  __int64 v81; // [rsp+A0h] [rbp-188h]
  PVOID v82; // [rsp+A8h] [rbp-180h] BYREF
  int v83; // [rsp+B0h] [rbp-178h]
  int v84; // [rsp+B4h] [rbp-174h]
  BOOL v85; // [rsp+B8h] [rbp-170h]
  __int16 v86; // [rsp+BEh] [rbp-16Ah]
  unsigned __int16 v87; // [rsp+C0h] [rbp-168h]
  unsigned int v88; // [rsp+C4h] [rbp-164h]
  int v89; // [rsp+C8h] [rbp-160h]
  __int64 v90; // [rsp+D0h] [rbp-158h]
  int v91; // [rsp+D8h] [rbp-150h]
  __int64 v92; // [rsp+E0h] [rbp-148h]
  __int64 *v93; // [rsp+E8h] [rbp-140h]
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp-130h] BYREF
  LARGE_INTEGER v95; // [rsp+100h] [rbp-128h]
  __int128 v96; // [rsp+108h] [rbp-120h]
  PVOID Bcb; // [rsp+118h] [rbp-110h] BYREF
  __int64 v98; // [rsp+120h] [rbp-108h] BYREF
  unsigned int *v99; // [rsp+128h] [rbp-100h]
  __int64 v100; // [rsp+130h] [rbp-F8h]
  __int64 v101; // [rsp+138h] [rbp-F0h]
  __int64 v102; // [rsp+140h] [rbp-E8h]
  __int64 v103; // [rsp+148h] [rbp-E0h]
  __int64 v104; // [rsp+150h] [rbp-D8h]
  __int128 Destination; // [rsp+158h] [rbp-D0h] BYREF
  __int128 v106; // [rsp+168h] [rbp-C0h] BYREF
  __int128 v107; // [rsp+178h] [rbp-B0h]
  _DWORD Source[2]; // [rsp+190h] [rbp-98h] BYREF
  __int64 Source_8; // [rsp+198h] [rbp-90h]
  __int128 v110; // [rsp+1A0h] [rbp-88h]
  _OWORD v111[3]; // [rsp+1B0h] [rbp-78h] BYREF

  v79 = a2;
  v8 = a1;
  v81 = a1;
  v101 = a1;
  v73 = 0;
  v82 = 0LL;
  v92 = 0LL;
  v95.QuadPart = 0LL;
  v96 = 0LL;
  v77 = 0LL;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v103 = v9;
  v10 = *(_QWORD *)(v9 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v11 + 192);
    v80 = v13;
    v100 = v13;
    v14 = *(_QWORD *)(v11 + 184);
    v15 = *(_DWORD *)(v13 + 4);
    if ( (v15 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v15 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      return NtfsRaiseStatusInternal(v4, 0, 0, 0, 2819132LL);
    }
    if ( v12 )
    {
      v16 = *(unsigned __int8 *)(v12 + 88);
    }
    else
    {
      v16 = 5;
    }
  }
  else
  {
    v13 = 0LL;
    v80 = 0LL;
    v100 = 0LL;
    v12 = 0LL;
    LOBYTE(v14) = 0;
    v16 = 1;
  }
  if ( !a4 )
  {
    if ( !v12
      || (LODWORD(a1) = 512, (*(_WORD *)(v12 + 104) & 0x200) == 0) && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v9 + 1) != 4) )
    {
      if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        if ( v12 )
        {
          v17 = *(_WORD *)(v12 + 104);
        }
        else
        {
          LOBYTE(v17) = 0;
        }
        v18 = (unsigned __int16 *)(v12 + 16);
        if ( !v12 )
        {
          v18 = 0LL;
        }
        v19 = *(_QWORD *)(v13 + 248);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
        {
          v20 = 0;
        }
        v104 = v19 + 32;
        McTemplateU0pdpwwpiwd_EtwWriteTransfer(
          *v18 >> 1,
          &usnsup_c337,
          (__int64)KeGetCurrentThread(),
          v16,
          v13,
          *(_WORD *)(v13 + 7872) >> 1,
          *(_QWORD *)(v13 + 7880),
          v20 >> 1,
          v19 + 32,
          v14,
          *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
          *v18 >> 1,
          *((_QWORD *)v18 + 1),
          v17);
        v8 = v81;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000022, 0x2B0162u);
      }
      NtfsExtendedCompleteRequestInternal(v8, (_IRP *)v79, -1073741790, v79 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0163u);
      }
      return 3221225506LL;
    }
  }
  Destination = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  DWORD2(v107) = 131074;
  LOBYTE(a1) = 1;
  v85 = a1;
  if ( a3 )
  {
    v85 = (*(_BYTE *)(v8 + 12) & 1) != 0;
  }
  Bcb = 0LL;
  v22 = a2;
  v23 = (__int64 *)NtfsMapUserBuffer(a2, 16);
  v93 = v23;
  if ( *(_QWORD *)(v22 + 8) )
  {
    v24 = 0;
  }
  else
  {
    v24 = *(_BYTE *)(v22 + 64);
  }
  v25 = v81;
  v26 = *(_DWORD *)(v81 + 12);
  v91 = (v26 & 1) == 0;
  *(_DWORD *)(v81 + 12) = v26 | 1;
  if ( *(_BYTE *)(v22 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(*(volatile void **)(v9 + 32), *(unsigned int *)(v9 + 16), 4u);
      v23 = v93;
    }
    if ( !*(_QWORD *)(v22 + 8) )
    {
      ProbeForWrite(v23, *(unsigned int *)(v9 + 8), 4u);
    }
  }
  else if ( *(_QWORD *)(v9 + 32) != ((*(_QWORD *)(v9 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v22 + 8) && v23 != (__int64 *)(((unsigned __int64)v23 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v51 = 2818468;
      goto LABEL_212;
    }
LABEL_213:
    v28 = v80;
    goto LABEL_214;
  }
  if ( !a3 || (v76 = NtfsAcquireSharedVcb(v25, v13, 1), (*(_DWORD *)(v13 + 4) & 0x80000) != 0) )
  {
    v27 = *(_QWORD *)(v13 + 40);
    v77 = v27;
    v90 = v27;
  }
  else
  {
    v27 = 0LL;
    v90 = 0LL;
    v77 = 0LL;
  }
  v28 = v80;
  if ( (*(_DWORD *)(v80 + 4) & 0x100000) != 0 || *(int *)(v80 + 24) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B01C8u);
    }
    v73 = -1073741129;
    goto LABEL_215;
  }
  if ( !v27 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B01D2u);
    }
    v73 = -1073741128;
    goto LABEL_215;
  }
  if ( *(_DWORD *)(v9 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x2B01DCu);
    }
    v73 = -1073741592;
    goto LABEL_215;
  }
  if ( a3 )
  {
    v29 = *(_BYTE *)(v79 + 64);
  }
  else
  {
    v29 = 0;
  }
  v30 = *(volatile void **)(v9 + 32);
  if ( v29 )
  {
    RtlCopyFromUser(&Destination, v30, 0x28uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v30, 0x28uLL);
  }
  if ( *(_DWORD *)(v9 + 16) >= 0x30u )
  {
    v32 = *(_QWORD *)(v9 + 32);
    if ( v29 )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)(v32 + 40));
    }
    else
    {
      UShortFromUser = *(_WORD *)(v32 + 40);
      v27 = v77;
      v90 = v77;
    }
    v86 = UShortFromUser;
    WORD4(v107) = UShortFromUser;
    if ( v29 )
    {
      v34 = RtlReadUShortFromUser((unsigned __int16 *)(v32 + 42));
    }
    else
    {
      v34 = *(_WORD *)(v32 + 42);
      v27 = v77;
      v90 = v77;
    }
    v87 = v34;
    WORD5(v107) = v34;
    v31 = WORD4(v107);
    if ( WORD4(v107) > v34 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B01F8u);
      }
LABEL_214:
      v73 = -1073741811;
LABEL_215:
      v42 = v81;
      v43 = v79;
      goto LABEL_216;
    }
    if ( WORD4(v107) > 3u || v34 < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B0202u);
      }
      goto LABEL_214;
    }
  }
  if ( (_QWORD)v107 != *(_QWORD *)(v80 + 1912) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B0217u);
    }
    goto LABEL_214;
  }
  v35 = *(_DWORD *)(v9 + 8);
  if ( v35 < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2B0222u);
    }
    v73 = -1073741789;
    goto LABEL_215;
  }
  v36 = v35 - 8;
  v88 = v35 - 8;
  v37 = (unsigned int *)(v93 + 1);
  v99 = (unsigned int *)(v93 + 1);
  v38 = 8;
  v84 = 8;
  v89 = 8;
  NtfsAcquireResourceShared(v31, v27, 1u);
  v74 = 1;
  if ( v76 )
  {
    NtfsReleaseVcb(v81, v80);
    v76 = 0;
  }
  if ( (*(_DWORD *)(v27 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B023Cu);
    }
    v73 = -1073741202;
    v28 = v80;
    goto LABEL_215;
  }
  v39 = Destination;
  v40 = v80;
  v41 = (__int64)Destination < 0;
  if ( !(_QWORD)Destination )
  {
    v39 = *(_QWORD *)(v80 + 1928);
    *(_QWORD *)&Destination = v39;
    v41 = v39 < 0;
  }
  if ( v41 || *((_QWORD *)&v106 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v39 + *((_QWORD *)&v106 + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v51 = 2818642;
      goto LABEL_212;
    }
    goto LABEL_213;
  }
  while ( 1 )
  {
    if ( v39 < *(_QWORD *)(v40 + 1928) )
    {
      *(_QWORD *)&Destination = *(_QWORD *)(v40 + 1928);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B0262u);
      }
      v73 = -1073741105;
      v38 = v89;
      v39 = Destination;
      v27 = v77;
      goto LABEL_201;
    }
    if ( v39 >= *(_QWORD *)(v27 + 32) )
    {
      break;
    }
LABEL_125:
    if ( !v36 )
    {
      v38 = v84;
LABEL_201:
      v66 = v38;
      v43 = v79;
      *(_QWORD *)(v79 + 56) = v66;
      if ( v24 )
      {
        RtlWriteULong64ToUser(v93, v39);
      }
      else
      {
        *v93 = v39;
      }
      v28 = v80;
      v42 = v81;
      goto LABEL_217;
    }
    v48 = *(_QWORD *)(v27 + 32);
    if ( v39 < v48 )
    {
      FileOffset.QuadPart = 0LL;
      v78[0] = 0;
      v98 = 0LL;
      v49 = v48 - v39;
      v92 = v49;
      if ( v49 > 0x40000 - ((unsigned int)v39 & 0x3FFFF) )
      {
        v49 = 0x40000 - ((unsigned int)v39 & 0x3FFFF);
      }
      v92 = v49;
      FileOffset.QuadPart = v39 - *(_QWORD *)(v40 + 1952);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v27 + 280), FileOffset.QuadPart, v49);
      CcMapData(*(PFILE_OBJECT *)(v27 + 280), &FileOffset, v49, 1u, &Bcb, &v82);
      v95 = FileOffset;
      LODWORD(v96) = v49;
      v50 = (unsigned __int64)v82;
      *((_QWORD *)&v96 + 1) = v82;
      v39 = Destination;
      while ( 1 )
      {
        if ( !NtfsValidateUsnPage(
                v50 & 0xFFFFFFFFFFFFF000uLL,
                v39 & 0xFFFFFFFFFFFFF000uLL,
                &Destination,
                *(_QWORD *)(v27 + 32),
                v78,
                &v98) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003E, 0x2B0337u);
          }
          v73 = -1073741762;
          v28 = v80;
          goto LABEL_215;
        }
        if ( !v78[0] )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_213;
          }
          v51 = 2818881;
LABEL_212:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v51);
          goto LABEL_213;
        }
        v52 = (unsigned int *)v82;
        v53 = WORD5(v107);
        v39 = Destination;
        v54 = v98;
        v102 = v98;
        while ( v39 < v54 )
        {
          v83 = 0;
          v55 = *v52;
          v56 = *((_WORD *)v52 + 2);
          if ( v56 == 2 && v53 >= 3u )
          {
            v57 = 76;
            v83 = 76;
            if ( !a4 )
            {
              v57 = *((unsigned __int16 *)v52 + 28) + 76;
              v83 = v57;
            }
            v58 = (v57 + 7) & 0xFFFFFFF8;
            v59 = 2;
          }
          else
          {
            v58 = *v52;
            v83 = *v52;
            v59 = v56;
            if ( v56 != 2 || !a4 )
            {
              goto LABEL_151;
            }
            v58 = 64;
          }
          v83 = v58;
LABEL_151:
          v60 = v52[10];
          if ( (v60 & DWORD2(Destination)) != 0
            && (!HIDWORD(Destination) || v60 < 0)
            && (unsigned __int16)(v59 - 2) <= 2u
            && v53 >= v59 )
          {
            if ( v58 > v36 )
            {
              v36 = 0;
              v88 = 0;
LABEL_195:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v39 = Destination;
              }
              v27 = v90;
              v40 = v80;
              goto LABEL_125;
            }
            if ( v59 == 2 && v53 >= 3u )
            {
              Source_8 = 0LL;
              memset(v111, 0, sizeof(v111));
              Source[0] = v58;
              Source[1] = 3;
              v110 = 0uLL;
              Source_8 = *((_QWORD *)v52 + 1);
              *(_QWORD *)&v111[0] = 0LL;
              *((_QWORD *)&v110 + 1) = *((_QWORD *)v52 + 2);
              *(_OWORD *)((char *)v111 + 8) = *(_OWORD *)(v52 + 6);
              *(_OWORD *)((char *)&v111[1] + 8) = *(_OWORD *)(v52 + 10);
              WORD4(v111[2]) = v52[14];
              strcpy((char *)&v111[2] + 10, "L");
              v61 = 80LL;
              v62 = (char *)Source;
              v63 = v37;
              if ( a4 )
              {
                WORD4(v111[2]) = 0;
                if ( v24 )
                {
                  goto LABEL_162;
                }
LABEL_163:
                RtlCopyVolatileMemory(v63, v62, v61);
              }
              else
              {
                if ( v24 )
                {
                  RtlCopyToUser(v37, Source, 0x50uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(v37, Source, 0x50uLL);
                }
                v61 = *((unsigned __int16 *)v82 + 28);
                v62 = (char *)v82 + 60;
                v63 = v37 + 19;
                if ( !v24 )
                {
                  goto LABEL_163;
                }
LABEL_162:
                RtlCopyToUser(v63, v62, v61);
              }
LABEL_188:
              v52 = (unsigned int *)v82;
            }
            else
            {
              if ( !(unsigned int)Feature_2372814138__private_IsEnabledDeviceUsageNoInline()
                || *((_WORD *)v82 + 2) != 2
                || (v64 = 60LL, !a4) )
              {
                v64 = v58;
              }
              if ( v24 )
              {
                RtlCopyToUser(v37, v82, v64);
              }
              else
              {
                RtlCopyVolatileMemory(v37, v82, v64);
              }
              v52 = (unsigned int *)v82;
              if ( *((_WORD *)v82 + 2) == 2 && a4 )
              {
                if ( v24 )
                {
                  RtlWriteULongToUser(v37, v58);
                }
                else
                {
                  *v37 = v58;
                }
                if ( v24 )
                {
                  RtlWriteUShortToUser((_WORD *)v37 + 28, 0);
                }
                else
                {
                  *((_WORD *)v37 + 28) = 0;
                }
                if ( (unsigned int)Feature_2372814138__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v24 )
                  {
                    RtlWriteULongToUser(v37 + 15, 0);
                  }
                  else
                  {
                    v37[15] = 0;
                  }
                }
                goto LABEL_188;
              }
            }
            v36 -= v58;
            v88 = v36;
            v84 += v58;
            v89 = v84;
            v37 = (unsigned int *)((char *)v37 + v58);
            v99 = v37;
            v53 = WORD5(v107);
            v39 = Destination;
          }
          v39 += v55;
          *(_QWORD *)&Destination = v39;
          v52 = (unsigned int *)((char *)v52 + v55);
          v82 = v52;
          v49 -= v55;
          v92 = v49;
          v54 = v102;
        }
        if ( v36 )
        {
          v65 = -(int)v54 & 0xFFF;
          if ( v65 > v49 )
          {
            v65 = v49;
          }
          v50 = (unsigned __int64)v52 + v65;
          v82 = (PVOID)v50;
          v39 += v65;
          *(_QWORD *)&Destination = v39;
          v49 -= v65;
          v92 = v49;
          v27 = v90;
          if ( v49 )
          {
            continue;
          }
        }
        goto LABEL_195;
      }
    }
    v38 = v84;
    v9 = v103;
    if ( v84 != 8 )
    {
      goto LABEL_201;
    }
  }
  if ( (*(_DWORD *)(v40 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B0273u);
    }
    v73 = -1073741662;
    v28 = v80;
    goto LABEL_215;
  }
  if ( !*((_QWORD *)&v106 + 1) )
  {
    goto LABEL_201;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v27 + 212));
  v75 = 1;
  v42 = v81;
  v43 = v79;
  if ( !v85 || v79 != *(_QWORD *)(v81 + 104) )
  {
    v27 = v77;
    v73 = NtfsHoldIrpForNewLength(
            v81,
            v77,
            (_IRP *)v79,
            Destination + *((_QWORD *)&v106 + 1),
            a4,
            Buffer,
            &Destination,
            (_QWORD *)(v9 + 32),
            (_DWORD *)(v9 + 16));
    v28 = v80;
    if ( v73 == 259 )
    {
      v75 = 0;
    }
    goto LABEL_217;
  }
  v27 = v77;
  if ( *(_WORD *)v77 == 1794 )
  {
    v44 = (_ERESOURCE *)(*(_QWORD *)(v77 + 104) + 64LL);
  }
  else
  {
    v44 = *(_ERESOURCE **)(v77 + 8);
  }
  ExReleaseResourceLite(v44);
  v74 = 0;
  v45 = (LARGE_INTEGER *)&v106;
  if ( !(_QWORD)v106 )
  {
    v45 = 0LL;
  }
  v73 = NtOfsWaitForNewLength(
          v77,
          (_LIST_ENTRY *)(Destination + *((_QWORD *)&v106 + 1)),
          (__int64)v45,
          a4,
          v43,
          Buffer,
          v45);
  if ( v73 )
  {
    v28 = v80;
    goto LABEL_217;
  }
  NtfsAcquireResourceShared(v46, v77, 1u);
  v74 = 1;
  _InterlockedDecrement((volatile signed __int32 *)(v77 + 212));
  v75 = 0;
  v27 = v77;
  v90 = v77;
  v47 = *(_QWORD *)(v77 + 192);
  if ( v77 == *(_QWORD *)(v47 + 40) )
  {
    v37 = v99;
    v36 = v88;
    v84 = v89;
    v39 = Destination;
    v40 = v80;
    goto LABEL_125;
  }
  v28 = v80;
  if ( (*(_DWORD *)(v47 + 4) & 0x100000) != 0 || *(int *)(v80 + 24) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B02E2u);
    }
    v73 = -1073741129;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B02E4u);
    }
    v73 = -1073741128;
  }
LABEL_216:
  v27 = v77;
LABEL_217:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v74 )
  {
    if ( *(_WORD *)v27 == 1794 )
    {
      v67 = (_ERESOURCE *)(*(_QWORD *)(v27 + 104) + 64LL);
    }
    else
    {
      v67 = *(_ERESOURCE **)(v27 + 8);
    }
    ExReleaseResourceLite(v67);
  }
  if ( v75 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 212));
  }
  if ( v76 )
  {
    NtfsReleaseVcb(v42, v28);
  }
  *(_DWORD *)(v42 + 12) &= ~v91;
  v68 = (_LIST_ENTRY *)v42;
  if ( v43 != *(_QWORD *)(v42 + 104) )
  {
    v68 = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && v73
    && v73 != 294
    && v73 - 298 > 1
    && v73 < 0xFFFFFFED
    && v73 != -1073741802
    && v73 + 2147483643 > 1
    && v73 != -1073741807
    && v73 != 259
    && v73 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v68, v73, 0x2B046Du);
  }
  v69 = 0;
  v70 = 0LL;
  if ( v73 != 259 )
  {
    v70 = v79;
  }
  v71 = 0LL;
  if ( v73 != 259 )
  {
    v71 = (_IRP *)v79;
  }
  if ( v79 != *(_QWORD *)(v42 + 104) )
  {
    v42 = 0LL;
  }
  LOBYTE(v69) = (v73 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(v42, v71, v73, v70 != 0, v69);
  return v73;
}
