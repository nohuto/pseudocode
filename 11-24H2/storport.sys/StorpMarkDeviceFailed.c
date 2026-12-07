/*
 * XREFs of StorpMarkDeviceFailed
 * Callers:
 *     NvmeControllerInitPhase1
 *     NvmeControllerInitPhase2
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgLogRequest
 *     McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer
 *     memmove
 *     RaidAdapterFindUnit
 *     RaidAdapterGetFirstUnit
 *     RaidDriverGetName
 *     StorpPopulateErrorData
 *     StorpWheaReportError
 */

__int64 __fastcall StorpMarkDeviceFailed(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        const wchar_t *a5,
        unsigned __int16 a6,
        void *a7,
        unsigned __int16 a8,
        void *a9)
{
  __int64 v10; // r13
  __int64 v12; // rdi
  bool v13; // zf
  char *v15; // r15
  __int64 *Unit; // rax
  char v17; // r8
  int v18; // r10d
  __int64 v19; // r13
  char v20; // al
  char v21; // r11
  bool v22; // cl
  __int64 v23; // r10
  __int64 v24; // r12
  unsigned __int8 v25; // al
  __int64 FirstUnit; // rax
  char v27; // cl
  int v28; // edx
  char v29; // al
  const char *v30; // rax
  char v31; // al
  __int64 v32; // rdx
  wchar_t *v33; // r9
  wchar_t *v34; // r8
  _DWORD *v35; // r12
  int v36; // edx
  __int128 *v37; // rcx
  __int64 v38; // r8
  char v39; // dl
  unsigned int v40; // ecx
  __int128 v41; // xmm0
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r12
  __int64 v46; // r9
  const wchar_t *v47; // rcx
  const char *v48; // r8
  const char *v49; // rdx
  const char *v50; // rax
  const wchar_t *v51; // rcx
  const char *v52; // r8
  const char *v53; // rdx
  const char *v54; // rax
  const wchar_t *v55; // rcx
  const char *v56; // r8
  const char *v57; // rdx
  const char *v58; // rax
  char *v59; // rdx
  int v60; // r9d
  __int64 v61; // r8
  __int64 v62; // r9
  _DEVICE_OBJECT *v63; // rcx
  size_t Size; // [rsp+40h] [rbp-110h]
  char v65; // [rsp+D0h] [rbp-80h]
  __int16 v66; // [rsp+D1h] [rbp-7Fh] BYREF
  char v67; // [rsp+D3h] [rbp-7Dh]
  char v68; // [rsp+D4h] [rbp-7Ch] BYREF
  int v69; // [rsp+D8h] [rbp-78h] BYREF
  __int16 v70; // [rsp+DCh] [rbp-74h]
  unsigned int v71; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v72; // [rsp+E4h] [rbp-6Ch]
  __int64 v73; // [rsp+E8h] [rbp-68h]
  const char *v74; // [rsp+F0h] [rbp-60h]
  const wchar_t *v75; // [rsp+F8h] [rbp-58h]
  __int64 v76; // [rsp+100h] [rbp-50h]
  void *Src; // [rsp+108h] [rbp-48h]
  void *v78; // [rsp+110h] [rbp-40h]
  __int128 *v79; // [rsp+118h] [rbp-38h]
  int v80[4]; // [rsp+120h] [rbp-30h] BYREF
  __int128 v81; // [rsp+130h] [rbp-20h] BYREF
  int v82[4]; // [rsp+140h] [rbp-10h] BYREF
  _OWORD v83[2]; // [rsp+150h] [rbp+0h] BYREF
  int v84; // [rsp+170h] [rbp+20h]
  _EVENT_DATA_DESCRIPTOR v85[2]; // [rsp+180h] [rbp+30h] BYREF
  __int128 *v86; // [rsp+1A0h] [rbp+50h]
  __int64 v87; // [rsp+1A8h] [rbp+58h]
  int *v88; // [rsp+1B0h] [rbp+60h]
  __int64 v89; // [rsp+1B8h] [rbp+68h]
  unsigned int *v90; // [rsp+1C0h] [rbp+70h]
  __int64 v91; // [rsp+1C8h] [rbp+78h]
  char *v92; // [rsp+1D0h] [rbp+80h]
  __int64 v93; // [rsp+1D8h] [rbp+88h]
  __int16 *v94; // [rsp+1E0h] [rbp+90h]
  __int64 v95; // [rsp+1E8h] [rbp+98h]
  char *v96; // [rsp+1F0h] [rbp+A0h]
  __int64 v97; // [rsp+1F8h] [rbp+A8h]
  _DWORD *v98; // [rsp+200h] [rbp+B0h]
  __int64 v99; // [rsp+208h] [rbp+B8h]
  __int64 v100; // [rsp+210h] [rbp+C0h]
  _DWORD v101[2]; // [rsp+218h] [rbp+C8h] BYREF
  char v102[16]; // [rsp+220h] [rbp+D0h] BYREF
  char v103[16]; // [rsp+230h] [rbp+E0h] BYREF
  int *v104; // [rsp+240h] [rbp+F0h]
  __int64 v105; // [rsp+248h] [rbp+F8h]
  char v106[16]; // [rsp+250h] [rbp+100h] BYREF
  __int64 retaddr; // [rsp+2A8h] [rbp+158h]

  v75 = a5;
  v78 = a7;
  v10 = a2;
  Src = a9;
  v12 = 0LL;
  v69 = RaidNullAddress;
  v13 = *(_DWORD *)a1 == 1314275652;
  v70 = a4;
  v71 = a3;
  v73 = a2;
  v72 = 0;
  *(_OWORD *)v80 = 0LL;
  v84 = 0;
  *(_OWORD *)v82 = 0LL;
  v67 = 0;
  v81 = 0LL;
  v74 = 0LL;
  memset(v83, 0, sizeof(v83));
  if ( v13 )
  {
    return 3238002690LL;
  }
  RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)v80);
  v15 = (char *)&word_140155058;
  v81 = *(_OWORD *)(a1 + 5064);
  if ( !v10 )
  {
    FirstUnit = RaidAdapterGetFirstUnit(a1);
    v27 = *(_BYTE *)(a1 + 104);
    v12 = FirstUnit;
    v28 = *(_DWORD *)(a1 + 92);
    v23 = *(_QWORD *)(a1 + 8);
    v76 = v23;
    v19 = (unsigned __int16)(((v27 >> 15) & 2) + 1) | 4u;
    if ( !v28 )
    {
      LOWORD(v19) = ((v27 >> 15) & 2) + 1;
    }
    v29 = *(_BYTE *)(a1 + 110);
    if ( (v29 & 1) != 0 )
    {
      v21 = 0;
    }
    else
    {
      v21 = 1;
      *(_BYTE *)(a1 + 110) = v29 | 1;
    }
    LODWORD(v30) = a3;
    if ( (a3 & 3) == 1 && v27 >= 0 && !v28 )
    {
      v31 = *(_BYTE *)(a1 + 109);
      if ( (v31 & 8) == 0 )
      {
        v67 = 1;
        *(_BYTE *)(a1 + 109) = v31 | 8;
      }
    }
    v24 = v12;
    v66 = *(_WORD *)((char *)&v69 + 1);
    v65 = v69;
    if ( !v12 )
    {
      goto LABEL_38;
    }
LABEL_32:
    v30 = *(const char **)(v12 + 160);
    if ( v30 )
    {
      v30 += 90;
    }
    else
    {
      v32 = *(_QWORD *)(v12 + 152);
      if ( !v32
        || (LODWORD(v30) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 608LL) + 184LL),
            ((unsigned __int8)v30 & 0x40) == 0) )
      {
LABEL_38:
        if ( (v19 & 6) == 0 || (v71 & 2) != 0 )
        {
          LOBYTE(v30) = 0;
        }
        else
        {
          LODWORD(v30) = ReportAllWheaErrorsAsNonFatal == 0;
        }
        v69 = (int)v30;
        if ( (v21 || (_BYTE)v30) && !_InterlockedCompareExchange(&WheaPendingError, 1, 0) )
        {
          if ( v12 )
          {
            v33 = (wchar_t *)(v12 + 177);
            v34 = (wchar_t *)(v12 + 168);
          }
          else
          {
            v33 = (wchar_t *)&word_140155058;
            v34 = (wchar_t *)&word_140155058;
            v76 = v23;
          }
          if ( v73 )
          {
            v35 = (_DWORD *)(v12 + 3432);
            v36 = *(_DWORD *)(v12 + 3432);
          }
          else
          {
            v36 = *(_DWORD *)(a1 + 4276);
            v35 = (_DWORD *)(v24 + 3432);
          }
          v37 = &v81;
          if ( v73 )
          {
            v37 = (__int128 *)v82;
          }
          LODWORD(Size) = a6;
          v79 = v37;
          StorpPopulateErrorData(v37, v36, (const void **)v80, (__int64)v33, v70, v19, v34, v33, Size, v78);
          v39 = v69;
          if ( (_BYTE)v69 )
          {
            v40 = a8;
            if ( !v73 )
            {
              v35 = (_DWORD *)(a1 + 4276);
            }
            BYTE1(v83[0]) = *v35;
            WORD3(v83[0]) = v70;
            *((_QWORD *)&v83[1] + 1) = 0LL;
            v84 = 0;
            LOBYTE(v83[0]) = 1;
            v41 = *v79;
            WORD1(v83[0]) = v19;
            WORD2(v83[0]) = 1;
            *(_OWORD *)((char *)v83 + 8) = v41;
            if ( Src )
            {
              if ( a8 > 8u )
              {
                v40 = 8;
              }
              memmove((char *)&v83[1] + 8, Src, v40);
              v39 = v69;
            }
          }
          v10 = v73;
          v42 = a1;
          if ( v73 )
          {
            v42 = v12;
          }
          StorpWheaReportError(v76, v39, v38, (unsigned __int64)v83 & -(__int64)(v39 != 0), v42);
          _InterlockedExchange(&WheaPendingError, 0);
        }
        else
        {
          v10 = v73;
        }
        goto LABEL_64;
      }
      v30 = (const char *)(v32 + 41);
    }
    v74 = v30;
    goto LABEL_38;
  }
  if ( *(_WORD *)v10 != 1 || *(_DWORD *)(v10 + 4) < 4u )
  {
    v72 = -1056964601;
    v66 = *(_WORD *)((char *)&v69 + 1);
    v25 = v69;
    v65 = v69;
    goto LABEL_65;
  }
  LOBYTE(v69) = *(_BYTE *)(v10 + 8);
  v65 = v69;
  BYTE1(v69) = *(_BYTE *)(v10 + 9);
  LOBYTE(v66) = BYTE1(v69);
  BYTE2(v69) = *(_BYTE *)(v10 + 10);
  HIBYTE(v66) = BYTE2(v69);
  Unit = RaidAdapterFindUnit(a1, v69);
  v12 = (__int64)Unit;
  if ( Unit )
  {
    *(_OWORD *)v82 = *(_OWORD *)(Unit + 263);
    v17 = *((_BYTE *)Unit + 506);
    v18 = *((_DWORD *)Unit + 259);
    v76 = Unit[1];
    LOWORD(v19) = (2 * (v17 & 1)) | 4;
    if ( !v18 )
    {
      LOWORD(v19) = 2 * (v17 & 1);
    }
    v20 = *((_BYTE *)Unit + 507);
    if ( (v20 & 8) != 0 )
    {
      v21 = 0;
    }
    else
    {
      v21 = 1;
      *(_BYTE *)(v12 + 507) = v20 | 8;
    }
    v22 = 0;
    if ( (a3 & 3) == 1 )
    {
      v22 = !(v17 & 1);
    }
    if ( v22 && !v18 && (v17 & 0x20) == 0 )
    {
      v67 = 1;
      *(_BYTE *)(v12 + 506) = v17 | 0x20;
    }
    v23 = v76;
    v24 = v12;
    goto LABEL_32;
  }
  v72 = -1056964601;
LABEL_64:
  v25 = v65;
LABEL_65:
  DbgLogRequest(
    a1,
    44,
    a1,
    retaddr,
    (__int64)v75,
    HIBYTE(v66) | (unsigned __int64)(((unsigned __int8)v66 | (v25 << 8)) << 8),
    0LL);
  v45 = *(_QWORD *)&v80[2];
  v46 = v71;
  if ( !StorEtwLoggingEnabled )
  {
    goto LABEL_90;
  }
  if ( (v71 & 1) != 0 )
  {
    if ( (byte_140176525 & 8) == 0 )
    {
      goto LABEL_90;
    }
    v47 = (const wchar_t *)&unk_1401552E8;
    if ( *(_QWORD *)(a1 + 5080) )
    {
      v47 = *(const wchar_t **)(a1 + 5080);
    }
    if ( v12 )
    {
      v48 = (const char *)(v12 + 242);
      v49 = (const char *)(v12 + 177);
      v50 = (const char *)(v12 + 168);
    }
    else
    {
      v48 = (const char *)&word_140155058;
      v49 = (const char *)&word_140155058;
      v50 = (const char *)&word_140155058;
    }
    McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer(
      (__int64)v47,
      &EventMarkAndRemoveFailedDevice,
      (__int64)v48,
      *(_DWORD *)(a1 + 392),
      *(_DWORD *)(a1 + 936),
      *(_DWORD *)(a1 + 944),
      *(_DWORD *)(a1 + 948),
      *(_DWORD *)(a1 + 56),
      v65,
      v66,
      SHIBYTE(v66),
      (__int64)v82,
      (__int64)&v81,
      *(const wchar_t **)&v80[2],
      v50,
      v49,
      v48,
      v47,
      v74,
      v70,
      v75,
      a6,
      (__int64)v78,
      a8,
      (__int64)Src,
      v71);
  }
  else if ( (v71 & 2) != 0 )
  {
    if ( (byte_140176525 & 8) == 0 )
    {
      goto LABEL_90;
    }
    v51 = (const wchar_t *)&unk_1401552E8;
    if ( *(_QWORD *)(a1 + 5080) )
    {
      v51 = *(const wchar_t **)(a1 + 5080);
    }
    if ( v12 )
    {
      v52 = (const char *)(v12 + 242);
      v53 = (const char *)(v12 + 177);
      v54 = (const char *)(v12 + 168);
    }
    else
    {
      v52 = (const char *)&word_140155058;
      v53 = (const char *)&word_140155058;
      v54 = (const char *)&word_140155058;
    }
    McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer(
      (__int64)v51,
      &EventMarkDevicePotentiallyFailed,
      (__int64)v52,
      *(_DWORD *)(a1 + 392),
      *(_DWORD *)(a1 + 936),
      *(_DWORD *)(a1 + 944),
      *(_DWORD *)(a1 + 948),
      *(_DWORD *)(a1 + 56),
      v65,
      v66,
      SHIBYTE(v66),
      (__int64)v82,
      (__int64)&v81,
      *(const wchar_t **)&v80[2],
      v54,
      v53,
      v52,
      v51,
      v74,
      v70,
      v75,
      a6,
      (__int64)v78,
      a8,
      (__int64)Src,
      v71);
  }
  else
  {
    if ( (byte_140176525 & 8) == 0 )
    {
      goto LABEL_90;
    }
    v55 = (const wchar_t *)&unk_1401552E8;
    if ( *(_QWORD *)(a1 + 5080) )
    {
      v55 = *(const wchar_t **)(a1 + 5080);
    }
    if ( v12 )
    {
      v56 = (const char *)(v12 + 242);
      v57 = (const char *)(v12 + 177);
      v58 = (const char *)(v12 + 168);
    }
    else
    {
      v56 = (const char *)&word_140155058;
      v57 = (const char *)&word_140155058;
      v58 = (const char *)&word_140155058;
    }
    McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer(
      (__int64)v55,
      &EventMarkDeviceFailed,
      (__int64)v56,
      *(_DWORD *)(a1 + 392),
      *(_DWORD *)(a1 + 936),
      *(_DWORD *)(a1 + 944),
      *(_DWORD *)(a1 + 948),
      *(_DWORD *)(a1 + 56),
      v65,
      v66,
      SHIBYTE(v66),
      (__int64)v82,
      (__int64)&v81,
      *(const wchar_t **)&v80[2],
      v58,
      v57,
      v56,
      v55,
      v74,
      v70,
      v75,
      a6,
      (__int64)v78,
      a8,
      (__int64)Src,
      v71);
  }
  v46 = v71;
LABEL_90:
  if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v43, 0x400000000000LL, v44, v46) )
  {
    v87 = 16LL;
    v86 = &v81;
    v88 = v82;
    v59 = (char *)(v12 + 168);
    v71 = *(_DWORD *)(a1 + 56);
    v90 = &v71;
    v68 = v65;
    v92 = &v68;
    v94 = &v66;
    v96 = (char *)&v66 + 1;
    v98 = v101;
    v101[0] = LOWORD(v80[0]);
    v89 = 16LL;
    v91 = 4LL;
    v93 = 1LL;
    v95 = 1LL;
    v97 = 1LL;
    v99 = 2LL;
    v100 = v45;
    v101[1] = 0;
    if ( !v12 )
    {
      v59 = (char *)&word_140155058;
    }
    tlgCreate1Sz_char((__int64)v102, v59);
    if ( v12 )
    {
      v15 = (char *)(v12 + 177);
    }
    tlgCreate1Sz_char((__int64)v103, v15);
    v104 = &v69;
    v69 = v60;
    v105 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v106, v75);
    tlgWriteTransfer_EtwWriteTransfer((__int64)v85, (unsigned __int8 *)dword_1401625C5, v61, v62, 0xEu, v85);
  }
  if ( v67 )
  {
    if ( v10 )
    {
      v63 = *(_DEVICE_OBJECT **)(v12 + 8);
    }
    else
    {
      v63 = *(_DEVICE_OBJECT **)(a1 + 8);
    }
    IoInvalidateDeviceState(v63);
  }
  return v72;
}
