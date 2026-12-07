/*
 * XREFs of PpmPerfRecordUtility
 * Callers:
 *     PpmCheckRecordAllUtility
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     PpmPerfResetHistory
 */

unsigned __int64 __fastcall PpmPerfRecordUtility(__int64 a1)
{
  __int64 *v1; // rbx
  unsigned __int8 *v3; // rdx
  unsigned __int64 result; // rax
  __int64 v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // r9
  int v8; // r12d
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r10
  int v15; // r11d
  int v16; // r13d
  int v17; // r15d
  unsigned __int8 v18; // cl
  int v19; // r13d
  char v20; // cl
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // r14
  const EVENT_DESCRIPTOR *v23; // r10
  __int64 v24; // rcx
  unsigned __int64 Keyword; // r8
  unsigned __int8 *v26; // rdx
  unsigned __int8 v27; // r10
  int v28; // r11d
  int v29; // r8d
  unsigned __int8 v30; // r9
  int v31; // eax
  __int64 v32; // rdx
  unsigned __int8 v33; // cl
  unsigned __int8 v34; // r13
  bool v35; // cf
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  bool v38; // zf
  unsigned __int8 v39; // al
  __int64 v40; // rcx
  unsigned __int64 v41; // r8
  unsigned __int8 v42; // al
  unsigned __int64 v43; // rax
  __int64 v44; // r9
  unsigned int v45; // r10d
  unsigned __int8 *v46; // r8
  int v47; // eax
  int v48; // eax
  int v49; // edx
  unsigned __int8 *v50; // r15
  int v51; // eax
  int v52; // eax
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  unsigned int v57; // eax
  unsigned __int8 v58; // [rsp+48h] [rbp-C0h] BYREF
  char v59; // [rsp+50h] [rbp-B8h]
  int v60; // [rsp+54h] [rbp-B4h] BYREF
  char v61; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v62; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v63; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 *v65; // [rsp+78h] [rbp-90h] BYREF
  int v66; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v67; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v68; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v69; // [rsp+98h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 *v71; // [rsp+B8h] [rbp-50h]
  __int64 v72; // [rsp+C0h] [rbp-48h]
  unsigned __int64 *v73; // [rsp+C8h] [rbp-40h]
  __int64 v74; // [rsp+D0h] [rbp-38h]
  int *v75; // [rsp+D8h] [rbp-30h]
  __int64 v76; // [rsp+E0h] [rbp-28h]
  int *v77; // [rsp+E8h] [rbp-20h]
  __int64 v78; // [rsp+F0h] [rbp-18h]
  unsigned __int8 **v79; // [rsp+F8h] [rbp-10h]
  __int64 v80; // [rsp+100h] [rbp-8h]
  __int16 *v81; // [rsp+108h] [rbp+0h]
  __int64 v82; // [rsp+110h] [rbp+8h]
  __int64 *v83; // [rsp+118h] [rbp+10h]
  __int64 v84; // [rsp+120h] [rbp+18h]
  char *v85; // [rsp+128h] [rbp+20h]
  __int64 v86; // [rsp+130h] [rbp+28h]
  __int64 v87; // [rsp+138h] [rbp+30h]
  __int64 v88; // [rsp+140h] [rbp+38h]
  unsigned __int64 *v89; // [rsp+148h] [rbp+40h]
  __int64 v90; // [rsp+150h] [rbp+48h]
  __int16 *v91; // [rsp+158h] [rbp+50h]
  __int64 v92; // [rsp+160h] [rbp+58h]
  unsigned __int8 *v93; // [rsp+168h] [rbp+60h]
  __int64 v94; // [rsp+170h] [rbp+68h]

  v1 = *(__int64 **)(a1 + 16);
  v3 = *(unsigned __int8 **)(a1 + 24);
  result = (unsigned int)PpmCheckMakeupCount;
  v5 = *(_QWORD *)(a1 + 8);
  v59 = 0;
  v65 = v3;
  if ( v1 )
  {
    v6 = v1[1];
    v7 = v1[4] - v6;
    v8 = *((_DWORD *)v1 + 20) - *((_DWORD *)v1 + 6);
    v9 = v1[2];
    v10 = *v1;
    v11 = v1[5] - *v1;
    v12 = v1[6] - v9;
    if ( PpmCheckMakeupCount )
    {
      v43 = v7 / (unsigned int)(PpmCheckMakeupCount + 1);
      v3 = v65;
      v7 = v43;
      if ( v11 < v43 )
      {
        v43 = v1[5] - *v1;
      }
      v11 = v43;
      if ( v12 >= v7 )
      {
        v12 = v7;
      }
    }
    v1[1] = v6 + v7;
    v13 = v7;
    if ( v11 <= v7 )
    {
      v13 = v11;
    }
    *v1 = v10 + v11;
    v14 = v7;
    v1[2] = v12 + v9;
    if ( v12 <= v7 )
    {
      v14 = v12;
    }
    *((_DWORD *)v1 + 6) = *((_DWORD *)v1 + 20);
    if ( v7 <= 1 )
    {
      v7 = 1LL;
    }
    if ( v3 )
    {
      result = *v3;
      *(_DWORD *)(a1 + 40) = *v3 * v3[1];
    }
    else
    {
      v15 = *(unsigned __int16 *)(a1 + 60);
      if ( v5 )
      {
        v16 = *(_DWORD *)(v5 + 132);
        v17 = *(_DWORD *)(v5 + 136);
      }
      else
      {
        v16 = 100;
        v17 = 100;
      }
      v18 = *((_BYTE *)v1 + 237);
      v66 = v16;
      v19 = 0;
      v58 = v18;
      v20 = *((_BYTE *)v1 + 236);
      v61 = 100;
      LOBYTE(v62) = v20;
      LODWORD(v65) = v17;
      v21 = v13 * (unsigned int)(100 * v17) / v7;
      v69 = v14;
      v63 = v21;
      v68 = v13;
      v60 = 0;
      v22 = v13 * (unsigned int)(v15 * v17) / v7;
      v67 = v7 - v13;
      LOWORD(v64) = v22;
      if ( *(_BYTE *)(a1 + 68) )
      {
        v23 = &PPM_ETW_RECORDED_UTILITY;
        LOWORD(v60) = *(unsigned __int8 *)(a1 - 35040);
        BYTE2(v60) = *(_BYTE *)(a1 - 35039);
        v78 = 3LL;
      }
      else
      {
        v23 = (const EVENT_DESCRIPTOR *)PPM_ETW_RECORDED_UTILITY_HV;
        v60 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
        v78 = 4LL;
      }
      v77 = &v60;
      if ( PpmEtwRegistered && PpmEtwHandle )
      {
        if ( (v24 = *(_QWORD *)(PpmEtwHandle + 32), Keyword = v23->Keyword, *(_DWORD *)(v24 + 96))
          && ((v39 = *(_BYTE *)(v24 + 100), v23->Level <= v39) || !v39)
          && ((*(_DWORD *)(v24 + 104) & 0x40) != 0 && !Keyword
           || (Keyword & *(_QWORD *)(v24 + 112)) != 0 && (Keyword & *(_QWORD *)(v24 + 120)) == *(_QWORD *)(v24 + 120))
          || *(_WORD *)(PpmEtwHandle + 102)
          && (v40 = *(_QWORD *)(PpmEtwHandle + 40), v41 = v23->Keyword, *(_DWORD *)(v40 + 96))
          && ((v42 = *(_BYTE *)(v40 + 100), v23->Level <= v42) || !v42)
          && ((*(_DWORD *)(v40 + 104) & 0x40) != 0 && !v41
           || (v41 & *(_QWORD *)(v40 + 112)) != 0 && (v41 & *(_QWORD *)(v40 + 120)) == *(_QWORD *)(v40 + 120)) )
        {
          UserData.Ptr = (ULONGLONG)&PpmCheckTime;
          *(_QWORD *)&UserData.Size = 8LL;
          v71 = &v67;
          v72 = 8LL;
          v73 = &v68;
          v74 = 8LL;
          v75 = &v66;
          v79 = &v65;
          v81 = &v63;
          v83 = &v64;
          v85 = &v61;
          v87 = (__int64)v1 + 233;
          v89 = &v69;
          v91 = &v62;
          v93 = &v58;
          v76 = 4LL;
          v80 = 4LL;
          v82 = 2LL;
          v84 = 2LL;
          v86 = 1LL;
          v88 = 1LL;
          v90 = 8LL;
          v92 = 1LL;
          v94 = 1LL;
          EtwWriteEx(PpmEtwHandle, v23, 0LL, 0, 0LL, 0LL, 0xDu, &UserData);
        }
      }
      v26 = *(unsigned __int8 **)(a1 + 32);
      v27 = *((_BYTE *)v1 + 237);
      v28 = *((unsigned __int8 *)v1 + 236);
      v60 = v27;
      v65 = v26;
      if ( v26 )
      {
        v44 = *((unsigned int *)v26 + 1);
        v45 = *(_DWORD *)v26;
        v46 = &v26[12 * v44];
        *((_DWORD *)v26 + 2) += (unsigned __int16)v21 - *((unsigned __int16 *)v46 + 22);
        v47 = *((unsigned __int16 *)v46 + 23);
        *((_WORD *)v46 + 22) = v21;
        *((_DWORD *)v26 + 3) += (unsigned __int16)v22 - v47;
        v48 = *((unsigned __int16 *)v46 + 24);
        *((_WORD *)v46 + 23) = v22;
        v49 = (unsigned __int16)v17;
        v50 = v65;
        *((_DWORD *)v65 + 4) += v49 - v48;
        v51 = v46[50];
        *((_WORD *)v46 + 24) = v49;
        *((_DWORD *)v50 + 5) += v28 - v51;
        v52 = v46[51];
        LOBYTE(v49) = v60;
        v46[50] = v28;
        *((_DWORD *)v50 + 6) += (unsigned __int8)v49 - v52;
        v46[51] = v49;
        v53 = *((_DWORD *)v50 + 7) - v46[52];
        *((_DWORD *)v50 + 7) = v53;
        *((_DWORD *)v50 + 7) = v53 + *((unsigned __int8 *)v1 + 232);
        v46[52] = *((_BYTE *)v1 + 232);
        v54 = *((_DWORD *)v50 + 8) - v46[53];
        *((_DWORD *)v50 + 8) = v54;
        *((_DWORD *)v50 + 8) = v54 + *((unsigned __int8 *)v1 + 233);
        v46[53] = *((_BYTE *)v1 + 233);
        v55 = *((_DWORD *)v50 + 9) - v46[54];
        *((_DWORD *)v50 + 9) = v55;
        *((_DWORD *)v50 + 9) = v55 + *((unsigned __int8 *)v1 + 234);
        v46[54] = *((_BYTE *)v1 + 234);
        v56 = *((_DWORD *)v50 + 10) - v46[55];
        *((_DWORD *)v50 + 10) = v56;
        *((_DWORD *)v50 + 10) = v56 + *((unsigned __int8 *)v1 + 235);
        v46[55] = *((_BYTE *)v1 + 235);
        if ( (_DWORD)v44 + 1 != v45 )
        {
          v19 = v44 + 1;
        }
        v57 = *((_DWORD *)v50 + 2);
        *((_DWORD *)v50 + 1) = v19;
        LODWORD(v21) = v57 / v45;
        LODWORD(v22) = *((_DWORD *)v50 + 3) / v45;
        v17 = *((_DWORD *)v50 + 4) / v45;
        v28 = *((_DWORD *)v65 + 5) / v45;
        v60 = *((_DWORD *)v65 + 6) / v45;
        v31 = *((_DWORD *)v65 + 8) / v45;
        v27 = v60;
        v30 = v31;
        LOBYTE(v29) = v31;
        LOBYTE(v32) = v31;
      }
      else
      {
        v29 = *((_DWORD *)v1 + 58) >> 8;
        v30 = BYTE1(*((_DWORD *)v1 + 58));
        LOBYTE(v31) = v30;
        v32 = v30;
      }
      v58 = v28;
      v33 = v28;
      if ( (unsigned __int8)v28 >= 0x64u )
      {
        LOBYTE(v28) = 100;
      }
      v34 = v32;
      if ( v33 < 0x64u )
      {
        v34 = v31;
      }
      v35 = v58 < 0x64u;
      *(_DWORD *)(a1 + 52) = (unsigned int)v21 * (unsigned __int8)v28 / 0x64;
      if ( v35 )
      {
        v30 = v29;
      }
      if ( v27 >= 0x64u )
      {
        v27 = 100;
        v30 = v34;
      }
      *(_DWORD *)(a1 + 56) = (unsigned int)v21 * v27 / 0x64;
      if ( v30 >= 0x64u )
      {
        v30 = 100;
      }
      result = 1374389535 * (unsigned int)v21 * v30;
      v36 = (unsigned int)v21 * v30 / 0x64;
      if ( PpmCheckCurrentPipelineId == 5 )
      {
        v37 = v22 * v30;
        LODWORD(v21) = v21 - v36;
        v59 = 1;
        result = 1374389535 * v37;
        LODWORD(v22) = v22 - v37 / 0x64;
      }
      v38 = v59 == 0;
      *(_DWORD *)(a1 + 40) = v21;
      *(_DWORD *)(a1 + 44) = v22;
      *(_DWORD *)(a1 + 48) = v36;
      *(_WORD *)(a1 + 62) = v17;
      *((_DWORD *)v1 + 60) = v8;
      if ( !v38 )
      {
        return PpmPerfResetHistory(a1);
      }
    }
  }
  return result;
}
