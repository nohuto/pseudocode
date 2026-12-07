/*
 * XREFs of NtfsVerifyAndFixFileRecord
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     NtfsCheckInstanceNumber
 *     NtfsMarkQuotaCorrupt
 *     NtfsRepairAddAttribute
 *     NtfsRepairClearAllFileNameFlags
 *     NtfsRepairClearInUse
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsRepairFileRecordFlags
 *     NtfsRepairFirstFreeByte
 *     NtfsRepairLogAddData
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsRepairSegmentNumber
 *     NtfsRepairSequenceNumber
 *     NtfsRepairSetFileNameFlags
 *     NtfsRepairStandardInformationFileAttributes
 *     NtfsRepairTrackFileName
 *     NtfsSortFileNames
 *     NtfsSortFileRecord
 *     NtfsUpdateGlobalRepairFlags
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixSecurityId
 *     NtfsVerifyAttributeRecord
 *     NtfsWriteLog
 */

void __fastcall NtfsVerifyAndFixFileRecord(
        _LIST_ENTRY *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  __int64 v6; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r8
  int v13; // edx
  __int16 v14; // dx
  __int64 v15; // r9
  __int64 QuadPart_high; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int16 v19; // ax
  unsigned __int16 LowPart_high; // cx
  LONG HighPart; // eax
  __int64 v22; // r9
  unsigned int *v23; // rbx
  unsigned __int64 v24; // rdx
  char *v25; // r11
  __int64 v26; // rcx
  char *v27; // r10
  __int64 v28; // r8
  unsigned __int16 v29; // dx
  __int64 v30; // rdx
  USHORT v31; // ax
  BOOLEAN v32; // al
  char v33; // cl
  int v34; // ecx
  __int64 v35; // rbx
  ULONG LowPart; // ecx
  int v37; // edx
  unsigned int *v38; // rbx
  __int64 v39; // r8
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
  char *v55; // rbx
  unsigned int v56; // ebx
  __int16 v57; // ax
  int v58; // eax
  __int64 v59; // rbx
  char v60; // al
  __int64 v61; // r8
  __int16 v62; // dx
  unsigned int **v63; // rdi
  __int64 v64; // rbx
  __int64 v65; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+20h] [rbp-E0h]
  int v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v70; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v71; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v72; // [rsp+30h] [rbp-D0h]
  char v73; // [rsp+70h] [rbp-90h]
  char v74; // [rsp+70h] [rbp-90h]
  char v75; // [rsp+71h] [rbp-8Fh]
  char v76; // [rsp+72h] [rbp-8Eh]
  char v77; // [rsp+73h] [rbp-8Dh]
  char v78; // [rsp+74h] [rbp-8Ch]
  char v79; // [rsp+75h] [rbp-8Bh]
  char v80; // [rsp+76h] [rbp-8Ah]
  char v81; // [rsp+77h] [rbp-89h]
  char v82; // [rsp+78h] [rbp-88h]
  char v83; // [rsp+79h] [rbp-87h]
  unsigned int v85; // [rsp+88h] [rbp-78h]
  unsigned __int16 v86; // [rsp+8Ch] [rbp-74h]
  char v87; // [rsp+8Ch] [rbp-74h]
  __int64 Flink; // [rsp+98h] [rbp-68h]
  char v89; // [rsp+A0h] [rbp-60h]
  char v90; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v91; // [rsp+A8h] [rbp-58h]
  int v92; // [rsp+A8h] [rbp-58h]
  char v93; // [rsp+A8h] [rbp-58h]
  __int64 v94; // [rsp+B0h] [rbp-50h]
  char *v95; // [rsp+B0h] [rbp-50h]
  int v96; // [rsp+B8h] [rbp-48h]
  char v97; // [rsp+BCh] [rbp-44h]
  __int64 v98; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING String2; // [rsp+C8h] [rbp-38h] BYREF
  char *v100; // [rsp+D8h] [rbp-28h]
  _BYTE v101[338]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v102; // [rsp+232h] [rbp+132h]

  v6 = *(_QWORD *)(a2 + 8);
  v10 = 0LL;
  v85 = 0;
  v11 = 0LL;
  v73 = 1;
  Flink = (__int64)a1[6].Flink;
  v98 = v6;
  memset(v101, 0, sizeof(v101));
  v102 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *(_QWORD *)(a2 + 8));
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_195:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    v62 = 26000;
    goto LABEL_196;
  }
  v12 = WORD2(a3->QuadPart);
  v13 = 42;
  if ( (unsigned __int16)v12 < 0x2Au )
  {
LABEL_4:
    *((_QWORD *)a6 + 10) |= 4uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27149, L"%x%x%I64x", WORD2(a3->QuadPart), v13, *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v14 = 27151;
    v15 = WORD2(a3->QuadPart);
LABEL_194:
    NtfsRepairLogAddMsg((__int64)a6, v14, L"%x%I64x", v15, *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  QuadPart_high = HIWORD(a3->QuadPart);
  v17 = *(unsigned int *)(Flink + 360);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(Flink + 360) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      27152,
      L"%x%x%I64x",
      HIWORD(a3->QuadPart),
      (*(_DWORD *)(Flink + 360) >> 9) + 1,
      *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  v18 = WORD2(a3[2].QuadPart);
  if ( v12 + 2 * QuadPart_high > v18 || v18 + 4 > v17 || v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v14 = 27153;
    v15 = WORD2(a3[2].QuadPart);
    goto LABEL_194;
  }
  if ( a3[3].HighPart != (_DWORD)v17 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      27154,
      L"%x%x%I64x",
      (unsigned int)a3[3].HighPart,
      *(_DWORD *)(Flink + 360),
      *(_QWORD *)(a2 + 8));
    goto LABEL_195;
  }
  v19 = WORD2(a3->QuadPart);
  v13 = 48;
  v86 = v19;
  if ( v19 != 42 && v19 < 0x30u )
  {
    goto LABEL_4;
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v98) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *(_QWORD *)(a2 + 8));
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  if ( !WORD2(v98) && (unsigned int)(v6 - 1) <= 0xE && (_DWORD)v6 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *(_QWORD *)(a2 + 8));
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, v6, (__int64)a6);
  }
  if ( v86 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != WORD2(v98) || a3[5].HighPart != (_DWORD)v6 )
    {
      HighPart = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      LODWORD(v94) = HighPart;
      HIDWORD(v94) = LowPart_high;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v94, *(_QWORD *)(a2 + 8));
      NtfsRepairSegmentNumber((__int64)a1, a2, (__int64)a3, a4, (__int64)&v98, a5, (__int64)a6);
    }
  }
  v22 = Flink;
  v23 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v24 = (unsigned __int64)a3 + *(unsigned int *)(Flink + 360);
  v25 = 0LL;
  v91 = v24;
  v89 = 0;
  while ( 1 )
  {
    if ( (unsigned __int64)(v23 + 2) > v24 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      a6[4] = (_DWORD)v23 - (_DWORD)a3;
      LODWORD(v72) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v69) = *v23;
      LODWORD(v65) = *(_DWORD *)(v22 + 360) - 4;
      NtfsRepairLogAddMsg(
        (__int64)a6,
        27158,
        L"%I64x%x%x%x%I64x",
        (char *)v23 - (char *)a3,
        v65,
        v69,
        v72,
        *(_QWORD *)(a2 + 8));
LABEL_197:
      NtfsRepairClearInUse(a1, a2, (__int64)a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(Flink + 4504) & 0x70) != 0 )
      {
        NtfsMarkQuotaCorrupt((__int64)a1, Flink);
      }
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
      NtfsRepairDeleteReparseIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
      return;
    }
    if ( *v23 == -1 )
    {
      break;
    }
    v26 = v23[1];
    if ( !(_DWORD)v26 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v65) = *((unsigned __int16 *)v23 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", *v23, v65, *(_QWORD *)(a2 + 8));
      goto LABEL_64;
    }
    if ( v26 != ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v69) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v65) = *v23;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", v23[1], v65, v69, *(_QWORD *)(a2 + 8));
      goto LABEL_64;
    }
    v27 = (char *)v23 + v26 + 4;
    if ( (unsigned __int64)v27 > v24 || (unsigned int)v26 > *(_DWORD *)(v22 + 360) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v72) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v69) = *v23;
      LODWORD(v65) = v24 - (_DWORD)v23 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", v23[1], v65, v69, v72, *(_QWORD *)(a2 + 8));
LABEL_64:
      *v23 = -1;
      a6[3] |= 0x1F00u;
      v34 = (_DWORD)v23 + *(_DWORD *)(Flink + 360) - v91 + 8;
      v35 = a5;
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, v34, a5, (__int64)a6);
      goto LABEL_175;
    }
    if ( (v73 == (_BYTE)v25 || (unsigned __int64)a3 + a3[3].LowPart <= v24) && v27 <= (char *)a3 + a3[3].LowPart )
    {
      v73 = (char)v25;
    }
    else
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v69) = *(_DWORD *)(v22 + 360);
      LODWORD(v65) = (_DWORD)v25;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v65, v69, *(_QWORD *)(a2 + 8));
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(Flink + 360), a5, (__int64)a6);
      v73 = 0;
    }
    if ( *v23 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098F60, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5533;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)a1, a5, (__int64 *)a6, 0);
    }
    if ( NtfsVerifyAttributeRecord((__int64)a1, a2, v23, (__int64)a6) )
    {
      v29 = *((_WORD *)v23 + 7);
      if ( v29 >= LOWORD(a3[5].LowPart) )
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v69) = LOWORD(a3[5].LowPart);
        LODWORD(v65) = *((unsigned __int16 *)v23 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", *v23, v65, v69, *(_QWORD *)(a2 + 8));
        if ( *(_QWORD *)(a4 + 48) )
        {
          v30 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v30 = *(unsigned int *)(a2 + 8);
        }
        a3[1] = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(Flink + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (unsigned __int64 *)&a3->QuadPart,
                  a3[3].LowPart,
                  v30 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                  0,
                  0,
                  *(_DWORD *)(Flink + 360));
        goto LABEL_47;
      }
      if ( !NtfsCheckInstanceNumber((__int64)v101, v29) )
      {
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v65) = *((unsigned __int16 *)v23 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", *v23);
        goto LABEL_47;
      }
      if ( (a6[22] & 0x20000) != 0 )
      {
        CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
        a6[3] |= 1u;
        v25 = 0LL;
      }
      if ( *v23 == 48 && *((_BYTE *)v23 + 9) == (_BYTE)v25 )
      {
        ++a6[5];
      }
      if ( v89 == (_BYTE)v25 && *v23 == 256 )
      {
        v31 = 2 * *((unsigned __int8 *)v23 + 9);
        String2 = 0LL;
        String2.MaximumLength = v31;
        String2.Length = v31;
        String2.Buffer = (PWCH)((char *)v23 + *((unsigned __int16 *)v23 + 5));
        v32 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u);
        v25 = 0LL;
        v33 = v89;
        if ( v32 )
        {
          v33 = 1;
        }
        v89 = v33;
      }
      v24 = v91;
      v23 = (unsigned int *)((char *)v23 + v23[1]);
      v22 = Flink;
    }
    else
    {
LABEL_47:
      a6[3] |= 0x1F00u;
      NtfsRepairDeleteAttribute((__int64)a1, a2, v28, (unsigned int **)a4, v65, v23, a5, (__int64)a6);
      v24 = v91;
      v25 = 0LL;
      v22 = Flink;
    }
  }
  LowPart = a3[3].LowPart;
  v37 = v24 - (_DWORD)v23 - 8;
  v92 = v37;
  if ( LowPart + v37 != *(_DWORD *)(v22 + 360) )
  {
    a6[3] |= 0x1F00u;
    *((_QWORD *)a6 + 10) |= 0x4000uLL;
    LODWORD(v69) = *(_DWORD *)(v22 + 360);
    LODWORD(v65) = v37;
    NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v65, v69, *(_QWORD *)(a2 + 8));
    v35 = a5;
    NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(Flink + 360) - v92, a5, (__int64)a6);
    goto LABEL_175;
  }
  v35 = a5;
  a6[4] = LowPart;
  while ( 2 )
  {
    v75 = (char)v25;
    v76 = (char)v25;
    v83 = (char)v25;
    v82 = (char)v25;
    v100 = v25;
    v95 = v25;
    v79 = (char)v25;
    v90 = (char)v25;
    v74 = (char)v25;
    v78 = (char)v25;
    v77 = (char)v25;
    v80 = (char)v25;
    v97 = (char)v25;
    v93 = (char)v25;
    v81 = (char)v25;
    v96 = (int)v25;
    if ( !NtfsSortFileRecord((__int64)a1, a2, a3, (unsigned int **)a4, v35, (__int64)a6)
      || !NtfsSortFileNames((__int64)a1, a2, (__int64)a3, (unsigned int **)a4, v35, (__int64)a6) )
    {
      return;
    }
    v38 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
    *(_QWORD *)&String2.Length = v38;
    while ( 2 )
    {
      if ( *v38 != -1 )
      {
        if ( !v77 && *((_BYTE *)v38 + 8) && *((_QWORD *)v38 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((__int64)v38, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v67 = *((_QWORD *)v38 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v38);
          NtfsRepairDeleteAttribute((__int64)a1, a2, v39, (unsigned int **)a4, v67, v38, a5, (__int64)a6);
          continue;
        }
        if ( *v38 == 16 )
        {
          v78 = 1;
          v52 = *(unsigned int *)((char *)v38 + *((unsigned __int16 *)v38 + 10) + 32);
          v85 = v52;
          if ( !WORD2(v98) && (unsigned int)v98 < 0x10 && (v52 & 6) != 6 )
          {
            *((_QWORD *)a6 + 10) |= 0x10000uLL;
            v53 = v52 | 6;
            LODWORD(v66) = v52 | 6;
            NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v52, v66, *(_QWORD *)(a2 + 8));
            LODWORD(v71) = v53;
            v85 = v53;
            v38 = *(unsigned int **)&String2.Length;
            NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, *(__int64 *)&String2.Length, a4, v71, a6);
          }
          if ( ((*(_DWORD *)(a5 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) != 0)
            && *(_QWORD *)(Flink + 104)
            && v38[4] >= 0x48 )
          {
            NtfsVerifyAndFixSecurityId(a1, a2, a3, (__int64)v38, a4, (__int64)a6);
          }
          goto LABEL_129;
        }
        if ( *v38 == 32 )
        {
          v77 = 1;
LABEL_129:
          ++v96;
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
              v40 = v97;
              if ( !*((_BYTE *)v38 + 9) )
              {
                v40 = 1;
              }
              v97 = v40;
              v41 = *((_WORD *)v38 + 6);
              v42 = v93;
              if ( v41 < 0 )
              {
                v42 = 1;
              }
              v93 = v42;
              if ( !v89 )
              {
                *((_WORD *)v38 + 6) = v41 & 0xBFFF;
              }
              break;
            case 0x90u:
              if ( 2LL * *((unsigned __int8 *)v38 + 9) == 8
                && *(_QWORD *)((char *)v38 + *((unsigned __int16 *)v38 + 5)) == 0x30003300490024LL )
              {
                v80 = 1;
              }
              break;
            case 0xC0u:
              a6[3] &= ~0x400u;
              v81 = 1;
              break;
          }
          goto LABEL_129;
        }
        v43 = v76;
        v44 = (char *)v38 + *((unsigned __int16 *)v38 + 10);
        v45 = v75;
        *(_QWORD *)&String2.Length = v44;
        v46 = v44[65];
        v87 = v46;
        if ( (v46 & 1) != 0 )
        {
          if ( !v76 )
          {
            v11 = *(_QWORD *)v44;
            v43 = 1;
            v76 = 1;
            v47 = v44;
            v95 = v44;
            if ( v75 && v100 != v44 )
            {
              if ( *(_QWORD *)v100 == v11 )
              {
                if ( v44[64] == v100[64] )
                {
                  v48 = memcmp(v44 + 66, v100 + 66, (unsigned __int8)v100[64]) == 0;
                  v44 = *(char **)&String2.Length;
                  v46 = v87;
                  v47 = *(char **)&String2.Length;
                  v49 = v90;
                  v43 = 1;
                  if ( v48 )
                  {
                    v49 = 1;
                  }
                  v90 = v49;
                }
                v45 = v75;
              }
              else
              {
                v79 = 1;
              }
            }
            goto LABEL_107;
          }
          v82 = 1;
        }
        v47 = v95;
LABEL_107:
        if ( (v46 & 2) != 0 )
        {
          if ( v45 )
          {
            v83 = 1;
          }
          else
          {
            v10 = *(_QWORD *)v44;
            v75 = 1;
            v100 = v44;
            if ( v43 && v44 != v47 )
            {
              if ( v10 == *(_QWORD *)v47 )
              {
                if ( v47[64] == v44[64] )
                {
                  v50 = memcmp(v47 + 66, v44 + 66, 2LL * (unsigned __int8)v44[64]);
                  v51 = v90;
                  if ( !v50 )
                  {
                    v51 = 1;
                  }
                  v90 = v51;
                }
              }
              else
              {
                v79 = 1;
              }
            }
          }
        }
        NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
        goto LABEL_129;
      }
      break;
    }
    if ( !a3[4].QuadPart && (!v78 || v96 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v78 != 0) & 0x3FFFE0000LL) + 0x20000;
      v62 = v78 != 0 ? 27297 : 27157;
LABEL_196:
      NtfsRepairLogAddMsg((__int64)a6, v62, L"%I64x", *(_QWORD *)(a2 + 8));
      goto LABEL_197;
    }
    if ( !v77 )
    {
      if ( v80 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v54 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *(_QWORD *)(a2 + 8));
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v54 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *(_QWORD *)(a2 + 8));
          v55 = (char *)a4;
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v55 = (char *)a4;
        }
        if ( !v97 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *(_QWORD *)(a2 + 8));
          NtfsRepairAddAttribute((__int64)a1, a2, (__int64)a3, v55, v66, v70, (__int64)a6);
        }
      }
    }
    if ( !v78 )
    {
      goto LABEL_162;
    }
    v56 = v85;
    if ( v93 )
    {
      if ( (v85 & 0x200) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x200000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *(_QWORD *)(a2 + 8));
        v57 = v85;
        v56 = v85 | 0x200;
        goto LABEL_150;
      }
LABEL_149:
      v57 = v85;
    }
    else
    {
      if ( (v85 & 0x200) == 0 )
      {
        goto LABEL_149;
      }
      *((_QWORD *)a6 + 10) |= 0x400000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *(_QWORD *)(a2 + 8));
      v57 = v85;
      v56 = v85 & 0xFFFFFDFF;
    }
LABEL_150:
    v58 = v57 & 0x4000;
    if ( v89 )
    {
      if ( !v58 )
      {
        *((_QWORD *)a6 + 10) |= 0x800000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *(_QWORD *)(a2 + 8));
        v56 |= 0x4000u;
      }
    }
    else if ( v58 )
    {
      *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27270, L"%I64x", *(_QWORD *)(a2 + 8));
      v56 &= ~0x4000u;
    }
    if ( v81 )
    {
      if ( (v85 & 0x400) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x1000000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *(_QWORD *)(a2 + 8));
        v56 |= 0x400u;
      }
    }
    else if ( (v85 & 0x400) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x2000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *(_QWORD *)(a2 + 8));
      v56 &= ~0x400u;
    }
    if ( v85 == v56 )
    {
LABEL_162:
      v59 = a4;
    }
    else
    {
      LODWORD(v70) = v56;
      v59 = a4;
      NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, (__int64)a3 + WORD2(a3[2].QuadPart), a4, v70, a6);
    }
    if ( v79 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v10, v11, *(_QWORD *)(a2 + 8));
      v60 = 1;
      v74 = 1;
    }
    else
    {
      v60 = v74;
    }
    if ( v82 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *(_QWORD *)(a2 + 8));
      v60 = 1;
      v74 = 1;
    }
    if ( v83 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *(_QWORD *)(a2 + 8));
      v60 = 1;
      v74 = 1;
    }
    if ( v75 != v76 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v75 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v75 != 0), L"%I64x", *(_QWORD *)(a2 + 8));
      v60 = 1;
      v74 = 1;
    }
    if ( v90 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *(_QWORD *)(a2 + 8));
      if ( !v74 )
      {
        LOBYTE(v72) = 3;
        NtfsRepairSetFileNameFlags((__int64)a1, a2, (__int64)a3, (__int64)(v100 - 24), v59, (__int64)a6, v72);
        v35 = a5;
        NtfsRepairDeleteAttribute(
          (__int64)a1,
          a2,
          v61,
          (unsigned int **)a4,
          v68,
          (unsigned int *)v95 - 6,
          a5,
          (__int64)a6);
LABEL_175:
        v25 = 0LL;
        continue;
      }
LABEL_178:
      NtfsRepairClearAllFileNameFlags((__int64)a1, a2, (__int64)a3, v59, (__int64)a6);
      v63 = (unsigned int **)a4;
      v64 = a5;
      if ( NtfsSortFileRecord((__int64)a1, a2, a3, (unsigned int **)a4, a5, (__int64)a6) )
      {
        goto LABEL_181;
      }
    }
    else
    {
      if ( v60 )
      {
        goto LABEL_178;
      }
      v64 = a5;
      v63 = (unsigned int **)a4;
LABEL_181:
      if ( (*(_DWORD *)(v64 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(v64 + 96) + 2LL) & 2) != 0 )
      {
        if ( !NtfsVerifyAndFixAllocationsForBadFRS(a1, (__int64)a3, v64, (__int64)a6) )
        {
          return;
        }
        NtfsVerifyAndFixFileNamesInIndices((__int64)a1, a2, (__int64)a3, v63, v64, (__int64)a6);
      }
      if ( (a6[3] & 0x100) != 0 && (*(_DWORD *)(Flink + 4504) & 0x70) != 0 )
      {
        NtfsMarkQuotaCorrupt((__int64)a1, Flink);
      }
      if ( (a6[3] & 0x400) != 0 )
      {
        NtfsRepairDeleteReparseIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
      }
      if ( (a6[3] & 0x800) != 0 )
      {
        NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, (_QWORD *)(a2 + 8), (__int64)a6);
      }
    }
    break;
  }
}
