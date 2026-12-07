/*
 * XREFs of ?bSetup@XCLIPOBJ@@IEAAHXZ
 * Callers:
 *     ?bEnumLine@XCLIPOBJ@@QEAAHKPEAU_CLIPLINE@@@Z
 * Callees:
 *     ?bFindFirstScan@XCLIPOBJ@@IEAAHXZ
 *     ?bFindFirstSegment@XCLIPOBJ@@IEAAHXZ
 *     ?bFindNextScan@XCLIPOBJ@@IEAAHXZ
 *     ?bFindNextSegment@XCLIPOBJ@@IEAAHXZ
 *     ?bRecordRun@XCLIPOBJ@@IEAAHAEAJ@Z
 *     ?vUnflip@DDA_CLIPLINE@@QEBAXPEAJ0@Z
 *     ?yCompute@DDA_CLIPLINE@@QEAAJJ@Z
 */

__int64 __fastcall XCLIPOBJ::bSetup(XCLIPOBJ *this)
{
  _DWORD *v1; // rdx
  int v3; // r9d
  _DWORD *v4; // rcx
  int v5; // edx
  unsigned int v6; // edx
  _DWORD *v7; // rcx
  __int64 v8; // r10
  int v9; // r8d
  int v10; // edx
  int *v11; // rcx
  int v12; // eax
  DDA_CLIPLINE *v13; // r9
  int v14; // ecx
  __int64 v15; // r10
  int v16; // r11d
  __int64 v17; // r9
  int v18; // edx
  int v19; // ecx
  int v20; // r10d
  int v21; // eax
  __int64 v22; // r11
  int v23; // r8d
  int v24; // edx
  int *v25; // rcx
  int v26; // eax
  __int64 v27; // r11
  int v28; // edx
  DDA_CLIPLINE *v29; // r9
  int v30; // ecx
  int v31; // r10d
  int v32; // eax
  int v33; // eax
  __int64 v34; // r11
  __int64 v35; // rdi
  int v36; // edx
  DDA_CLIPLINE *v37; // r9
  int v38; // ecx
  int v39; // r10d
  int v40; // r11d
  int v41; // eax
  DDA_CLIPLINE *v42; // r9
  int v43; // eax
  __int64 v44; // r11
  __int64 v45; // rdi
  int v46; // edx
  DDA_CLIPLINE *v47; // r9
  int v48; // ecx
  int v49; // r10d
  int v50; // r11d
  int i; // eax
  int NextSegment; // eax
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // r8
  unsigned __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r11
  unsigned __int64 v60; // rcx
  int v61; // r11d
  DDA_CLIPLINE *v62; // r9
  int v63; // ecx
  int v64; // r10d
  __int64 v65; // r11
  __int64 v66; // r9
  int v67; // ecx
  int v68; // eax
  __int64 v69; // rax
  __int64 v70; // r8
  unsigned __int64 v71; // rcx
  int v72; // r11d
  __int64 v73; // rax
  __int64 v74; // r8
  unsigned __int64 v75; // rcx
  int v76; // r11d
  __int64 v77; // rax
  __int64 v78; // r10
  unsigned __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // r8
  unsigned __int64 v82; // rcx
  unsigned int v83; // ecx
  __int64 v84; // rax
  __int64 v85; // r10
  unsigned __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // r10
  unsigned __int64 v89; // rcx
  int v90; // r10d
  int v91; // [rsp+40h] [rbp+20h] BYREF
  int v92; // [rsp+44h] [rbp+24h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 18);
  if ( (v1[6] & 0x20000) != 0 )
  {
    XCLIPOBJ::bRecordRun(this, v1 + 8);
    NextSegment = XCLIPOBJ::bFindNextSegment(this);
    goto LABEL_51;
  }
  v3 = -1;
  v1[40] = -1;
  v4 = (_DWORD *)*((_QWORD *)this + 18);
  v5 = v4[6];
  if ( v4[28] > v4[30] )
  {
    v6 = v5 & 0xFFBFFFFF;
  }
  else
  {
    v3 = 1;
    v6 = v5 | 0x400000;
  }
  v4[6] = v6;
  *((_DWORD *)this + 25) = v3;
  v7 = (_DWORD *)*((_QWORD *)this + 18);
  if ( v7[29] <= v7[31] )
  {
    v7[6] |= 0x800000u;
  }
  v8 = *((_QWORD *)this + 18);
  v9 = *((_DWORD *)this + 2);
  v10 = *(_DWORD *)(v8 + 116);
  v11 = (int *)(v8 + 124);
  if ( v10 >= v9 || *v11 >= v9 )
  {
    v12 = *((_DWORD *)this + 4);
    if ( v10 < v12 || *v11 < v12 )
    {
      if ( (*(_DWORD *)(v8 + 24) & 0x800000) != 0 )
      {
        if ( v10 < v9 )
        {
          v13 = (DDA_CLIPLINE *)(v8 + 64);
          v14 = *(_DWORD *)(v8 + 64);
          if ( (v14 & 8) != 0 )
          {
            v9 = 1 - v9;
          }
          if ( (v14 & 5) != 0 )
          {
            v91 = v9;
            v92 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v8 + 64), v9);
          }
          else
          {
            v58 = *(int *)(v8 + 80);
            v59 = v58 * (v9 - *(_DWORD *)(v8 + 72)) - *(_QWORD *)(v8 + 88) - 1;
            if ( v59 >= 0xFFFFFFFFLL )
            {
              v60 = (v58 * (v9 - *(_DWORD *)(v8 + 72)) - *(_QWORD *)(v8 + 88) - 1)
                  / (unsigned __int64)*(unsigned int *)(v8 + 76);
            }
            else
            {
              LODWORD(v60) = (unsigned int)v59 / *(_DWORD *)(v8 + 76);
            }
            v61 = v60 + *(_DWORD *)(v8 + 68);
            v92 = v9;
            v91 = v61 + 1;
          }
          DDA_CLIPLINE::vUnflip(v13, &v91, &v92);
          *(_DWORD *)(v15 + 160) = v16;
          *(_DWORD *)(*((_QWORD *)this + 18) + 112LL) = v91;
          *(_DWORD *)(*((_QWORD *)this + 18) + 116LL) = v92;
        }
        v17 = *((_QWORD *)this + 18);
        v18 = *((_DWORD *)this + 4);
        if ( *(_DWORD *)(v17 + 124) >= v18 )
        {
          v19 = *(_DWORD *)(v17 + 64);
          v20 = 1 - v18;
          if ( (v19 & 8) == 0 )
          {
            v20 = *((_DWORD *)this + 4);
          }
          if ( (v19 & 5) != 0 )
          {
            v91 = v20 - 1;
            v21 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v17 + 64), v20 - 1);
          }
          else
          {
            v55 = *(int *)(v17 + 80);
            v56 = v55 * (v20 - *(_DWORD *)(v17 + 72)) - *(_QWORD *)(v17 + 88) - 1;
            if ( v56 >= 0xFFFFFFFFLL )
            {
              v57 = (v55 * (v20 - *(_DWORD *)(v17 + 72)) - *(_QWORD *)(v17 + 88) - 1)
                  / (unsigned __int64)*(unsigned int *)(v17 + 76);
            }
            else
            {
              LODWORD(v57) = (unsigned int)v56 / *(_DWORD *)(v17 + 76);
            }
            v21 = v20 - 1;
            v91 = *(_DWORD *)(v17 + 68) + v57;
          }
          v92 = v21;
          DDA_CLIPLINE::vUnflip((DDA_CLIPLINE *)(v17 + 64), &v91, &v92);
          *(_DWORD *)(*((_QWORD *)this + 18) + 120LL) = v91;
          *(_DWORD *)(*((_QWORD *)this + 18) + 124LL) = v92;
        }
      }
      else
      {
        if ( *v11 < v9 )
        {
          v66 = v8 + 64;
          v67 = *(_DWORD *)(v8 + 64);
          if ( (v67 & 8) != 0 )
          {
            v9 = 1 - v9;
          }
          if ( (v67 & 5) != 0 )
          {
            v91 = v9 - 1;
            v68 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v8 + 64), v9 - 1);
          }
          else
          {
            v83 = *(_DWORD *)(v8 + 76);
            v84 = *(int *)(v8 + 80);
            v85 = v84 * (v9 - *(_DWORD *)(v8 + 72)) - *(_QWORD *)(v8 + 88) - 1;
            if ( v85 >= 0xFFFFFFFFLL )
            {
              v86 = (v84 * (v9 - *(_DWORD *)(v66 + 8)) - *(_QWORD *)(v66 + 24) - 1)
                  / (unsigned __int64)*(unsigned int *)(v66 + 12);
            }
            else
            {
              LODWORD(v86) = (unsigned int)v85 / v83;
            }
            v68 = v9 - 1;
            v91 = *(_DWORD *)(v66 + 4) + v86;
          }
          v92 = v68;
          DDA_CLIPLINE::vUnflip((DDA_CLIPLINE *)v66, &v91, &v92);
          *(_DWORD *)(*((_QWORD *)this + 18) + 120LL) = v91;
          *(_DWORD *)(*((_QWORD *)this + 18) + 124LL) = v92;
        }
        v35 = *((_QWORD *)this + 18);
        v36 = *((_DWORD *)this + 4);
        if ( *(_DWORD *)(v35 + 116) >= v36 )
        {
          v37 = (DDA_CLIPLINE *)(v35 + 64);
          v38 = *(_DWORD *)(v35 + 64);
          v39 = 1 - v36;
          if ( (v38 & 8) == 0 )
          {
            v39 = *((_DWORD *)this + 4);
          }
          if ( (v38 & 5) != 0 )
          {
            v91 = v39;
            v92 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v35 + 64), v39);
          }
          else
          {
            v69 = *(int *)(v35 + 80);
            v70 = v69 * (v39 - *(_DWORD *)(v35 + 72)) - *(_QWORD *)(v35 + 88) - 1;
            if ( v70 >= 0xFFFFFFFFLL )
            {
              v71 = (v69 * (v39 - *(_DWORD *)(v35 + 72)) - *(_QWORD *)(v35 + 88) - 1)
                  / (unsigned __int64)*(unsigned int *)(v35 + 76);
            }
            else
            {
              LODWORD(v71) = (unsigned int)v70 / *(_DWORD *)(v35 + 76);
            }
            v72 = v71 + *(_DWORD *)(v35 + 68);
            v92 = v39;
            v91 = v72 + 1;
          }
          DDA_CLIPLINE::vUnflip(v37, &v91, &v92);
          *(_DWORD *)(v35 + 160) = v40;
          *(_DWORD *)(*((_QWORD *)this + 18) + 112LL) = v91;
          *(_DWORD *)(*((_QWORD *)this + 18) + 116LL) = v92;
        }
      }
      v22 = *((_QWORD *)this + 18);
      v23 = *((_DWORD *)this + 1);
      v24 = *(_DWORD *)(v22 + 112);
      v25 = (int *)(v22 + 120);
      if ( v24 >= v23 || *v25 >= v23 )
      {
        v26 = *((_DWORD *)this + 3);
        if ( v24 < v26 || *v25 < v26 )
        {
          if ( (*(_DWORD *)(v22 + 24) & 0x400000) != 0 )
          {
            if ( v24 < v23 )
            {
              v62 = (DDA_CLIPLINE *)(v22 + 64);
              v63 = *(_DWORD *)(v22 + 64);
              if ( (v63 & 0x20) != 0 )
              {
                v23 = 1 - v23;
              }
              if ( (v63 & 5) != 0 )
              {
                v87 = *(int *)(v22 + 80);
                v88 = v87 * (v23 - *(_DWORD *)(v22 + 72)) - *(_QWORD *)(v22 + 88) - 1;
                if ( v88 >= 0xFFFFFFFFLL )
                {
                  v89 = (v87 * (v23 - *(_DWORD *)(v22 + 72)) - *(_QWORD *)(v22 + 88) - 1)
                      / (unsigned __int64)*(unsigned int *)(v22 + 76);
                }
                else
                {
                  LODWORD(v89) = (unsigned int)v88 / *(_DWORD *)(v22 + 76);
                }
                v90 = v89 + *(_DWORD *)(v22 + 68);
                v92 = v23;
                v91 = v90 + 1;
              }
              else
              {
                v91 = v23;
                v92 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v22 + 64), v23);
              }
              DDA_CLIPLINE::vUnflip(v62, &v91, &v92);
              *(_DWORD *)(v65 + 160) = v64;
              *(_DWORD *)(*((_QWORD *)this + 18) + 112LL) = v91;
              *(_DWORD *)(*((_QWORD *)this + 18) + 116LL) = v92;
            }
            v27 = *((_QWORD *)this + 18);
            v28 = *((_DWORD *)this + 3);
            if ( *(_DWORD *)(v27 + 120) >= v28 )
            {
              v29 = (DDA_CLIPLINE *)(v27 + 64);
              v30 = *(_DWORD *)(v27 + 64);
              v31 = 1 - v28;
              if ( (v30 & 0x20) == 0 )
              {
                v31 = *((_DWORD *)this + 3);
              }
              if ( (v30 & 5) != 0 )
              {
                v80 = *(int *)(v27 + 80);
                v81 = v80 * (v31 - *(_DWORD *)(v27 + 72)) - *(_QWORD *)(v27 + 88) - 1;
                if ( v81 >= 0xFFFFFFFFLL )
                {
                  v82 = (v80 * (v31 - *(_DWORD *)(v27 + 72)) - *(_QWORD *)(v27 + 88) - 1)
                      / (unsigned __int64)*(unsigned int *)(v27 + 76);
                }
                else
                {
                  LODWORD(v82) = (unsigned int)v81 / *(_DWORD *)(v27 + 76);
                }
                v32 = v31 - 1;
                v91 = v82 + *(_DWORD *)(v27 + 68);
              }
              else
              {
                v91 = v31 - 1;
                v32 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v27 + 64), v31 - 1);
              }
              v92 = v32;
              DDA_CLIPLINE::vUnflip(v29, &v91, &v92);
              v33 = v92;
              *(_DWORD *)(v34 + 120) = v91;
              *(_DWORD *)(*((_QWORD *)this + 18) + 124LL) = v33;
            }
          }
          else
          {
            if ( *v25 < v23 )
            {
              v42 = (DDA_CLIPLINE *)(v22 + 64);
              v54 = *(_DWORD *)(v22 + 64);
              if ( (v54 & 0x20) != 0 )
              {
                v23 = 1 - v23;
              }
              if ( (v54 & 5) != 0 )
              {
                v77 = *(int *)(v22 + 80);
                v78 = v77 * (v23 - *(_DWORD *)(v22 + 72)) - *(_QWORD *)(v22 + 88) - 1;
                if ( v78 >= 0xFFFFFFFFLL )
                {
                  v79 = (v77 * (v23 - *(_DWORD *)(v22 + 72)) - *(_QWORD *)(v22 + 88) - 1)
                      / (unsigned __int64)*(unsigned int *)(v22 + 76);
                }
                else
                {
                  LODWORD(v79) = (unsigned int)v78 / *(_DWORD *)(v22 + 76);
                }
                v41 = v23 - 1;
                v91 = v79 + *(_DWORD *)(v22 + 68);
              }
              else
              {
                v91 = v23 - 1;
                v41 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v22 + 64), v23 - 1);
              }
              v92 = v41;
              DDA_CLIPLINE::vUnflip(v42, &v91, &v92);
              v43 = v92;
              *(_DWORD *)(v44 + 120) = v91;
              *(_DWORD *)(*((_QWORD *)this + 18) + 124LL) = v43;
            }
            v45 = *((_QWORD *)this + 18);
            v46 = *((_DWORD *)this + 3);
            if ( *(_DWORD *)(v45 + 112) >= v46 )
            {
              v47 = (DDA_CLIPLINE *)(v45 + 64);
              v48 = *(_DWORD *)(v45 + 64);
              v49 = 1 - v46;
              if ( (v48 & 0x20) == 0 )
              {
                v49 = *((_DWORD *)this + 3);
              }
              if ( (v48 & 5) != 0 )
              {
                v73 = *(int *)(v45 + 80);
                v74 = v73 * (v49 - *(_DWORD *)(v45 + 72)) - *(_QWORD *)(v45 + 88) - 1;
                if ( v74 >= 0xFFFFFFFFLL )
                {
                  v75 = (v73 * (v49 - *(_DWORD *)(v45 + 72)) - *(_QWORD *)(v45 + 88) - 1)
                      / (unsigned __int64)*(unsigned int *)(v45 + 76);
                }
                else
                {
                  LODWORD(v75) = (unsigned int)v74 / *(_DWORD *)(v45 + 76);
                }
                v76 = v75 + *(_DWORD *)(v45 + 68);
                v92 = v49;
                v91 = v76 + 1;
              }
              else
              {
                v91 = v49;
                v92 = DDA_CLIPLINE::yCompute((DDA_CLIPLINE *)(v45 + 64), v49);
              }
              DDA_CLIPLINE::vUnflip(v47, &v91, &v92);
              *(_DWORD *)(v45 + 160) = v50;
              *(_DWORD *)(*((_QWORD *)this + 18) + 112LL) = v91;
              *(_DWORD *)(*((_QWORD *)this + 18) + 116LL) = v92;
            }
          }
          *(_DWORD *)(*((_QWORD *)this + 18) + 152LL) = *(_DWORD *)(*((_QWORD *)this + 18) + 112LL);
          *(_DWORD *)(*((_QWORD *)this + 18) + 156LL) = *(_DWORD *)(*((_QWORD *)this + 18) + 116LL);
          *(_DWORD *)(*((_QWORD *)this + 18) + 24LL) |= 0x20000u;
          for ( i = XCLIPOBJ::bFindFirstScan(this); i; i = XCLIPOBJ::bFindNextScan(this) )
          {
            NextSegment = XCLIPOBJ::bFindFirstSegment(this);
LABEL_51:
            if ( NextSegment )
            {
              return 1LL;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
