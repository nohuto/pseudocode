/*
 * XREFs of PpmHvSnapPerformanceAccumulation
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 *     PpmResetPerfTimes
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlGetReferenceTime
 *     HvlpGetLpcbByLpIndex
 *     PpmConvertTime
 */

char __fastcall PpmHvSnapPerformanceAccumulation(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  char v5; // bl
  __int64 v7; // rax
  char v8; // r15
  unsigned int v9; // r13d
  __int128 *LpcbByLpIndex; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 *v13; // rax
  __int64 v14; // rcx
  char *v15; // rsi
  __int64 v16; // rcx
  __int64 *v17; // r13
  __int64 v18; // rdx
  __int128 *v19; // rax
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rsi
  char *v26; // rcx
  unsigned __int64 v27; // r9
  _QWORD *v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r11
  bool v31; // cf
  bool v32; // zf
  _DWORD *v33; // r10
  __int64 v34; // rax
  unsigned int v35; // r13d
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r15
  unsigned __int64 v38; // r13
  _QWORD *v39; // rsi
  __int64 v40; // rax
  unsigned int *v41; // r11
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned int v46; // eax
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int64 *v49; // rdx
  _QWORD *v50; // rcx
  __int64 v51; // rax
  char v53; // [rsp+30h] [rbp-D0h] BYREF
  char v54; // [rsp+31h] [rbp-CFh] BYREF
  char v55; // [rsp+32h] [rbp-CEh] BYREF
  unsigned int v56; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v57; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v59; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v60; // [rsp+50h] [rbp-B0h]
  unsigned __int64 *v61; // [rsp+58h] [rbp-A8h]
  __int64 v62; // [rsp+60h] [rbp-A0h]
  unsigned __int64 ReferenceTime; // [rsp+68h] [rbp-98h]
  __int64 v64; // [rsp+70h] [rbp-90h]
  __int64 v65; // [rsp+78h] [rbp-88h] BYREF
  __int64 v66; // [rsp+80h] [rbp-80h] BYREF
  __int64 v67; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v68; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h]
  char v71[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v72; // [rsp+D0h] [rbp-30h]
  __int64 v73; // [rsp+D8h] [rbp-28h]
  __int64 *v74; // [rsp+E0h] [rbp-20h]
  __int64 v75; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v76; // [rsp+F0h] [rbp-10h]
  __int64 v77; // [rsp+F8h] [rbp-8h]
  char *v78; // [rsp+100h] [rbp+0h]
  __int64 v79; // [rsp+108h] [rbp+8h]
  char *v80; // [rsp+110h] [rbp+10h]
  __int64 v81; // [rsp+118h] [rbp+18h]
  unsigned __int64 *v82; // [rsp+120h] [rbp+20h]
  __int64 v83; // [rsp+128h] [rbp+28h]
  __int64 *v84; // [rsp+130h] [rbp+30h]
  __int64 v85; // [rsp+138h] [rbp+38h]
  __int64 *v86; // [rsp+140h] [rbp+40h]
  __int64 v87; // [rsp+148h] [rbp+48h]
  __int64 *v88; // [rsp+150h] [rbp+50h]
  __int64 v89; // [rsp+158h] [rbp+58h]
  char *v90; // [rsp+160h] [rbp+60h]
  __int64 v91; // [rsp+168h] [rbp+68h]
  __int64 v92; // [rsp+170h] [rbp+70h]
  __int64 v93; // [rsp+178h] [rbp+78h]
  __int64 v94; // [rsp+180h] [rbp+80h]
  __int64 v95; // [rsp+188h] [rbp+88h]
  __int64 v96; // [rsp+190h] [rbp+90h]
  __int64 v97; // [rsp+198h] [rbp+98h]
  char v98; // [rsp+1A8h] [rbp+A8h] BYREF
  char v99; // [rsp+1B0h] [rbp+B0h] BYREF

  v5 = 0;
  v70 = a5;
  v7 = *(_QWORD *)(a1 + 8);
  v8 = 0;
  v61 = a4;
  v68 = a3;
  v53 = a2;
  v9 = *(_DWORD *)(v7 + 20);
  v56 = v9;
  v57 = 0LL;
  v59 = 0LL;
  v64 = 2LL;
  while ( 1 )
  {
    do
    {
      LpcbByLpIndex = HvlpGetLpcbByLpIndex(v9);
      if ( !LpcbByLpIndex )
      {
        break;
      }
      v12 = *((_QWORD *)LpcbByLpIndex + 3);
      v11 = *(_QWORD *)(v12 + 8LL * (unsigned int)dword_140E3EE78);
      v8 = *(_QWORD *)(v12 + 8LL * DWORD2(xmmword_140E3EE50)) & 1;
      v57 = *(_QWORD *)(v12 + 8LL * (unsigned int)dword_140E3EE7C);
    }
    while ( (v11 & 1) != 0 );
    ReferenceTime = HvlGetReferenceTime(v12, v11);
    v13 = HvlpGetLpcbByLpIndex(v9);
    if ( v13 )
    {
      v14 = *((_QWORD *)v13 + 3);
      v60 = *(_QWORD *)(v14 + 8LL * (unsigned int)qword_140E3EE80);
      v62 = *(_QWORD *)(v14 + 8LL * HIDWORD(qword_140E3EE80));
    }
    else
    {
      v60 = 0LL;
      v62 = 0LL;
    }
    v15 = &v98;
    v16 = 2LL;
    v17 = (__int64 *)(a1 + 96);
    v58 = 2LL;
    do
    {
      v18 = *v17;
      if ( *v17 )
      {
        if ( v57 <= *(_QWORD *)(a1 + 80) )
        {
          *((_DWORD *)v15 + 2) = *(_DWORD *)(v18 + 24);
          *((_QWORD *)v15 - 1) = *(_QWORD *)(v18 + 16);
          *(_QWORD *)v15 = *(_QWORD *)(v18 + 8);
        }
        else
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v18 + 40));
          v16 = v58;
        }
      }
      ++v17;
      v15 += 24;
      v58 = --v16;
    }
    while ( v16 );
    v9 = v56;
    v19 = HvlpGetLpcbByLpIndex(v56);
    v21 = v59;
    if ( v19 )
    {
      v22 = *((_QWORD *)v19 + 3);
      v23 = *(_QWORD *)(v22 + 8LL * (unsigned int)dword_140E3EE78);
      v8 = *(_QWORD *)(v22 + 8LL * DWORD2(xmmword_140E3EE50)) & 1;
      v21 = *(_QWORD *)(v22 + 8LL * (unsigned int)dword_140E3EE7C);
      v59 = v21;
      if ( (v23 & 1) != 0 )
      {
        continue;
      }
    }
    if ( v21 == v20 )
    {
      break;
    }
  }
  v24 = *(unsigned int *)(a1 + 136);
  *(_DWORD *)(a1 + 136) = v24 + 1;
  v25 = a1 + 80 * v24 + 144;
  v69 = v25;
  if ( (_DWORD)v24 == 7 )
  {
    *(_DWORD *)(a1 + 136) = 0;
  }
  v26 = &v98;
  v27 = ReferenceTime;
  v28 = (_QWORD *)(v25 + 40);
  v29 = v60;
  *(_DWORD *)v25 = KeGetPcr()->Prcb.Number;
  v30 = 2LL;
  *(_BYTE *)(v25 + 5) = v53;
  *(_QWORD *)(v25 + 32) = v62;
  *(_BYTE *)(v25 + 6) = v8;
  *(_QWORD *)(v25 + 8) = v21;
  *(_QWORD *)(v25 + 16) = v27;
  *(_QWORD *)(v25 + 24) = v29;
  v31 = v20 < *(_QWORD *)(a1 + 80);
  v32 = v20 == *(_QWORD *)(a1 + 80);
  v33 = (_DWORD *)(v25 + 72);
  *(_BYTE *)(v25 + 4) = v31 || v32;
  do
  {
    v34 = *(_QWORD *)((char *)v28 + a1 - v25 + 56);
    if ( v34 )
    {
      if ( *(_BYTE *)(v34 + 33) )
      {
        *v28 = *((_QWORD *)v26 - 1);
        v28[2] = *(_QWORD *)v26;
      }
      else
      {
        *v33 = *((_DWORD *)v26 + 2);
      }
    }
    ++v33;
    ++v28;
    v26 += 24;
    --v30;
  }
  while ( v30 );
  v35 = v56;
  if ( (unsigned int)dword_140E076A0 > 5 )
  {
    v56 = *(_DWORD *)(a1 + 136);
    v73 = 4LL;
    v72 = &v56;
    LODWORD(v58) = v35;
    v74 = &v58;
    LODWORD(v57) = *(_DWORD *)v25;
    v76 = &v57;
    v53 = *(_BYTE *)(v25 + 5);
    v78 = &v53;
    v54 = *(_BYTE *)(v25 + 6);
    v80 = &v54;
    v59 = *(_QWORD *)(v25 + 8);
    v82 = &v59;
    v65 = *(_QWORD *)(v25 + 16);
    v84 = &v65;
    v66 = *(_QWORD *)(v25 + 24);
    v86 = &v66;
    v67 = *(_QWORD *)(v25 + 32);
    v88 = &v67;
    v55 = *(_BYTE *)(v25 + 4);
    v90 = &v55;
    v92 = v25 + 72;
    v94 = v25 + 40;
    v96 = v25 + 56;
    v75 = 4LL;
    v77 = 4LL;
    v79 = 1LL;
    v81 = 1LL;
    v83 = 8LL;
    v85 = 8LL;
    v87 = 8LL;
    v89 = 8LL;
    v91 = 1LL;
    v93 = 8LL;
    v95 = 16LL;
    v97 = 16LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E076A0, byte_140050139, 0LL, 0LL, 15, v71);
    v29 = v60;
    v27 = ReferenceTime;
  }
  if ( v8 && v27 > v21 )
  {
    v36 = v27 - v21;
    v21 = v27;
    v29 += v36;
  }
  if ( v21 >= v68 )
  {
    *(_QWORD *)(a1 + 80) = v21;
    v37 = v21 - v29;
    v38 = v21 - v29 - *(_QWORD *)(a1 + 88);
    v32 = v21 - v29 == *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 88) = v21 - v29;
    if ( !v32 )
    {
      v39 = (_QWORD *)(a1 + 120);
      v40 = 2LL;
      v41 = (unsigned int *)&v99;
      do
      {
        v42 = *(v39 - 3);
        if ( v42 )
        {
          if ( *(_BYTE *)(v42 + 33) )
          {
            v43 = *((_QWORD *)v41 - 2);
            v44 = *(_QWORD *)(v42 + 16);
            if ( v43 != v44 )
            {
              v45 = *((_QWORD *)v41 - 1) - *(_QWORD *)(v42 + 8);
              *(_QWORD *)(v42 + 16) = v43;
              *(_QWORD *)(v42 + 8) = *((_QWORD *)v41 - 1);
              *(_DWORD *)(v42 + 24) = v45 * (unsigned __int64)*(unsigned int *)(v42 + 36) / (v43 - v44);
            }
            v46 = *(_DWORD *)(v42 + 24);
            *v41 = v46;
            v47 = PpmConvertTime(v38 * v46, 0x10000uLL, 0x64uLL);
          }
          else
          {
            v47 = v38 * *v41;
          }
          *v39 += v47;
          v40 = v64;
        }
        ++v39;
        v41 += 6;
        v64 = --v40;
      }
      while ( v40 );
      v25 = v69;
    }
    if ( *(_QWORD *)(a1 + 96) )
    {
      v48 = *(_QWORD *)(a1 + 120);
    }
    else if ( *(_QWORD *)(a1 + 104) )
    {
      v48 = *(_QWORD *)(a1 + 128);
    }
    else
    {
      v48 = 100LL * *(_QWORD *)(a1 + 112);
    }
    v49 = v61;
    v61[3] = v48;
    if ( *(_QWORD *)(a1 + 104) )
    {
      v48 = *(_QWORD *)(a1 + 128);
    }
    v50 = (_QWORD *)v70;
    v49[4] = v48;
    v51 = v62;
    *v49 = v21;
    v49[1] = v37;
    *v50 = v51;
  }
  else
  {
    v5 = 1;
  }
  *(_BYTE *)(v25 + 7) = v5;
  return v5 ^ 1;
}
