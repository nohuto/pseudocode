/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1400FAA34
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsCheckInstanceNumber @ 0x14004F55C (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1400502B0 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x14005039C (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x14005062C (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x140050CE8 (NtfsUpdateGlobalRepairFlags.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BC018 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsRepairAddAttribute @ 0x1400F6314 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1400F63B8 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1400F6450 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400F6F9C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1400F7170 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1400F72C0 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1400F8FA4 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1400F9150 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F9294 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1400FBD08 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x140206324 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x14029CD6C (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1402A31A0 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairLogAddData @ 0x1402A7190 (NtfsRepairLogAddData.c)
 *     NtfsRepairDeleteAttribute @ 0x1402A8EC0 (NtfsRepairDeleteAttribute.c)
 *     NtfsVerifyAttributeRecord @ 0x1402B1420 (NtfsVerifyAttributeRecord.c)
 */

void __fastcall NtfsVerifyAndFixFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  __int64 v6; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // cx
  int v21; // eax
  __int64 v22; // r9
  unsigned int *v23; // rbx
  unsigned __int64 v24; // rdx
  char *v25; // r11
  __int64 v26; // rcx
  char *v27; // r10
  int v28; // r8d
  unsigned __int16 v29; // dx
  __int64 v30; // rdx
  USHORT v31; // ax
  BOOLEAN v32; // al
  char v33; // cl
  int v34; // ecx
  __int64 v35; // rbx
  int v36; // ecx
  int v37; // edx
  unsigned int *v38; // rbx
  int v39; // r8d
  char v40; // al
  __int16 v41; // ax
  char v42; // cl
  char v43; // r8
  char *v44; // rax
  char v45; // cl
  char v46; // dl
  char *v47; // r9
  bool v48; // zf
  char v49; // cl
  int v50; // eax
  char v51; // cl
  unsigned int v52; // ecx
  int v53; // ebx
  int v54; // ebx
  _BYTE *v55; // rbx
  unsigned int v56; // ebx
  __int16 v57; // ax
  int v58; // eax
  __int64 v59; // rbx
  char v60; // al
  int v61; // r8d
  __int64 v62; // rdx
  __int64 v63; // rdi
  __int64 v64; // rbx
  __int64 v65; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+20h] [rbp-E0h]
  int v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+28h] [rbp-D8h]
  int v70; // [rsp+28h] [rbp-D8h]
  char v71; // [rsp+28h] [rbp-D8h]
  char v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+30h] [rbp-D0h]
  char v74; // [rsp+70h] [rbp-90h]
  char v75; // [rsp+70h] [rbp-90h]
  char v76; // [rsp+71h] [rbp-8Fh]
  char v77; // [rsp+72h] [rbp-8Eh]
  char v78; // [rsp+73h] [rbp-8Dh]
  char v79; // [rsp+74h] [rbp-8Ch]
  char v80; // [rsp+75h] [rbp-8Bh]
  char v81; // [rsp+76h] [rbp-8Ah]
  char v82; // [rsp+77h] [rbp-89h]
  char v83; // [rsp+78h] [rbp-88h]
  char v84; // [rsp+79h] [rbp-87h]
  unsigned int v86; // [rsp+88h] [rbp-78h]
  unsigned __int16 v87; // [rsp+8Ch] [rbp-74h]
  char v88; // [rsp+8Ch] [rbp-74h]
  __int64 v89; // [rsp+98h] [rbp-68h]
  char v90; // [rsp+A0h] [rbp-60h]
  char v91; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v92; // [rsp+A8h] [rbp-58h]
  int v93; // [rsp+A8h] [rbp-58h]
  char v94; // [rsp+A8h] [rbp-58h]
  __int64 v95; // [rsp+B0h] [rbp-50h]
  char *v96; // [rsp+B0h] [rbp-50h]
  int v97; // [rsp+B8h] [rbp-48h]
  char v98; // [rsp+BCh] [rbp-44h]
  __int64 v99; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING String2; // [rsp+C8h] [rbp-38h] BYREF
  char *v101; // [rsp+D8h] [rbp-28h]
  _BYTE v102[338]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v103; // [rsp+232h] [rbp+132h]

  v6 = *(_QWORD *)(a2 + 8);
  v10 = 0LL;
  v86 = 0;
  v11 = 0LL;
  v74 = 1;
  v89 = *(_QWORD *)(a1 + 96);
  v99 = v6;
  memset(v102, 0, sizeof(v102));
  v103 = 0;
  if ( *(_DWORD *)a3 != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg(a6, 27148LL, L"%I64x", *(_QWORD *)(a2 + 8));
    NtfsRepairLogAddData(a6, a3, 8LL);
LABEL_195:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    v62 = 26000LL;
    goto LABEL_196;
  }
  v12 = *(unsigned __int16 *)(a3 + 4);
  v13 = 42;
  if ( (unsigned __int16)v12 < 0x2Au )
  {
LABEL_4:
    *((_QWORD *)a6 + 10) |= 4uLL;
    NtfsRepairLogAddMsg(a6, 27149LL, L"%x%x%I64x", *(unsigned __int16 *)(a3 + 4), v13, *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v14 = 27151LL;
    v15 = *(unsigned __int16 *)(a3 + 4);
LABEL_194:
    NtfsRepairLogAddMsg(a6, v14, L"%x%I64x", v15, *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  v16 = *(unsigned __int16 *)(a3 + 6);
  v17 = *(unsigned int *)(v89 + 360);
  if ( (_DWORD)v16 != (*(_DWORD *)(v89 + 360) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg(
      a6,
      27152LL,
      L"%x%x%I64x",
      *(unsigned __int16 *)(a3 + 6),
      (*(_DWORD *)(v89 + 360) >> 9) + 1,
      *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  v18 = *(unsigned __int16 *)(a3 + 20);
  if ( v12 + 2 * v16 > v18 || v18 + 4 > v17 || v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v14 = 27153LL;
    v15 = *(unsigned __int16 *)(a3 + 20);
    goto LABEL_194;
  }
  if ( *(_DWORD *)(a3 + 28) != (_DWORD)v17 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    NtfsRepairLogAddMsg(
      a6,
      27154LL,
      L"%x%x%I64x",
      *(unsigned int *)(a3 + 28),
      *(_DWORD *)(v89 + 360),
      *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  v19 = *(_WORD *)(a3 + 4);
  v13 = 48;
  v87 = v19;
  if ( v19 != 42 && v19 < 0x30u )
    goto LABEL_4;
  if ( *(_WORD *)(a3 + 16) != 1 && !HIWORD(v99) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg(a6, 27042LL, L"%x%I64x", *(unsigned __int16 *)(a3 + 16), *(_QWORD *)(a2 + 8));
    NtfsRepairSequenceNumber(a1, a2, a3, (_QWORD *)a4, 1, (__int64)a6);
  }
  if ( !WORD2(v99) && (unsigned int)(v6 - 1) <= 0xE && (_DWORD)v6 != *(unsigned __int16 *)(a3 + 16) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg(a6, 27042LL, L"%x%I64x", *(unsigned __int16 *)(a3 + 16), *(_QWORD *)(a2 + 8));
    NtfsRepairSequenceNumber(a1, a2, a3, (_QWORD *)a4, v6, (__int64)a6);
  }
  if ( v87 != 42 )
  {
    v20 = *(_WORD *)(a3 + 42);
    if ( v20 != WORD2(v99) || *(_DWORD *)(a3 + 44) != (_DWORD)v6 )
    {
      v21 = *(_DWORD *)(a3 + 44);
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      LODWORD(v95) = v21;
      HIDWORD(v95) = v20;
      NtfsRepairLogAddMsg(a6, 27280LL, L"%I64x%I64x", v95, *(_QWORD *)(a2 + 8));
      NtfsRepairSegmentNumber(a1, a2, a3, (_QWORD *)a4, (__int64)&v99, a5, (__int64)a6);
    }
  }
  v22 = v89;
  v23 = (unsigned int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v24 = a3 + *(unsigned int *)(v89 + 360);
  v25 = 0LL;
  v92 = v24;
  v90 = 0;
  while ( 1 )
  {
    if ( (unsigned __int64)(v23 + 2) > v24 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      a6[4] = (_DWORD)v23 - a3;
      LODWORD(v73) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v69) = *v23;
      LODWORD(v65) = *(_DWORD *)(v22 + 360) - 4;
      NtfsRepairLogAddMsg(a6, 27158LL, L"%I64x%x%x%x%I64x", (char *)v23 - a3, v65, v69, v73, *(_QWORD *)(a2 + 8));
LABEL_197:
      NtfsRepairClearInUse(a1, a2, a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(v89 + 4504) & 0x70) != 0 )
        NtfsMarkQuotaCorrupt(a1, v89);
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
      NtfsRepairDeleteReparseIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
      return;
    }
    if ( *v23 == -1 )
      break;
    v26 = v23[1];
    if ( !(_DWORD)v26 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v65) = *((unsigned __int16 *)v23 + 7);
      NtfsRepairLogAddMsg(a6, 27159LL, L"%x%x%I64x", *v23, v65, *(_QWORD *)(a2 + 8));
      goto LABEL_64;
    }
    if ( v26 != ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v69) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v65) = *v23;
      NtfsRepairLogAddMsg(a6, 27160LL, L"%x%x%x%I64x", v23[1], v65, v69, *(_QWORD *)(a2 + 8));
      goto LABEL_64;
    }
    v27 = (char *)v23 + v26 + 4;
    if ( (unsigned __int64)v27 > v24 || (unsigned int)v26 > *(_DWORD *)(v22 + 360) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v73) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v69) = *v23;
      LODWORD(v65) = v24 - (_DWORD)v23 - 4;
      NtfsRepairLogAddMsg(a6, 27161LL, L"%x%x%x%x%I64x", v23[1], v65, v69, v73, *(_QWORD *)(a2 + 8));
LABEL_64:
      *v23 = -1;
      a6[3] |= 0x1F00u;
      v34 = (_DWORD)v23 + *(_DWORD *)(v89 + 360) - v92 + 8;
      v35 = a5;
      NtfsRepairFirstFreeByte(a1, a2, a3, (_QWORD *)a4, v34, a5, (__int64)a6);
      goto LABEL_175;
    }
    if ( (v74 == (_BYTE)v25 || a3 + (unsigned __int64)*(unsigned int *)(a3 + 24) <= v24)
      && (unsigned __int64)v27 <= a3 + (unsigned __int64)*(unsigned int *)(a3 + 24) )
    {
      v74 = (char)v25;
    }
    else
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v69) = *(_DWORD *)(v22 + 360);
      LODWORD(v65) = (_DWORD)v25;
      NtfsRepairLogAddMsg(a6, 27162LL, L"%x%x%x%I64x", *(unsigned int *)(a3 + 24), v65, v69, *(_QWORD *)(a2 + 8));
      NtfsRepairFirstFreeByte(a1, a2, a3, (_QWORD *)a4, *(_DWORD *)(v89 + 360), a5, (__int64)a6);
      v74 = 0;
    }
    if ( *v23 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098F60, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5533;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect(a1, a5, a6, 0LL);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v23, a6) )
    {
      v29 = *((_WORD *)v23 + 7);
      if ( v29 >= *(_WORD *)(a3 + 40) )
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v69) = *(unsigned __int16 *)(a3 + 40);
        LODWORD(v65) = *((unsigned __int16 *)v23 + 7);
        NtfsRepairLogAddMsg(a6, 27156LL, L"%x%x%x%I64x", *v23, v65, v69, *(_QWORD *)(a2 + 8));
        if ( *(_QWORD *)(a4 + 48) )
          v30 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v30 = *(unsigned int *)(a2 + 8);
        *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                                a1,
                                *(_QWORD *)(v89 + 48),
                                *(_QWORD *)(a4 + 16),
                                0,
                                0LL,
                                0,
                                2,
                                a3,
                                *(_DWORD *)(a3 + 24),
                                v30 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                0,
                                0,
                                *(_DWORD *)(v89 + 360));
        goto LABEL_47;
      }
      if ( !NtfsCheckInstanceNumber((__int64)v102, v29) )
      {
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v65) = *((unsigned __int16 *)v23 + 7);
        NtfsRepairLogAddMsg(a6, 27155LL, L"%x%x%I64x", *v23);
        goto LABEL_47;
      }
      if ( (a6[22] & 0x20000) != 0 )
      {
        CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
        a6[3] |= 1u;
        v25 = 0LL;
      }
      if ( *v23 == 48 && *((_BYTE *)v23 + 9) == (_BYTE)v25 )
        ++a6[5];
      if ( v90 == (_BYTE)v25 && *v23 == 256 )
      {
        v31 = 2 * *((unsigned __int8 *)v23 + 9);
        String2 = 0LL;
        String2.MaximumLength = v31;
        String2.Length = v31;
        String2.Buffer = (PWCH)((char *)v23 + *((unsigned __int16 *)v23 + 5));
        v32 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u);
        v25 = 0LL;
        v33 = v90;
        if ( v32 )
          v33 = 1;
        v90 = v33;
      }
      v24 = v92;
      v23 = (unsigned int *)((char *)v23 + v23[1]);
      v22 = v89;
    }
    else
    {
LABEL_47:
      a6[3] |= 0x1F00u;
      NtfsRepairDeleteAttribute(a1, a2, v28, a4, v65, (__int64)v23, a5, (__int64)a6);
      v24 = v92;
      v25 = 0LL;
      v22 = v89;
    }
  }
  v36 = *(_DWORD *)(a3 + 24);
  v37 = v24 - (_DWORD)v23 - 8;
  v93 = v37;
  if ( v36 + v37 != *(_DWORD *)(v22 + 360) )
  {
    a6[3] |= 0x1F00u;
    *((_QWORD *)a6 + 10) |= 0x4000uLL;
    LODWORD(v69) = *(_DWORD *)(v22 + 360);
    LODWORD(v65) = v37;
    NtfsRepairLogAddMsg(a6, 27162LL, L"%x%x%x%I64x", *(unsigned int *)(a3 + 24), v65, v69, *(_QWORD *)(a2 + 8));
    v35 = a5;
    NtfsRepairFirstFreeByte(a1, a2, a3, (_QWORD *)a4, *(_DWORD *)(v89 + 360) - v93, a5, (__int64)a6);
    goto LABEL_175;
  }
  v35 = a5;
  a6[4] = v36;
  while ( 2 )
  {
    v76 = (char)v25;
    v77 = (char)v25;
    v84 = (char)v25;
    v83 = (char)v25;
    v101 = v25;
    v96 = v25;
    v80 = (char)v25;
    v91 = (char)v25;
    v75 = (char)v25;
    v79 = (char)v25;
    v78 = (char)v25;
    v81 = (char)v25;
    v98 = (char)v25;
    v94 = (char)v25;
    v82 = (char)v25;
    v97 = (int)v25;
    if ( !NtfsSortFileRecord(a1, a2, (unsigned __int16 *)a3, a4, v35, (__int64)a6)
      || !NtfsSortFileNames(a1, a2, a3, a4, v35, (__int64)a6) )
    {
      return;
    }
    v38 = (unsigned int *)(a3 + *(unsigned __int16 *)(a3 + 20));
    *(_QWORD *)&String2.Length = v38;
    while ( 2 )
    {
      if ( *v38 != -1 )
      {
        if ( !v78 && *((_BYTE *)v38 + 8) && *((_QWORD *)v38 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((__int64)v38, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v67 = *((_QWORD *)v38 + 2);
          NtfsRepairLogAddMsg(a6, 27032LL, L"%x%I64x%x%I64x", *v38);
          NtfsRepairDeleteAttribute(a1, a2, v39, a4, v67, (__int64)v38, a5, (__int64)a6);
          continue;
        }
        if ( *v38 == 16 )
        {
          v79 = 1;
          v52 = *(unsigned int *)((char *)v38 + *((unsigned __int16 *)v38 + 10) + 32);
          v86 = v52;
          if ( !WORD2(v99) && (unsigned int)v99 < 0x10 && (v52 & 6) != 6 )
          {
            *((_QWORD *)a6 + 10) |= 0x10000uLL;
            v53 = v52 | 6;
            LODWORD(v66) = v52 | 6;
            NtfsRepairLogAddMsg(a6, 27041LL, L"%x%x%I64x", v52, v66, *(_QWORD *)(a2 + 8));
            v71 = v53;
            v86 = v53;
            v38 = *(unsigned int **)&String2.Length;
            NtfsRepairStandardInformationFileAttributes(a1, a2, a3, *(__int64 *)&String2.Length, (_QWORD *)a4, v71, a6);
          }
          if ( ((*(_DWORD *)(a5 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) != 0)
            && *(_QWORD *)(v89 + 104)
            && v38[4] >= 0x48 )
          {
            NtfsVerifyAndFixSecurityId(a1, a2, a3, (_DWORD)v38, a4, (__int64)a6);
          }
          goto LABEL_129;
        }
        if ( *v38 == 32 )
        {
          v78 = 1;
LABEL_129:
          ++v97;
          v38 = (unsigned int *)((char *)v38 + v38[1]);
          *(_QWORD *)&String2.Length = v38;
          continue;
        }
        if ( *v38 != 48 )
        {
          switch ( *v38 )
          {
            case 0x40u:
              a6[3] &= ~0x800u;
              break;
            case 0x80u:
              v40 = v98;
              if ( !*((_BYTE *)v38 + 9) )
                v40 = 1;
              v98 = v40;
              v41 = *((_WORD *)v38 + 6);
              v42 = v94;
              if ( v41 < 0 )
                v42 = 1;
              v94 = v42;
              if ( !v90 )
                *((_WORD *)v38 + 6) = v41 & 0xBFFF;
              break;
            case 0x90u:
              if ( 2LL * *((unsigned __int8 *)v38 + 9) == 8
                && *(_QWORD *)((char *)v38 + *((unsigned __int16 *)v38 + 5)) == 0x30003300490024LL )
              {
                v81 = 1;
              }
              break;
            case 0xC0u:
              a6[3] &= ~0x400u;
              v82 = 1;
              break;
          }
          goto LABEL_129;
        }
        v43 = v77;
        v44 = (char *)v38 + *((unsigned __int16 *)v38 + 10);
        v45 = v76;
        *(_QWORD *)&String2.Length = v44;
        v46 = v44[65];
        v88 = v46;
        if ( (v46 & 1) != 0 )
        {
          if ( !v77 )
          {
            v11 = *(_QWORD *)v44;
            v43 = 1;
            v77 = 1;
            v47 = v44;
            v96 = v44;
            if ( v76 && v101 != v44 )
            {
              if ( *(_QWORD *)v101 == v11 )
              {
                if ( v44[64] == v101[64] )
                {
                  v48 = memcmp(v44 + 66, v101 + 66, (unsigned __int8)v101[64]) == 0;
                  v44 = *(char **)&String2.Length;
                  v46 = v88;
                  v47 = *(char **)&String2.Length;
                  v49 = v91;
                  v43 = 1;
                  if ( v48 )
                    v49 = 1;
                  v91 = v49;
                }
                v45 = v76;
              }
              else
              {
                v80 = 1;
              }
            }
            goto LABEL_107;
          }
          v83 = 1;
        }
        v47 = v96;
LABEL_107:
        if ( (v46 & 2) != 0 )
        {
          if ( v45 )
          {
            v84 = 1;
          }
          else
          {
            v10 = *(_QWORD *)v44;
            v76 = 1;
            v101 = v44;
            if ( v43 && v44 != v47 )
            {
              if ( v10 == *(_QWORD *)v47 )
              {
                if ( v47[64] == v44[64] )
                {
                  v50 = memcmp(v47 + 66, v44 + 66, 2LL * (unsigned __int8)v44[64]);
                  v51 = v91;
                  if ( !v50 )
                    v51 = 1;
                  v91 = v51;
                }
              }
              else
              {
                v80 = 1;
              }
            }
          }
        }
        NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
        goto LABEL_129;
      }
      break;
    }
    if ( !*(_QWORD *)(a3 + 32) && (!v79 || v97 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v79 != 0) & 0x3FFFE0000LL) + 0x20000;
      v62 = (unsigned __int16)(v79 != 0 ? 27297 : 27157);
LABEL_196:
      NtfsRepairLogAddMsg(a6, v62, L"%I64x", *(_QWORD *)(a2 + 8));
      goto LABEL_197;
    }
    if ( !v78 )
    {
      if ( v81 )
      {
        if ( (*(_BYTE *)(a3 + 22) & 2) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v54 = *a6;
          NtfsRepairLogAddMsg(a6, 27001LL, L"%I64x", *(_QWORD *)(a2 + 8));
          NtfsRepairFileRecordFlags(a1, a2, a3, (_QWORD *)a4, *(_WORD *)(a3 + 22) | 2, (__int64)a6);
          *a6 = v54 | 2;
        }
      }
      else
      {
        if ( (*(_BYTE *)(a3 + 22) & 2) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg(a6, 27110LL, L"%I64x", *(_QWORD *)(a2 + 8));
          v55 = (_BYTE *)a4;
          NtfsRepairFileRecordFlags(a1, a2, a3, (_QWORD *)a4, *(_WORD *)(a3 + 22) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v55 = (_BYTE *)a4;
        }
        if ( !v98 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg(a6, 27184LL, L"%I64x", *(_QWORD *)(a2 + 8));
          NtfsRepairAddAttribute(a1, a2, a3, v55, v66, v70, (__int64)a6);
        }
      }
    }
    if ( !v79 )
      goto LABEL_162;
    v56 = v86;
    if ( v94 )
    {
      if ( (v86 & 0x200) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x200000uLL;
        NtfsRepairLogAddMsg(a6, 27168LL, L"%I64x", *(_QWORD *)(a2 + 8));
        v57 = v86;
        v56 = v86 | 0x200;
        goto LABEL_150;
      }
LABEL_149:
      v57 = v86;
    }
    else
    {
      if ( (v86 & 0x200) == 0 )
        goto LABEL_149;
      *((_QWORD *)a6 + 10) |= 0x400000uLL;
      NtfsRepairLogAddMsg(a6, 27169LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v57 = v86;
      v56 = v86 & 0xFFFFFDFF;
    }
LABEL_150:
    v58 = v57 & 0x4000;
    if ( v90 )
    {
      if ( !v58 )
      {
        *((_QWORD *)a6 + 10) |= 0x800000uLL;
        NtfsRepairLogAddMsg(a6, 27171LL, L"%I64x", *(_QWORD *)(a2 + 8));
        v56 |= 0x4000u;
      }
    }
    else if ( v58 )
    {
      *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
      NtfsRepairLogAddMsg(a6, 27270LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v56 &= ~0x4000u;
    }
    if ( v82 )
    {
      if ( (v86 & 0x400) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x1000000uLL;
        NtfsRepairLogAddMsg(a6, 27172LL, L"%I64x", *(_QWORD *)(a2 + 8));
        v56 |= 0x400u;
      }
    }
    else if ( (v86 & 0x400) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x2000000uLL;
      NtfsRepairLogAddMsg(a6, 27173LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v56 &= ~0x400u;
    }
    if ( v86 == v56 )
    {
LABEL_162:
      v59 = a4;
    }
    else
    {
      v72 = v56;
      v59 = a4;
      NtfsRepairStandardInformationFileAttributes(
        a1,
        a2,
        a3,
        a3 + *(unsigned __int16 *)(a3 + 20),
        (_QWORD *)a4,
        v72,
        a6);
    }
    if ( v80 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg(a6, 27175LL, L"%I64x%I64x%I64x", v10, v11, *(_QWORD *)(a2 + 8));
      v60 = 1;
      v75 = 1;
    }
    else
    {
      v60 = v75;
    }
    if ( v83 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg(a6, 27174LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v60 = 1;
      v75 = 1;
    }
    if ( v84 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg(a6, 27176LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v60 = 1;
      v75 = 1;
    }
    if ( v76 != v77 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v76 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg(a6, (unsigned __int16)(27179 - (v76 != 0)), L"%I64x", *(_QWORD *)(a2 + 8));
      v60 = 1;
      v75 = 1;
    }
    if ( v91 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg(a6, 27180LL, L"%I64x", *(_QWORD *)(a2 + 8));
      if ( !v75 )
      {
        NtfsRepairSetFileNameFlags(a1, a2, a3, (_DWORD)v101 - 24, v59, (__int64)a6, 3);
        v35 = a5;
        NtfsRepairDeleteAttribute(a1, a2, v61, a4, v68, (__int64)(v96 - 24), a5, (__int64)a6);
LABEL_175:
        v25 = 0LL;
        continue;
      }
LABEL_178:
      NtfsRepairClearAllFileNameFlags(a1, a2, a3, v59, (__int64)a6);
      v63 = a4;
      v64 = a5;
      if ( NtfsSortFileRecord(a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
        goto LABEL_181;
    }
    else
    {
      if ( v60 )
        goto LABEL_178;
      v64 = a5;
      v63 = a4;
LABEL_181:
      if ( (*(_DWORD *)(v64 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(v64 + 96) + 2LL) & 2) != 0 )
      {
        if ( !NtfsVerifyAndFixAllocationsForBadFRS(a1, a3, v64, (__int64)a6) )
          return;
        NtfsVerifyAndFixFileNamesInIndices(a1, a2, a3, v63, v64, (__int64)a6);
      }
      if ( (a6[3] & 0x100) != 0 && (*(_DWORD *)(v89 + 4504) & 0x70) != 0 )
        NtfsMarkQuotaCorrupt(a1, v89);
      if ( (a6[3] & 0x400) != 0 )
        NtfsRepairDeleteReparseIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
      if ( (a6[3] & 0x800) != 0 )
        NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
    }
    break;
  }
}
