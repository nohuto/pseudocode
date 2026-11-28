/*
 * XREFs of NtfsReadUsnJournal @ 0x140217A90
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 *     NtOfsPostNewLength @ 0x1402177B0 (NtOfsPostNewLength.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     RtlCopyFromUser @ 0x140043648 (RtlCopyFromUser.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140049ED4 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     Feature_2372814138__private_IsEnabledDeviceUsageNoInline @ 0x1400558F8 (Feature_2372814138__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 *     RtlCopyToUser @ 0x1400BD164 (RtlCopyToUser.c)
 *     RtlReadUShortFromUser @ 0x1400BD1C8 (RtlReadUShortFromUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD24C (RtlWriteULong64ToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD294 (RtlWriteULongToUser.c)
 *     RtlWriteUShortToUser @ 0x1400BD2D8 (RtlWriteUShortToUser.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsValidateUsnPage @ 0x1402160D0 (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x140220C20 (NtfsHoldIrpForNewLength.c)
 *     NtOfsWaitForNewLength @ 0x14024818C (NtOfsWaitForNewLength.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r14
  int v14; // eax
  int v15; // edi
  __int16 v16; // si
  unsigned __int16 *v17; // rbx
  __int64 v18; // rax
  unsigned __int16 v19; // r9
  __int64 v21; // r14
  __int64 *v22; // r9
  char v23; // si
  __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // r13
  __int64 v27; // r14
  char v28; // bl
  void *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int16 UShortFromUser; // ax
  unsigned __int16 v33; // ax
  unsigned int v34; // eax
  unsigned int v35; // r14d
  unsigned int *v36; // rdi
  unsigned int v37; // ebx
  __int64 v38; // r10
  __int64 v39; // rdx
  bool v40; // sf
  __int64 v41; // rdi
  __int64 v42; // rbx
  struct _ERESOURCE *v43; // rcx
  LARGE_INTEGER *v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r12
  __int64 v48; // r12
  unsigned __int64 v49; // rcx
  unsigned int v50; // r8d
  unsigned int *v51; // rcx
  unsigned __int16 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // r13
  unsigned __int16 v55; // ax
  int v56; // ebx
  unsigned int v57; // ebx
  unsigned __int16 v58; // dx
  int v59; // eax
  size_t v60; // r8
  char *v61; // rdx
  unsigned int *v62; // rcx
  size_t v63; // r8
  unsigned int v64; // edx
  __int64 v65; // rax
  struct _ERESOURCE *v66; // rcx
  __int64 v67; // rcx
  int v68; // r8d
  __int64 v69; // rcx
  unsigned __int64 v70; // rdx
  int Buffer; // [rsp+28h] [rbp-200h]
  unsigned int v72; // [rsp+74h] [rbp-1B4h]
  char v73; // [rsp+78h] [rbp-1B0h]
  char v74; // [rsp+79h] [rbp-1AFh]
  char v75; // [rsp+7Ah] [rbp-1AEh]
  __int64 v76; // [rsp+80h] [rbp-1A8h]
  char v77[7]; // [rsp+89h] [rbp-19Fh] BYREF
  __int64 v78; // [rsp+90h] [rbp-198h]
  __int64 v79; // [rsp+98h] [rbp-190h]
  __int64 v80; // [rsp+A0h] [rbp-188h]
  PVOID v81; // [rsp+A8h] [rbp-180h] BYREF
  int v82; // [rsp+B0h] [rbp-178h]
  int v83; // [rsp+B4h] [rbp-174h]
  BOOL v84; // [rsp+B8h] [rbp-170h]
  __int16 v85; // [rsp+BEh] [rbp-16Ah]
  unsigned __int16 v86; // [rsp+C0h] [rbp-168h]
  unsigned int v87; // [rsp+C4h] [rbp-164h]
  int v88; // [rsp+C8h] [rbp-160h]
  __int64 v89; // [rsp+D0h] [rbp-158h]
  int v90; // [rsp+D8h] [rbp-150h]
  __int64 v91; // [rsp+E0h] [rbp-148h]
  __int64 *v92; // [rsp+E8h] [rbp-140h]
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp-130h] BYREF
  LARGE_INTEGER v94; // [rsp+100h] [rbp-128h]
  __int128 v95; // [rsp+108h] [rbp-120h]
  PVOID Bcb; // [rsp+118h] [rbp-110h] BYREF
  __int64 v97; // [rsp+120h] [rbp-108h] BYREF
  unsigned int *v98; // [rsp+128h] [rbp-100h]
  __int64 v99; // [rsp+130h] [rbp-F8h]
  __int64 v100; // [rsp+138h] [rbp-F0h]
  __int64 v101; // [rsp+140h] [rbp-E8h]
  __int64 v102; // [rsp+148h] [rbp-E0h]
  __int64 v103; // [rsp+150h] [rbp-D8h]
  __int128 v104; // [rsp+158h] [rbp-D0h] BYREF
  __int128 v105; // [rsp+168h] [rbp-C0h] BYREF
  __int128 v106; // [rsp+178h] [rbp-B0h]
  _DWORD Src[2]; // [rsp+190h] [rbp-98h] BYREF
  __int64 Src_8; // [rsp+198h] [rbp-90h]
  __int128 v109; // [rsp+1A0h] [rbp-88h]
  _OWORD v110[3]; // [rsp+1B0h] [rbp-78h] BYREF

  v78 = a2;
  v7 = a1;
  v80 = a1;
  v100 = a1;
  v72 = 0;
  v81 = 0LL;
  v91 = 0LL;
  v94.QuadPart = 0LL;
  v95 = 0LL;
  v76 = 0LL;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v102 = v8;
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v10 + 192);
    v79 = v12;
    v99 = v12;
    v13 = *(_QWORD *)(v10 + 184);
    v14 = *(_DWORD *)(v12 + 4);
    if ( (v14 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v11 )
      v15 = *(unsigned __int8 *)(v11 + 88);
    else
      v15 = 5;
  }
  else
  {
    v12 = 0LL;
    v79 = 0LL;
    v99 = 0LL;
    v11 = 0LL;
    LOBYTE(v13) = 0;
    v15 = 1;
  }
  if ( !a4 )
  {
    if ( !v11
      || (LODWORD(a1) = 512, (*(_WORD *)(v11 + 104) & 0x200) == 0) && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v8 + 1) != 4) )
    {
      if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        if ( v11 )
          v16 = *(_WORD *)(v11 + 104);
        else
          LOBYTE(v16) = 0;
        v17 = (unsigned __int16 *)(v11 + 16);
        if ( !v11 )
          v17 = 0LL;
        v18 = *(_QWORD *)(v12 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
          v19 = 0;
        v103 = v18 + 32;
        McTemplateU0pdpwwpiwd_EtwWriteTransfer(
          *v17 >> 1,
          &usnsup_c337,
          (__int64)KeGetCurrentThread(),
          v15,
          v12,
          *(_WORD *)(v12 + 7872) >> 1,
          *(_QWORD *)(v12 + 7880),
          v19 >> 1,
          v18 + 32,
          v13,
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          *v17 >> 1,
          *((_QWORD *)v17 + 1),
          v16);
        v7 = v80;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000022, 0x2B0162u);
      NtfsExtendedCompleteRequestInternal(v7, v78, -1073741790, v78 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0163u);
      return 3221225506LL;
    }
  }
  v104 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  DWORD2(v106) = 131074;
  LOBYTE(a1) = 1;
  v84 = a1;
  if ( a3 )
    v84 = (*(_BYTE *)(v7 + 12) & 1) != 0;
  Bcb = 0LL;
  v21 = a2;
  v22 = (__int64 *)NtfsMapUserBuffer(a2, 16);
  v92 = v22;
  if ( *(_QWORD *)(v21 + 8) )
    v23 = 0;
  else
    v23 = *(_BYTE *)(v21 + 64);
  v24 = v80;
  v25 = *(_DWORD *)(v80 + 12);
  v90 = (v25 & 1) == 0;
  *(_DWORD *)(v80 + 12) = v25 | 1;
  if ( *(_BYTE *)(v21 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
      v22 = v92;
    }
    if ( !*(_QWORD *)(v21 + 8) )
      ProbeForWrite(v22, *(unsigned int *)(v8 + 8), 4u);
  }
  else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v21 + 8) && v22 != (__int64 *)(((unsigned __int64)v22 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v50 = 2818468;
      goto LABEL_212;
    }
LABEL_213:
    v27 = v79;
    goto LABEL_214;
  }
  if ( !a3 || (v75 = NtfsAcquireSharedVcb(v24, v12, 1), (*(_DWORD *)(v12 + 4) & 0x80000) != 0) )
  {
    v26 = *(_QWORD *)(v12 + 40);
    v76 = v26;
    v89 = v26;
  }
  else
  {
    v26 = 0LL;
    v89 = 0LL;
    v76 = 0LL;
  }
  v27 = v79;
  if ( (*(_DWORD *)(v79 + 4) & 0x100000) != 0 || *(int *)(v79 + 24) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B01C8u);
    v72 = -1073741129;
    goto LABEL_215;
  }
  if ( !v26 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B01D2u);
    v72 = -1073741128;
    goto LABEL_215;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x2B01DCu);
    v72 = -1073741592;
    goto LABEL_215;
  }
  if ( a3 )
    v28 = *(_BYTE *)(v78 + 64);
  else
    v28 = 0;
  v29 = *(void **)(v8 + 32);
  if ( v28 )
    RtlCopyFromUser(&v104, v29, 0x28uLL);
  else
    RtlCopyVolatileMemory(&v104, v29, 0x28uLL);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v31 = *(_QWORD *)(v8 + 32);
    if ( v28 )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)(v31 + 40));
    }
    else
    {
      UShortFromUser = *(_WORD *)(v31 + 40);
      v26 = v76;
      v89 = v76;
    }
    v85 = UShortFromUser;
    WORD4(v106) = UShortFromUser;
    if ( v28 )
    {
      v33 = RtlReadUShortFromUser((unsigned __int16 *)(v31 + 42));
    }
    else
    {
      v33 = *(_WORD *)(v31 + 42);
      v26 = v76;
      v89 = v76;
    }
    v86 = v33;
    WORD5(v106) = v33;
    v30 = WORD4(v106);
    if ( WORD4(v106) > v33 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B01F8u);
LABEL_214:
      v72 = -1073741811;
LABEL_215:
      v41 = v80;
      v42 = v78;
      goto LABEL_216;
    }
    if ( WORD4(v106) > 3u || v33 < 2u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B0202u);
      goto LABEL_214;
    }
  }
  if ( (_QWORD)v106 != *(_QWORD *)(v79 + 1912) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B0217u);
    goto LABEL_214;
  }
  v34 = *(_DWORD *)(v8 + 8);
  if ( v34 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2B0222u);
    v72 = -1073741789;
    goto LABEL_215;
  }
  v35 = v34 - 8;
  v87 = v34 - 8;
  v36 = (unsigned int *)(v92 + 1);
  v98 = (unsigned int *)(v92 + 1);
  v37 = 8;
  v83 = 8;
  v88 = 8;
  NtfsAcquireResourceShared(v30, v26, 1u);
  v73 = 1;
  if ( v75 )
  {
    NtfsReleaseVcb(v80, v79);
    v75 = 0;
  }
  if ( (*(_DWORD *)(v26 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B023Cu);
    v72 = -1073741202;
    v27 = v79;
    goto LABEL_215;
  }
  v38 = v104;
  v39 = v79;
  v40 = (__int64)v104 < 0;
  if ( !(_QWORD)v104 )
  {
    v38 = *(_QWORD *)(v79 + 1928);
    *(_QWORD *)&v104 = v38;
    v40 = v38 < 0;
  }
  if ( v40 || *((_QWORD *)&v105 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v38 + *((_QWORD *)&v105 + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v50 = 2818642;
      goto LABEL_212;
    }
    goto LABEL_213;
  }
  while ( 1 )
  {
    if ( v38 < *(_QWORD *)(v39 + 1928) )
    {
      *(_QWORD *)&v104 = *(_QWORD *)(v39 + 1928);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B0262u);
      v72 = -1073741105;
      v37 = v88;
      v38 = v104;
      v26 = v76;
      goto LABEL_201;
    }
    if ( v38 >= *(_QWORD *)(v26 + 32) )
      break;
LABEL_125:
    if ( !v35 )
    {
      v37 = v83;
LABEL_201:
      v65 = v37;
      v42 = v78;
      *(_QWORD *)(v78 + 56) = v65;
      if ( v23 )
        RtlWriteULong64ToUser(v92, v38);
      else
        *v92 = v38;
      v27 = v79;
      v41 = v80;
      goto LABEL_217;
    }
    v47 = *(_QWORD *)(v26 + 32);
    if ( v38 < v47 )
    {
      FileOffset.QuadPart = 0LL;
      v77[0] = 0;
      v97 = 0LL;
      v48 = v47 - v38;
      v91 = v48;
      if ( v48 > 0x40000 - ((unsigned int)v38 & 0x3FFFF) )
        v48 = 0x40000 - ((unsigned int)v38 & 0x3FFFF);
      v91 = v48;
      FileOffset.QuadPart = v38 - *(_QWORD *)(v39 + 1952);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v26 + 280), FileOffset.QuadPart, v48);
      CcMapData(*(PFILE_OBJECT *)(v26 + 280), &FileOffset, v48, 1u, &Bcb, &v81);
      v94 = FileOffset;
      LODWORD(v95) = v48;
      v49 = (unsigned __int64)v81;
      *((_QWORD *)&v95 + 1) = v81;
      v38 = v104;
      while ( 1 )
      {
        if ( !NtfsValidateUsnPage(
                v49 & 0xFFFFFFFFFFFFF000uLL,
                v38 & 0xFFFFFFFFFFFFF000uLL,
                &v104,
                *(_QWORD *)(v26 + 32),
                v77,
                &v97) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003E, 0x2B0337u);
          v72 = -1073741762;
          v27 = v79;
          goto LABEL_215;
        }
        if ( !v77[0] )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_213;
          v50 = 2818881;
LABEL_212:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v50);
          goto LABEL_213;
        }
        v51 = (unsigned int *)v81;
        v52 = WORD5(v106);
        v38 = v104;
        v53 = v97;
        v101 = v97;
        while ( v38 < v53 )
        {
          v82 = 0;
          v54 = *v51;
          v55 = *((_WORD *)v51 + 2);
          if ( v55 == 2 && v52 >= 3u )
          {
            v56 = 76;
            v82 = 76;
            if ( !a4 )
            {
              v56 = *((unsigned __int16 *)v51 + 28) + 76;
              v82 = v56;
            }
            v57 = (v56 + 7) & 0xFFFFFFF8;
            v58 = 2;
          }
          else
          {
            v57 = *v51;
            v82 = *v51;
            v58 = v55;
            if ( v55 != 2 || !a4 )
              goto LABEL_151;
            v57 = 64;
          }
          v82 = v57;
LABEL_151:
          v59 = v51[10];
          if ( (v59 & DWORD2(v104)) != 0
            && (!HIDWORD(v104) || v59 < 0)
            && (unsigned __int16)(v58 - 2) <= 2u
            && v52 >= v58 )
          {
            if ( v57 > v35 )
            {
              v35 = 0;
              v87 = 0;
LABEL_195:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v38 = v104;
              }
              v26 = v89;
              v39 = v79;
              goto LABEL_125;
            }
            if ( v58 == 2 && v52 >= 3u )
            {
              Src_8 = 0LL;
              memset(v110, 0, sizeof(v110));
              Src[0] = v57;
              Src[1] = 3;
              v109 = 0uLL;
              Src_8 = *((_QWORD *)v51 + 1);
              *(_QWORD *)&v110[0] = 0LL;
              *((_QWORD *)&v109 + 1) = *((_QWORD *)v51 + 2);
              *(_OWORD *)((char *)v110 + 8) = *(_OWORD *)(v51 + 6);
              *(_OWORD *)((char *)&v110[1] + 8) = *(_OWORD *)(v51 + 10);
              WORD4(v110[2]) = v51[14];
              strcpy((char *)&v110[2] + 10, "L");
              v60 = 80LL;
              v61 = (char *)Src;
              v62 = v36;
              if ( a4 )
              {
                WORD4(v110[2]) = 0;
                if ( v23 )
                  goto LABEL_162;
LABEL_163:
                RtlCopyVolatileMemory(v62, v61, v60);
              }
              else
              {
                if ( v23 )
                  RtlCopyToUser(v36, Src, 0x50uLL);
                else
                  RtlCopyVolatileMemory(v36, Src, 0x50uLL);
                v60 = *((unsigned __int16 *)v81 + 28);
                v61 = (char *)v81 + 60;
                v62 = v36 + 19;
                if ( !v23 )
                  goto LABEL_163;
LABEL_162:
                RtlCopyToUser(v62, v61, v60);
              }
LABEL_188:
              v51 = (unsigned int *)v81;
            }
            else
            {
              if ( !(unsigned int)Feature_2372814138__private_IsEnabledDeviceUsageNoInline()
                || *((_WORD *)v81 + 2) != 2
                || (v63 = 60LL, !a4) )
              {
                v63 = v57;
              }
              if ( v23 )
                RtlCopyToUser(v36, v81, v63);
              else
                RtlCopyVolatileMemory(v36, v81, v63);
              v51 = (unsigned int *)v81;
              if ( *((_WORD *)v81 + 2) == 2 && a4 )
              {
                if ( v23 )
                  RtlWriteULongToUser(v36, v57);
                else
                  *v36 = v57;
                if ( v23 )
                  RtlWriteUShortToUser((_WORD *)v36 + 28, 0);
                else
                  *((_WORD *)v36 + 28) = 0;
                if ( (unsigned int)Feature_2372814138__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v23 )
                    RtlWriteULongToUser(v36 + 15, 0);
                  else
                    v36[15] = 0;
                }
                goto LABEL_188;
              }
            }
            v35 -= v57;
            v87 = v35;
            v83 += v57;
            v88 = v83;
            v36 = (unsigned int *)((char *)v36 + v57);
            v98 = v36;
            v52 = WORD5(v106);
            v38 = v104;
          }
          v38 += v54;
          *(_QWORD *)&v104 = v38;
          v51 = (unsigned int *)((char *)v51 + v54);
          v81 = v51;
          v48 -= v54;
          v91 = v48;
          v53 = v101;
        }
        if ( v35 )
        {
          v64 = -(int)v53 & 0xFFF;
          if ( v64 > v48 )
            v64 = v48;
          v49 = (unsigned __int64)v51 + v64;
          v81 = (PVOID)v49;
          v38 += v64;
          *(_QWORD *)&v104 = v38;
          v48 -= v64;
          v91 = v48;
          v26 = v89;
          if ( v48 )
            continue;
        }
        goto LABEL_195;
      }
    }
    v37 = v83;
    v8 = v102;
    if ( v83 != 8 )
      goto LABEL_201;
  }
  if ( (*(_DWORD *)(v39 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B0273u);
    v72 = -1073741662;
    v27 = v79;
    goto LABEL_215;
  }
  if ( !*((_QWORD *)&v105 + 1) )
    goto LABEL_201;
  _InterlockedIncrement((volatile signed __int32 *)(v26 + 212));
  v74 = 1;
  v41 = v80;
  v42 = v78;
  if ( !v84 || v78 != *(_QWORD *)(v80 + 104) )
  {
    v26 = v76;
    v72 = NtfsHoldIrpForNewLength(v80, v76, v78, (int)v104 + DWORD2(v105), a4, Buffer, (__int64)&v104, v8 + 32, v8 + 16);
    v27 = v79;
    if ( v72 == 259 )
      v74 = 0;
    goto LABEL_217;
  }
  v26 = v76;
  if ( *(_WORD *)v76 == 1794 )
    v43 = (struct _ERESOURCE *)(*(_QWORD *)(v76 + 104) + 64LL);
  else
    v43 = *(struct _ERESOURCE **)(v76 + 8);
  ExReleaseResourceLite(v43);
  v73 = 0;
  v44 = (LARGE_INTEGER *)&v105;
  if ( !(_QWORD)v105 )
    v44 = 0LL;
  v72 = NtOfsWaitForNewLength(v76, (int)v104 + DWORD2(v105), (int)v44, a4, v42, Buffer, v44);
  if ( v72 )
  {
    v27 = v79;
    goto LABEL_217;
  }
  NtfsAcquireResourceShared(v45, v76, 1u);
  v73 = 1;
  _InterlockedDecrement((volatile signed __int32 *)(v76 + 212));
  v74 = 0;
  v26 = v76;
  v89 = v76;
  v46 = *(_QWORD *)(v76 + 192);
  if ( v76 == *(_QWORD *)(v46 + 40) )
  {
    v36 = v98;
    v35 = v87;
    v83 = v88;
    v38 = v104;
    v39 = v79;
    goto LABEL_125;
  }
  v27 = v79;
  if ( (*(_DWORD *)(v46 + 4) & 0x100000) != 0 || *(int *)(v79 + 24) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B02E2u);
    v72 = -1073741129;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B02E4u);
    v72 = -1073741128;
  }
LABEL_216:
  v26 = v76;
LABEL_217:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v73 )
  {
    if ( *(_WORD *)v26 == 1794 )
      v66 = (struct _ERESOURCE *)(*(_QWORD *)(v26 + 104) + 64LL);
    else
      v66 = *(struct _ERESOURCE **)(v26 + 8);
    ExReleaseResourceLite(v66);
  }
  if ( v74 )
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 212));
  if ( v75 )
    NtfsReleaseVcb(v41, v27);
  *(_DWORD *)(v41 + 12) &= ~v90;
  v67 = v41;
  if ( v42 != *(_QWORD *)(v41 + 104) )
    v67 = 0LL;
  if ( NtfsStatusDebugFlags
    && v72
    && v72 != 294
    && v72 - 298 > 1
    && v72 < 0xFFFFFFED
    && v72 != -1073741802
    && v72 + 2147483643 > 1
    && v72 != -1073741807
    && v72 != 259
    && v72 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v67, v72, 0x2B046Du);
  }
  v68 = 0;
  v69 = 0LL;
  if ( v72 != 259 )
    v69 = v78;
  v70 = 0LL;
  if ( v72 != 259 )
    v70 = v78;
  if ( v78 != *(_QWORD *)(v41 + 104) )
    v41 = 0LL;
  LOBYTE(v68) = (v72 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(v41, v70, v72, v69 != 0, v68);
  return v72;
}
