/*
 * XREFs of EfsGetFileAndStreamTransition @ 0x14014E6C0
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C70C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsGetStreamTransition @ 0x14014DE00 (EfsGetStreamTransition.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x140042BD4 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspGetSetPFileInfo @ 0x14014DF18 (EfspGetSetPFileInfo.c)
 *     EfsReadEfsData @ 0x14014F144 (EfsReadEfsData.c)
 *     EfspCheckBarePFileHeader @ 0x14014F79C (EfspCheckBarePFileHeader.c)
 *     EfspGetSetEfsInfo @ 0x140280FB0 (EfspGetSetEfsInfo.c)
 */

__int64 __fastcall EfsGetFileAndStreamTransition(
        int a1,
        int a2,
        const UNICODE_STRING *a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  _DWORD *v6; // r15
  _DWORD *v7; // r12
  void *v8; // rbx
  int EfsData; // edi
  unsigned int v10; // r13d
  _DWORD *v11; // rsi
  void *v12; // r12
  int v13; // r15d
  char v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  void *v17; // rcx
  size_t v18; // rdx
  char v19; // r14
  int v20; // r15d
  __int64 v21; // rcx
  int v22; // eax
  void *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // r8
  int v26; // r8d
  int v27; // r15d
  int v28; // r15d
  __int64 v29; // r8
  int v31; // [rsp+34h] [rbp-2D4h] BYREF
  int v32; // [rsp+38h] [rbp-2D0h] BYREF
  int v33; // [rsp+3Ch] [rbp-2CCh]
  int v34; // [rsp+40h] [rbp-2C8h]
  int v35; // [rsp+44h] [rbp-2C4h]
  int v36; // [rsp+48h] [rbp-2C0h]
  int v37; // [rsp+4Ch] [rbp-2BCh]
  int v38; // [rsp+50h] [rbp-2B8h]
  int v39; // [rsp+54h] [rbp-2B4h]
  _DWORD *v40; // [rsp+58h] [rbp-2B0h] BYREF
  _DWORD *v41; // [rsp+60h] [rbp-2A8h] BYREF
  PVOID P; // [rsp+68h] [rbp-2A0h]
  __int64 v43; // [rsp+70h] [rbp-298h] BYREF
  int v44; // [rsp+78h] [rbp-290h] BYREF
  int v45; // [rsp+7Ch] [rbp-28Ch] BYREF
  int v46; // [rsp+80h] [rbp-288h] BYREF
  int v47; // [rsp+84h] [rbp-284h] BYREF
  int v48; // [rsp+88h] [rbp-280h] BYREF
  int v49; // [rsp+8Ch] [rbp-27Ch] BYREF
  int v50; // [rsp+90h] [rbp-278h] BYREF
  int v51; // [rsp+94h] [rbp-274h] BYREF
  int v52; // [rsp+98h] [rbp-270h] BYREF
  int v53; // [rsp+9Ch] [rbp-26Ch] BYREF
  int v54; // [rsp+A0h] [rbp-268h] BYREF
  int v55; // [rsp+A4h] [rbp-264h] BYREF
  int v56; // [rsp+A8h] [rbp-260h] BYREF
  int v57; // [rsp+ACh] [rbp-25Ch] BYREF
  __int64 v58; // [rsp+B0h] [rbp-258h] BYREF
  PCUNICODE_STRING String2; // [rsp+B8h] [rbp-250h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-248h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-240h] BYREF
  __int64 v62[2]; // [rsp+D0h] [rbp-238h] BYREF
  __int128 v63; // [rsp+E0h] [rbp-228h]
  __int128 v64; // [rsp+F0h] [rbp-218h]
  char v65[32]; // [rsp+100h] [rbp-208h] BYREF
  __int64 *v66; // [rsp+120h] [rbp-1E8h]
  __int64 v67; // [rsp+128h] [rbp-1E0h]
  int *v68; // [rsp+130h] [rbp-1D8h]
  __int64 v69; // [rsp+138h] [rbp-1D0h]
  int *v70; // [rsp+140h] [rbp-1C8h]
  __int64 v71; // [rsp+148h] [rbp-1C0h]
  int *v72; // [rsp+150h] [rbp-1B8h]
  __int64 v73; // [rsp+158h] [rbp-1B0h]
  int *v74; // [rsp+160h] [rbp-1A8h]
  __int64 v75; // [rsp+168h] [rbp-1A0h]
  PCUNICODE_STRING *p_String2; // [rsp+170h] [rbp-198h]
  __int64 v77; // [rsp+178h] [rbp-190h]
  char v78[32]; // [rsp+180h] [rbp-188h] BYREF
  __int64 *v79; // [rsp+1A0h] [rbp-168h]
  __int64 v80; // [rsp+1A8h] [rbp-160h]
  int *v81; // [rsp+1B0h] [rbp-158h]
  __int64 v82; // [rsp+1B8h] [rbp-150h]
  int *v83; // [rsp+1C0h] [rbp-148h]
  __int64 v84; // [rsp+1C8h] [rbp-140h]
  _DWORD **v85; // [rsp+1D0h] [rbp-138h]
  __int64 v86; // [rsp+1D8h] [rbp-130h]
  _QWORD *v87; // [rsp+1E0h] [rbp-128h]
  __int64 v88; // [rsp+1E8h] [rbp-120h]
  __int64 *v89; // [rsp+1F0h] [rbp-118h]
  __int64 v90; // [rsp+1F8h] [rbp-110h]
  char v91[32]; // [rsp+200h] [rbp-108h] BYREF
  int *v92; // [rsp+220h] [rbp-E8h]
  __int64 v93; // [rsp+228h] [rbp-E0h]
  int *v94; // [rsp+230h] [rbp-D8h]
  __int64 v95; // [rsp+238h] [rbp-D0h]
  int *v96; // [rsp+240h] [rbp-C8h]
  __int64 v97; // [rsp+248h] [rbp-C0h]
  int *v98; // [rsp+250h] [rbp-B8h]
  __int64 v99; // [rsp+258h] [rbp-B0h]
  char v100[32]; // [rsp+260h] [rbp-A8h] BYREF
  int *v101; // [rsp+280h] [rbp-88h]
  __int64 v102; // [rsp+288h] [rbp-80h]
  int *v103; // [rsp+290h] [rbp-78h]
  __int64 v104; // [rsp+298h] [rbp-70h]
  int *v105; // [rsp+2A0h] [rbp-68h]
  __int64 v106; // [rsp+2A8h] [rbp-60h]
  int *v107; // [rsp+2B0h] [rbp-58h]
  __int64 v108; // [rsp+2B8h] [rbp-50h]

  v6 = a4;
  v41 = a4;
  String2 = a3;
  v7 = a5;
  v40 = a5;
  v58 = (__int64)a6;
  v8 = 0LL;
  P = 0LL;
  v31 = 0;
  v32 = 0;
  v43 = 0LL;
  *(_OWORD *)v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0LL;
  EfsData = EfsReadEfsData(a2, a1, (__int64)&v31, (__int64)&v32);
  v37 = EfsData;
  if ( EfsData < 0 )
  {
LABEL_69:
    v11 = P;
    goto LABEL_96;
  }
  if ( v32 != 0x10000 )
  {
    EfsData = -1073739509;
    v37 = -1073739509;
    if ( (unsigned int)dword_140096288 > 5 )
    {
      v54 = 1;
      v92 = &v54;
      v93 = 4LL;
      v55 = 5;
      v94 = &v55;
      v95 = 4LL;
      v56 = 4173;
      v96 = &v56;
      v97 = 4LL;
      v57 = -1073739509;
      v98 = &v57;
      v99 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140096288,
        byte_140075276,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v91);
    }
    if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
    {
      v58 = 1LL;
      v66 = &v58;
      v67 = 8LL;
      v44 = 1;
      v68 = &v44;
      v69 = 4LL;
      v45 = 5;
      v70 = &v45;
      v71 = 4LL;
      v46 = 4173;
      v72 = &v46;
      v73 = 4LL;
      v47 = -1073739509;
      v74 = &v47;
      v75 = 4LL;
      String2 = (PCUNICODE_STRING)0x1000000;
      p_String2 = &String2;
      v77 = 8LL;
      tlgWriteAgg((__int64)&dword_140096250, (unsigned __int8 *)dword_1400751D5, v29, 8u, (PEVENT_DATA_DESCRIPTOR)v65);
    }
    goto LABEL_69;
  }
  v10 = v31;
  v33 = 0;
  v38 = 0;
  v11 = P;
  if ( !P )
  {
    EfsData = -1073741811;
    v33 = -1073741811;
    goto LABEL_25;
  }
  v35 = 0;
  v31 = 0;
  v12 = 0LL;
  v13 = 0;
  v38 = 0;
  v14 = 0;
  EfsData = EfspCheckBarePFileHeader(P);
  v35 = EfsData;
  if ( EfsData < 0 )
    goto LABEL_15;
  v16 = v31;
  if ( v31 )
  {
LABEL_14:
    v13 = v16;
    v38 = v16;
    goto LABEL_15;
  }
  if ( v10 - 33 > 0x3FFDF )
  {
    EfsData = -1073739509;
    v35 = -1073739509;
    EfspTraceLogAssert(v15, 6, 5063, -1073739509);
    goto LABEL_15;
  }
  if ( v11[2] != 6 )
  {
    v16 = 1;
    v31 = 1;
    goto LABEL_14;
  }
  EfsData = 0;
  if ( *v11 < 0x5Au )
  {
    EfsData = -1073739509;
    EfspTraceLogAssert(v15, 6, 5143, -1073739509);
  }
  else
  {
    v12 = v11 + 8;
  }
  v35 = EfsData;
  if ( EfsData >= 0 )
  {
    EfsData = EfspCheckBarePFileHeader(v12);
    v35 = EfsData;
    if ( EfsData < 0 )
      goto LABEL_15;
    v16 = v31;
    if ( v31 )
    {
      v14 = 1;
      goto LABEL_14;
    }
    EfsData = -1073739509;
    v35 = -1073739509;
    EfspTraceLogAssert(v15, 6, 5092, -1073739509);
LABEL_15:
    if ( EfsData >= 0 )
      goto LABEL_16;
  }
  v13 = 0;
  v38 = 0;
LABEL_16:
  v33 = EfsData;
  if ( EfsData >= 0 )
  {
    if ( !v14 )
    {
      v17 = v11;
      v18 = v10;
      goto LABEL_22;
    }
    EfsData = 0;
    if ( *v11 < 0x5Au )
    {
      EfsData = -1073739509;
      EfspTraceLogAssert(v15, 6, 5143, -1073739509);
      v17 = 0LL;
    }
    else
    {
      v17 = v11 + 8;
    }
    v33 = EfsData;
    if ( EfsData >= 0 )
    {
      v18 = v10 - 32;
LABEL_22:
      if ( v13 != 3 )
      {
        v27 = v13 - 1;
        if ( !v27 )
        {
          EfsData = EfspGetSetEfsInfo(v17, v18, (__int64)&v43, 8);
          v33 = EfsData;
          v6 = v41;
          v7 = v40;
          goto LABEL_25;
        }
        if ( v27 != 1 )
        {
          EfsData = -1073739509;
          v33 = -1073739509;
          EfspTraceLogAssert((__int64)v17, 5, 3214, -1073739509);
          v6 = v41;
          v7 = v40;
          goto LABEL_25;
        }
      }
      EfsData = EfspGetSetPFileInfo((char *)v17, v18, 11, 1, &v43, 8);
      v33 = EfsData;
    }
  }
  v6 = v41;
  v7 = v40;
LABEL_25:
  v37 = EfsData;
  if ( EfsData < 0 || (_DWORD)v43 != 1 || (v43 & 0x300000000LL) == 0 )
    goto LABEL_96;
  v19 = BYTE4(v43) & 1;
  if ( (v43 & 0x100000000LL) != 0 )
  {
    *v6 = 1;
LABEL_32:
    v34 = 0;
    v39 = 0;
    if ( !v11 )
    {
      EfsData = -1073741811;
      v34 = -1073741811;
      goto LABEL_54;
    }
    v36 = 0;
    v32 = 0;
    v20 = 0;
    v39 = 0;
    EfsData = EfspCheckBarePFileHeader(v11);
    v36 = EfsData;
    if ( EfsData < 0 )
      goto LABEL_72;
    v22 = v32;
    if ( !v32 )
    {
      if ( v10 - 33 > 0x3FFDF )
      {
        EfsData = -1073739509;
        v36 = -1073739509;
        v26 = 5063;
        goto LABEL_71;
      }
      if ( v11[2] == 6 )
      {
        EfsData = 0;
        if ( *v11 < 0x5Au )
        {
          EfsData = -1073739509;
          EfspTraceLogAssert(v21, 6, 5143, -1073739509);
          v23 = 0LL;
        }
        else
        {
          v23 = v11 + 8;
        }
        v36 = EfsData;
        if ( EfsData < 0 )
          goto LABEL_72;
        EfsData = EfspCheckBarePFileHeader(v23);
        v36 = EfsData;
        if ( EfsData < 0 )
          goto LABEL_72;
        v22 = v32;
        if ( v32 )
        {
          LOBYTE(v21) = 1;
LABEL_43:
          v20 = v22;
          v39 = v22;
          goto LABEL_44;
        }
        EfsData = -1073739509;
        v36 = -1073739509;
        v26 = 5092;
LABEL_71:
        EfspTraceLogAssert(v21, 6, v26, -1073739509);
LABEL_72:
        v21 = 0LL;
LABEL_44:
        if ( EfsData < 0 )
        {
          v20 = 0;
          v39 = 0;
        }
        v34 = EfsData;
        if ( EfsData < 0 )
          goto LABEL_54;
        if ( (_BYTE)v21 )
        {
          EfsData = 0;
          if ( *v11 < 0x5Au )
          {
            EfsData = -1073739509;
            EfspTraceLogAssert(v21, 6, 5143, -1073739509);
          }
          else
          {
            v8 = v11 + 8;
          }
          v34 = EfsData;
          if ( EfsData < 0 )
            goto LABEL_54;
          v10 -= 32;
        }
        else
        {
          v8 = v11;
        }
        if ( v20 != 3 )
        {
          v28 = v20 - 1;
          if ( !v28 )
          {
            EfsData = EfspGetSetEfsInfo(v8, v10, (__int64)v62, 48);
            v34 = EfsData;
            goto LABEL_54;
          }
          if ( v28 != 1 )
          {
            EfsData = -1073739509;
            v34 = -1073739509;
            EfspTraceLogAssert(v21, 5, 3214, -1073739509);
            goto LABEL_54;
          }
        }
        EfsData = EfspGetSetPFileInfo((char *)v8, v10, 10, 1, v62, 48);
        v34 = EfsData;
LABEL_54:
        v37 = EfsData;
        if ( EfsData >= 0 )
        {
          v24 = v62[1];
          if ( (*(_BYTE *)(v62[1] + 12) & 1) != 0 )
          {
            if ( EfspIsStreamNameInStreamTransitionMetadata(String2, v62[1]) )
            {
              *(_QWORD *)v58 = *(_QWORD *)(v24 + 16);
              *v7 = 2 - (v19 != 0);
            }
            else
            {
              *v7 = 3;
            }
          }
        }
        goto LABEL_96;
      }
      v22 = 1;
      v32 = 1;
    }
    v21 = 0LL;
    goto LABEL_43;
  }
  if ( (v43 & 0x200000000LL) != 0 )
  {
    *v6 = 2;
    goto LABEL_32;
  }
  EfsData = -1073739509;
  v37 = -1073739509;
  if ( (unsigned int)dword_140096288 > 5 )
  {
    v48 = 1;
    v101 = &v48;
    v102 = 4LL;
    v49 = 5;
    v103 = &v49;
    v104 = 4LL;
    v50 = 4219;
    v105 = &v50;
    v106 = 4LL;
    v51 = -1073739509;
    v107 = &v51;
    v108 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140096288,
      byte_140075276,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v100);
  }
  if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
  {
    v60 = 1LL;
    v79 = &v60;
    v80 = 8LL;
    v52 = 1;
    v81 = &v52;
    v82 = 4LL;
    v53 = 5;
    v83 = &v53;
    v84 = 4LL;
    LODWORD(v40) = 4219;
    v85 = &v40;
    v86 = 4LL;
    LODWORD(v41) = -1073739509;
    v87 = &v41;
    v88 = 4LL;
    v61 = 0x1000000LL;
    v89 = &v61;
    v90 = 8LL;
    tlgWriteAgg((__int64)&dword_140096250, (unsigned __int8 *)dword_1400751D5, v25, 8u, (PEVENT_DATA_DESCRIPTOR)v78);
  }
LABEL_96:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)EfsData;
}
