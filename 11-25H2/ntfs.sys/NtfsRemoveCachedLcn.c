/*
 * XREFs of NtfsRemoveCachedLcn
 * Callers:
 *     NtfsInsertCachedRunInTier
 *     NtfsRemoveCachedRunInTier
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0iqq_EtwWriteTransfer
 *     McTemplateU0iqqddd_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsCompactCachedRuns
 *     NtfsGetCachedBinIndex
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsShrinkLengthInCachedLcn
 */

void __fastcall NtfsRemoveCachedLcn(__int64 a1, __int64 **a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // r11d
  unsigned __int16 v7; // bx
  __int64 v8; // r13
  unsigned __int16 v9; // r8
  __int64 *v10; // r10
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 *v13; // rcx
  __int16 v14; // bp
  char v15; // r12
  __int64 *v16; // r14
  unsigned __int16 *v17; // rcx
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // r11
  unsigned int v20; // edx
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r12
  __int64 *v24; // rax
  __int64 v25; // rbp
  __int64 v26; // r14
  __int64 v27; // r15
  __int64 *v28; // rax
  int v29; // r9d
  int v30; // r10d
  unsigned int v31; // r13d
  int v32; // r8d
  __int64 v33; // rax
  unsigned int v34; // r10d
  bool v35; // zf
  __int64 v36; // rdx
  unsigned int v37; // edi
  _DWORD *v38; // rcx
  _DWORD *v39; // r12
  __int64 v40; // r10
  _DWORD *v41; // r9
  unsigned int v42; // r12d
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  int v46; // r8d
  unsigned int v47; // edi
  unsigned __int16 v48; // bp
  __int64 v49; // rcx
  _WORD *v50; // r11
  int v51; // ecx
  __int64 v52; // r13
  char v53; // r10
  int v54; // edi
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // r8d
  unsigned int v58; // r14d
  _DWORD *v59; // rcx
  _DWORD *v60; // r12
  unsigned __int16 v61; // dx
  unsigned __int16 *v62; // r14
  __int64 v63; // rax
  __int64 v64; // rcx
  __int16 v65; // r10
  __int64 *v66; // r9
  unsigned __int16 v67; // r8
  char v68; // r11
  unsigned __int16 v69; // dx
  unsigned int v70; // ecx
  int v71; // r10d
  unsigned __int16 *v72; // r8
  int v73; // r11d
  __int64 v74; // rcx
  __int64 *v75; // r14
  unsigned __int16 v76; // dx
  __int64 v77; // rcx
  __int16 v78; // r10
  __int64 *v79; // r9
  unsigned __int16 v80; // r8
  char v81; // r11
  unsigned __int16 v82; // dx
  unsigned int v83; // ecx
  int v84; // r10d
  unsigned __int16 *v85; // r8
  __int64 v86; // rcx
  _WORD *v87; // r8
  int v88; // eax
  _WORD *v89; // r8
  int v90; // eax
  unsigned __int16 v91; // dx
  int v92; // r8d
  __int64 v93; // rcx
  unsigned __int16 v94; // dx
  int v95; // r8d
  __int64 v96; // rcx
  int v97; // r8d
  __int64 v98; // rcx
  int v99; // r8d
  __int64 v100; // rcx
  __int16 v101; // r10
  __int64 *v102; // r9
  char v103; // r11
  char *v104; // rax
  unsigned __int16 v105; // dx
  unsigned __int16 v106; // r8
  unsigned int v107; // ecx
  _WORD *v108; // r8
  int v109; // eax
  unsigned __int16 CachedBinIndex; // ax
  unsigned __int16 v111; // ax
  __int64 v112; // rcx
  _DWORD *v113; // r12
  __int64 v114; // [rsp+40h] [rbp-58h]
  unsigned __int16 v116; // [rsp+A8h] [rbp+10h]
  __int64 v117; // [rsp+B8h] [rbp+20h]

  if ( a4 )
  {
    v4 = a3;
    v5 = 0;
    v7 = 0;
    v8 = a3 + a4;
    v114 = **a2;
    v9 = *((_WORD *)a2 + 30);
    v117 = v4 + a4;
    while ( v7 != v9 )
    {
      v10 = a2[1];
      v11 = (v7 + (unsigned int)v9) >> 1;
      v12 = v10[3 * (unsigned __int16)v11 + 1];
      v13 = &v10[3 * (unsigned __int16)v11];
      if ( v12 )
      {
        if ( v4 < *v13 )
        {
          v9 = (v7 + (unsigned int)v9) >> 1;
        }
        else
        {
          if ( v4 < *v13 + v12 )
          {
            v7 = (v7 + (unsigned int)v9) >> 1;
            break;
          }
          v7 = v11 + 1;
        }
      }
      else
      {
        v14 = *((_WORD *)a2 + 32);
        v15 = 0;
        v16 = a2[4];
        v17 = 0LL;
        if ( v14 )
        {
          v18 = 0;
          v19 = v14 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              v20 = (v19 + (unsigned int)v18) >> 1;
              if ( (unsigned __int16)v11 >= *((_WORD *)v16 + 2 * (unsigned __int16)v20) )
              {
                break;
              }
              if ( v18 == v19 )
              {
                goto LABEL_18;
              }
              v19 = (v19 + (unsigned int)v18) >> 1;
            }
            if ( (unsigned __int16)v11 <= *((_WORD *)v16 + 2 * (unsigned __int16)v20 + 1) )
            {
              break;
            }
            v18 = v20 + 1;
            if ( (unsigned __int16)(v20 + 1) > v19 )
            {
              goto LABEL_18;
            }
          }
          v15 = 1;
          v18 = (v19 + (unsigned int)v18) >> 1;
LABEL_18:
          if ( v18 == v14 )
          {
            v18 = v14 - 1;
          }
          else if ( v18 )
          {
            if ( !v15 )
            {
              v50 = (_WORD *)v16 + 2 * v18;
              v51 = (unsigned __int16)*(v50 - 1);
              if ( (unsigned __int16)v11 <= (unsigned __int16)v51
                || (unsigned __int16)(*v50 - v11) > (unsigned __int16)v11 - v51 )
              {
                --v18;
              }
            }
          }
          v5 = 0;
          v17 = (unsigned __int16 *)v16 + 2 * v18;
        }
        v21 = v17[1];
        v22 = *v17;
        if ( v21 + 1 >= (unsigned int)*((unsigned __int16 *)a2 + 31) )
        {
          v9 = *v17;
        }
        else if ( (_WORD)v22 && v4 < v10[3 * v22 - 3] + v10[3 * v22 - 2] )
        {
          v9 = *v17;
        }
        else
        {
          v7 = v21 + 1;
        }
      }
    }
    v23 = a1;
    while ( v7 < *((_WORD *)a2 + 31) )
    {
      v24 = a2[1];
      v25 = v24[3 * v7 + 1];
      v26 = (__int64)&v24[3 * v7];
      if ( v25 )
      {
        v27 = *(_QWORD *)v26 + v25;
        if ( v8 <= *(_QWORD *)v26 )
        {
          break;
        }
        if ( v4 > *(_QWORD *)v26 )
        {
          CachedBinIndex = NtfsGetCachedBinIndex(v23, **a2, *((_WORD *)a2 + 34), v25);
          --*((_WORD *)a2[3] + CachedBinIndex);
          v111 = NtfsGetCachedBinIndex(v23, **a2, *((_WORD *)a2 + 34), v4 - *(_QWORD *)v26);
          ++*((_WORD *)a2[3] + v111);
          v112 = **a2;
          *(_QWORD *)(v112 + 1368) += v4 - *(_QWORD *)(v26 + 8) - *(_QWORD *)v26;
          *(_QWORD *)(v26 + 8) = v4 - *(_QWORD *)v26;
          NtfsShrinkLengthInCachedLcn(v112, (__int64)a2, v26, v7);
          if ( v8 < v27 )
          {
            NtfsInsertCachedLcnAtIndex(v23, (__int64)a2, v8, v27 - v8, v7 + 1);
            break;
          }
          if ( v8 <= v27 )
          {
            break;
          }
          ++v7;
          v4 = v27;
          v5 = 0;
        }
        else
        {
          v28 = *a2;
          v29 = 0;
          if ( v8 < v27 )
          {
            v30 = v25;
            v31 = *((unsigned __int16 *)a2 + 34);
            v32 = 0;
            v33 = *(_QWORD *)(*v28 + 1360);
            if ( v33 < v25 )
            {
              v30 = v33;
            }
            v34 = v30 - 1;
            v35 = !_BitScanReverse((unsigned int *)&v36, v34);
            if ( !v35 )
            {
              v36 = (unsigned int)(v36 + 1);
              if ( (int)v36 > 4 )
              {
                v32 = v36 - 4;
                LOBYTE(v29) = v36 - 5;
              }
            }
            v37 = 16 * v32 + ((v34 >> v29) & 0xF);
            v38 = (_DWORD *)(v23 + 16);
            if ( !v23 || (*v38 & 0x100000) == 0 )
            {
              v39 = (_DWORD *)(v23 + 16);
              if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
              {
                McTemplateU0iqqddd_EtwWriteTransfer((__int64)v38, v36, v25, v37, v34, v36, v32, v29);
                v38 = v39;
                v5 = 0;
              }
            }
            v40 = a1;
            v41 = v38;
            if ( v37 < v31 )
            {
              goto LABEL_47;
            }
            v37 = v31 - 1;
            v113 = v38;
            if ( a1 )
            {
              if ( (*v38 & 0x100000) == 0 )
              {
                v113 = (_DWORD *)(a1 + 16);
                goto LABEL_181;
              }
            }
            else
            {
LABEL_181:
              v41 = v38;
              if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
              {
                McTemplateU0iqq_EtwWriteTransfer((__int64)v38, v36, v25, v37, v31);
                v40 = a1;
                v41 = v113;
                v5 = 0;
              }
            }
LABEL_47:
            --*((_WORD *)a2[3] + (unsigned __int16)v37);
            v42 = *((unsigned __int16 *)a2 + 34);
            if ( v27 == v117 )
            {
              if ( (!v40 || (*v41 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
              {
                McTemplateU0_EtwWriteTransfer((unsigned __int16)v37, &bitmpsup_c20473);
              }
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
              v48 = 0;
            }
            else
            {
              v43 = *(_QWORD *)(**a2 + 1360);
              v44 = 0LL;
              if ( v43 >= v27 - v117 )
              {
                LODWORD(v43) = v27 - v117;
              }
              v45 = (unsigned int)(v43 - 1);
              v35 = !_BitScanReverse((unsigned int *)&v46, v45);
              if ( !v35 && ++v46 > 4 )
              {
                v5 = v46 - 4;
                v44 = (unsigned int)(v46 - 5);
              }
              v47 = 16 * v5 + (((unsigned int)v45 >> v44) & 0xF);
              if ( (!v40 || (*v41 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
              {
                McTemplateU0iqqddd_EtwWriteTransfer(v44, v45, v27 - v117, v47, v45, v46, v5, v44);
                v40 = a1;
              }
              if ( v47 >= v42 )
              {
                v47 = v42 - 1;
                if ( (!v40 || (*(_DWORD *)(v40 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
                {
                  McTemplateU0iqq_EtwWriteTransfer(v44, v45, v27 - v117, v47, v42);
                }
              }
              v48 = v47;
            }
            ++*((_WORD *)a2[3] + v48);
            v49 = **a2;
            *(_QWORD *)(v49 + 1368) += v27 - *(_QWORD *)(v26 + 8) - v117;
            *(_QWORD *)(v26 + 8) = v27 - v117;
            *(_QWORD *)v26 = v117;
            NtfsShrinkLengthInCachedLcn(v49, (__int64)a2, v26, v7);
            break;
          }
          v52 = *v28;
          v53 = 0;
          v54 = *(unsigned __int16 *)(v26 + 16);
          v116 = *((_WORD *)a2 + 34);
          v55 = *(_QWORD *)(*v28 + 1360);
          if ( v55 >= v25 )
          {
            LODWORD(v55) = v25;
          }
          v56 = (unsigned int)(v55 - 1);
          v35 = !_BitScanReverse((unsigned int *)&v57, v56);
          if ( !v35 && ++v57 > 4 )
          {
            v29 = v57 - 4;
            v53 = v57 - 5;
          }
          v58 = 16 * v29 + (((unsigned int)v56 >> v53) & 0xF);
          v59 = (_DWORD *)(v23 + 16);
          if ( !v23 || (*v59 & 0x100000) == 0 )
          {
            v60 = (_DWORD *)(v23 + 16);
            if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
            {
              McTemplateU0iqqddd_EtwWriteTransfer((__int64)v59, v56, v25, v58, v56, v57, v29, v53);
              v59 = v60;
            }
            v23 = a1;
          }
          if ( v58 >= v116 )
          {
            v58 = v116 - 1;
            if ( (!v23 || (*v59 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
            {
              McTemplateU0iqq_EtwWriteTransfer((__int64)v59, v116, v25, v58, v116);
            }
          }
          v61 = v7;
          --*((_WORD *)a2[3] + (unsigned __int16)v58);
          --*((_WORD *)a2 + 37);
          v23 = a1;
          *(_QWORD *)(v52 + 1368) -= a2[1][3 * v7 + 1];
          v62 = (unsigned __int16 *)a2[4];
          do
          {
            v63 = v61++;
            v64 = 3 * v63;
            a2[1][v64 + 1] = 0LL;
            LOWORD(a2[1][v64 + 2]) = -1;
          }
          while ( v61 <= v7 );
          while ( 1 )
          {
            v65 = *((_WORD *)a2 + 32);
            if ( !v65 )
            {
              goto LABEL_101;
            }
            v66 = a2[4];
            v67 = v65 - 1;
            v68 = 0;
            v69 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                v70 = (v67 + (unsigned int)v69) >> 1;
                if ( v7 >= *((_WORD *)v66 + 2 * (unsigned __int16)v70) )
                {
                  break;
                }
                if ( v69 == v67 )
                {
                  goto LABEL_90;
                }
                v67 = (v67 + (unsigned int)v69) >> 1;
              }
              if ( v7 <= *((_WORD *)v66 + 2 * (unsigned __int16)v70 + 1) )
              {
                break;
              }
              v69 = v70 + 1;
              if ( (unsigned __int16)(v70 + 1) > v67 )
              {
                goto LABEL_90;
              }
            }
            v68 = 1;
            v69 = (v67 + (unsigned int)v69) >> 1;
LABEL_90:
            if ( v69 == v65 )
            {
              v69 = v65 - 1;
            }
            else if ( v69 )
            {
              if ( !v68 )
              {
                v87 = (_WORD *)v66 + 2 * v69;
                v88 = (unsigned __int16)*(v87 - 1);
                if ( v7 <= (unsigned __int16)v88 || (unsigned __int16)(*v87 - v7) > v7 - v88 )
                {
                  --v69;
                }
              }
            }
            v71 = *((unsigned __int16 *)v66 + 2 * v69 + 1);
            v72 = (unsigned __int16 *)v66 + 2 * v69;
            v73 = v7 - 1;
            if ( v71 == v73 )
            {
              v72[1] = v7;
              if ( v69 >= *((unsigned __int16 *)a2 + 32) - 1 || v72[2] != v7 + 1 )
              {
                goto LABEL_102;
              }
              v91 = v69 + 1;
              v72[1] = v72[3];
              v92 = *((unsigned __int16 *)a2 + 32);
              if ( v91 < v92 - 1 )
              {
                v93 = (__int64)a2[4] + 4 * v91;
                memmove((void *)v93, (const void *)(v93 + 4), 4LL * (v92 - v91 - 1));
              }
LABEL_137:
              --*((_WORD *)a2 + 32);
              goto LABEL_102;
            }
            if ( *v72 == v7 + 1 )
            {
              break;
            }
            if ( (unsigned __int16)v71 < v7 )
            {
              ++v69;
            }
            v74 = *((unsigned __int16 *)a2 + 32);
            if ( (_DWORD)v74 != 64 )
            {
              v62 += 2 * v69;
              if ( v69 < (unsigned __int16)v74 )
              {
                memmove(v62 + 2, v62, 4 * (v74 - v69));
              }
LABEL_101:
              *v62 = v7;
              v62[1] = v7;
              ++*((_WORD *)a2 + 32);
              goto LABEL_102;
            }
            NtfsCompactCachedRuns(v74, a2, v7, v7, 1);
          }
          *v72 = v7;
          if ( !v69 || *(v72 - 1) != v73 )
          {
            goto LABEL_102;
          }
          *(v72 - 1) = v71;
          v97 = *((unsigned __int16 *)a2 + 32);
          if ( v69 >= v97 - 1 )
          {
            goto LABEL_137;
          }
          v98 = (__int64)a2[4] + 4 * v69;
          memmove((void *)v98, (const void *)(v98 + 4), 4LL * (v97 - v69 - 1));
          --*((_WORD *)a2 + 32);
LABEL_102:
          v75 = a2[5];
          v76 = v54;
          do
          {
            v77 = v76++;
            *((_WORD *)a2[2] + v77) = -1;
          }
          while ( v76 <= (unsigned __int16)v54 );
          while ( 1 )
          {
            v78 = *((_WORD *)a2 + 33);
            if ( !v78 )
            {
              goto LABEL_124;
            }
            v79 = a2[5];
            v80 = v78 - 1;
            v81 = 0;
            v82 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                v83 = (v80 + (unsigned int)v82) >> 1;
                if ( (unsigned __int16)v54 >= *((_WORD *)v79 + 2 * (unsigned __int16)v83) )
                {
                  break;
                }
                if ( v82 == v80 )
                {
                  goto LABEL_113;
                }
                v80 = (v80 + (unsigned int)v82) >> 1;
              }
              if ( (unsigned __int16)v54 <= *((_WORD *)v79 + 2 * (unsigned __int16)v83 + 1) )
              {
                break;
              }
              v82 = v83 + 1;
              if ( (unsigned __int16)(v83 + 1) > v80 )
              {
                goto LABEL_113;
              }
            }
            v81 = 1;
            v82 = (v80 + (unsigned int)v82) >> 1;
LABEL_113:
            if ( v82 == v78 )
            {
              v82 = v78 - 1;
            }
            else if ( v82 )
            {
              if ( !v81 )
              {
                v89 = (_WORD *)v79 + 2 * v82;
                v90 = (unsigned __int16)*(v89 - 1);
                if ( (unsigned __int16)v54 <= (unsigned __int16)v90 || (unsigned __int16)(*v89 - v54) > v54 - v90 )
                {
                  --v82;
                }
              }
            }
            v84 = *((unsigned __int16 *)v79 + 2 * v82 + 1);
            v85 = (unsigned __int16 *)v79 + 2 * v82;
            if ( v84 == v54 - 1 )
            {
              break;
            }
            if ( *v85 == v54 + 1 )
            {
              *v85 = v54;
              if ( v82 && *(v85 - 1) == v54 - 1 )
              {
                *(v85 - 1) = v84;
                v99 = *((unsigned __int16 *)a2 + 33);
                if ( v82 < v99 - 1 )
                {
                  v100 = (__int64)a2[5] + 4 * v82;
                  memmove((void *)v100, (const void *)(v100 + 4), 4LL * (v99 - v82 - 1));
                  --*((_WORD *)a2 + 33);
                  goto LABEL_125;
                }
LABEL_142:
                --*((_WORD *)a2 + 33);
                goto LABEL_125;
              }
              goto LABEL_125;
            }
            if ( (unsigned __int16)v84 < (unsigned __int16)v54 )
            {
              ++v82;
            }
            v86 = *((unsigned __int16 *)a2 + 33);
            if ( (_DWORD)v86 != 64 )
            {
              v75 = (__int64 *)((char *)v75 + 4 * v82);
              if ( v82 < (unsigned __int16)v86 )
              {
                memmove((char *)v75 + 4, v75, 4 * (v86 - v82));
              }
LABEL_124:
              *(_WORD *)v75 = v54;
              *((_WORD *)v75 + 1) = v54;
              ++*((_WORD *)a2 + 33);
              goto LABEL_125;
            }
            NtfsCompactCachedRuns(v86, a2, v54, v54, 0);
          }
          v85[1] = v54;
          if ( v82 < *((unsigned __int16 *)a2 + 33) - 1 && v85[2] == v54 + 1 )
          {
            v94 = v82 + 1;
            v85[1] = v85[3];
            v95 = *((unsigned __int16 *)a2 + 33);
            if ( v94 < v95 - 1 )
            {
              v96 = (__int64)a2[5] + 4 * v94;
              memmove((void *)v96, (const void *)(v96 + 4), 4LL * (v95 - v94 - 1));
            }
            goto LABEL_142;
          }
LABEL_125:
          v8 = v117;
          if ( v117 <= v27 )
          {
            break;
          }
          v4 = v27;
          v5 = 0;
        }
      }
      else
      {
        v101 = *((_WORD *)a2 + 32);
        v102 = a2[4];
        v103 = 0;
        v104 = 0LL;
        if ( v101 )
        {
          v105 = 0;
          v106 = v101 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              v107 = (v106 + (unsigned int)v105) >> 1;
              if ( v7 >= *((_WORD *)v102 + 2 * (unsigned __int16)v107) )
              {
                break;
              }
              if ( v105 == v106 )
              {
                goto LABEL_164;
              }
              v106 = (v106 + (unsigned int)v105) >> 1;
            }
            if ( v7 <= *((_WORD *)v102 + 2 * (unsigned __int16)v107 + 1) )
            {
              break;
            }
            v105 = v107 + 1;
            if ( (unsigned __int16)(v107 + 1) > v106 )
            {
              goto LABEL_164;
            }
          }
          v103 = 1;
          v105 = (v106 + (unsigned int)v105) >> 1;
LABEL_164:
          if ( v105 == v101 )
          {
            v105 = v101 - 1;
          }
          else if ( v105 )
          {
            if ( !v103 )
            {
              v108 = (_WORD *)v102 + 2 * v105;
              v109 = (unsigned __int16)*(v108 - 1);
              if ( v7 <= (unsigned __int16)v109 || (unsigned __int16)(*v108 - v7) > v7 - v109 )
              {
                --v105;
              }
            }
          }
          v104 = (char *)v102 + 4 * v105;
        }
        v7 = *((_WORD *)v104 + 1) + 1;
        v5 = 0;
      }
    }
    if ( (*(_DWORD *)(v114 + 5524) & 2) == 0
      && *((_WORD *)a2 + 37) < (unsigned int)(*((_WORD *)a2 + 36) >> 2)
      && *(_QWORD *)(v114 + 1368) < *(__int64 *)(v114 + 304) >> 2
      && *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL > *(_QWORD *)(v114 + 1376) )
    {
      *(_DWORD *)(v114 + 5524) |= 2u;
    }
  }
}
