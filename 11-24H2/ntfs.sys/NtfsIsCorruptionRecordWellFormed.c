/*
 * XREFs of NtfsIsCorruptionRecordWellFormed
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsInitiateRepair
 * Callees:
 *     Feature_2207150392__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // rdi
  unsigned int v6; // r8d
  __int16 v7; // cx
  unsigned int v8; // edx
  unsigned int v9; // ebp
  unsigned int v10; // r14d
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // r8d
  int v17; // edx
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r8
  int v21; // ecx
  unsigned int v22; // r9d
  unsigned int v23; // eax
  _WORD *v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  int v29; // edx
  unsigned int v30; // r10d
  unsigned int v31; // r14d
  _WORD *v32; // r9
  __int64 v33; // r8
  unsigned int v34; // r11d
  _WORD *v35; // rdx
  __int64 v36; // rdx
  int v37; // edi
  unsigned int v38; // r8d
  _WORD *v39; // rdx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // r9d
  unsigned int v49; // r11d
  _WORD *v50; // r8
  __int64 v51; // r10
  unsigned __int16 *v52; // rax
  unsigned int v53; // r8d
  unsigned __int64 v54; // rcx
  int v55; // eax
  int v56; // edx
  __int64 v57; // r10
  unsigned int v58; // r8d
  _WORD *v59; // rdx
  int v60; // ecx
  unsigned int v61; // r9d
  _WORD *v62; // rdx
  unsigned int v63; // r9d
  unsigned int v64; // r10d
  _WORD *v65; // r8
  __int64 v66; // r9
  unsigned int v67; // r8d
  int v68; // edx
  __int64 v69; // r9
  unsigned int v70; // r8d
  _WORD *v71; // rdx
  unsigned int v72; // r9d
  unsigned int v73; // ebp
  _WORD *v74; // r8
  unsigned int v75; // r15d
  unsigned __int16 *v76; // r8
  int v77; // r8d
  unsigned int v78; // r9d
  _WORD *v79; // rdx
  __int64 v80; // rdx
  unsigned int v81; // r9d
  unsigned int v82; // ebp
  _WORD *v83; // r8
  unsigned int v84; // r11d
  _WORD *v85; // rdx
  unsigned int v86; // r10d
  unsigned int v87; // r9d
  unsigned __int16 *v88; // r8
  unsigned int i; // edi
  unsigned int v90; // r9d
  int v91; // eax
  unsigned int v93; // [rsp+50h] [rbp+8h]

  v3 = (unsigned __int16 *)(a1 + 24);
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) )
  {
    if ( a3 )
    {
      *a3 = 4;
    }
    return 0;
  }
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 < 0x20 )
  {
    if ( a3 )
    {
      *a3 = 4;
    }
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
    {
      *a3 = 0;
    }
    return 0;
  }
  v7 = *(_WORD *)(a1 + 2);
  if ( (v7 & 6) == 6 || (v7 & 0xC00) == 0xC00 || (v7 & 0x102) == 0x100 || (v7 & 0x60) == 0x40 )
  {
    if ( a3 )
    {
      *a3 = 2;
    }
    return 0;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 28) + 24;
  v93 = v10;
  if ( v8 < 8 || v10 < 0x18 || v10 > v6 - 4 && v10 != v6 )
  {
    goto LABEL_228;
  }
  v11 = *v3;
  if ( v11 <= 0xA )
  {
    if ( v11 == 10 )
    {
      if ( v8 < 0x16 )
      {
        goto LABEL_228;
      }
      LODWORD(v18) = (_DWORD)v3 + 8;
      if ( v3[6] )
      {
        goto LABEL_210;
      }
      v21 = (_DWORD)v3 + 16;
      v38 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v38 + 22;
      if ( v8 < v9 )
      {
        goto LABEL_213;
      }
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v39 = v3 + 11;
        while ( *v39 )
        {
          ++v23;
          ++v39;
          if ( v23 >= v38 )
          {
            goto LABEL_227;
          }
        }
        goto LABEL_223;
      }
      goto LABEL_227;
    }
    if ( v11 <= 5 )
    {
      if ( v11 != 5 )
      {
        if ( *v3 )
        {
          v12 = v11 - 1;
          if ( !v12 )
          {
            goto LABEL_227;
          }
          v13 = v12 - 1;
          if ( !v13 )
          {
            goto LABEL_227;
          }
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              if ( v8 >= 0xC )
              {
                LODWORD(v15) = (_DWORD)v3 + 8;
                v16 = *((_DWORD *)v3 + 2);
                if ( v16 - 1 <= 0x3FF )
                {
                  v9 = 8 * v16 + 12;
                  if ( v8 >= v9 )
                  {
                    v17 = 0;
                    if ( v16 )
                    {
                      while ( 1 )
                      {
                        v18 = (__int64)&v3[4 * v17 + 6];
                        if ( *(_WORD *)(v18 + 4) )
                        {
                          goto LABEL_210;
                        }
                        if ( ++v17 >= v16 )
                        {
                          goto LABEL_227;
                        }
                      }
                    }
                    goto LABEL_227;
                  }
                }
                goto LABEL_133;
              }
LABEL_228:
              if ( !a3 )
              {
                return 0;
              }
              v37 = (_DWORD)v3 - a1 + 4;
              goto LABEL_230;
            }
            goto LABEL_106;
          }
          v9 = 16;
          if ( v8 < 0x10 )
          {
            goto LABEL_228;
          }
          v19 = v3 + 4;
          goto LABEL_146;
        }
LABEL_106:
        v9 = *((_DWORD *)v3 + 1);
        goto LABEL_227;
      }
      if ( v8 < 0x2A )
      {
        goto LABEL_228;
      }
      v20 = v3 + 4;
      if ( !v3[6] )
      {
        v21 = (_DWORD)v3 + 16;
        v22 = *((unsigned __int8 *)v3 + 21);
        v9 = 2 * v22 + 42;
        if ( v8 >= v9 )
        {
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v24 = v3 + 11;
            while ( *v24 )
            {
              ++v23;
              ++v24;
              if ( v23 >= v22 )
              {
                goto LABEL_199;
              }
            }
LABEL_223:
            if ( !a3 )
            {
              return 0;
            }
            v55 = v21 + 2 * v23 + 6 - a1;
            goto LABEL_225;
          }
LABEL_199:
          v15 = (__int64)&v20[*((unsigned __int8 *)v20 + 13) + 7];
          v80 = *(_QWORD *)v15;
          if ( *(__int64 *)v15 >= -1 && v80 <= 0xFFFFFFFFLL )
          {
            if ( (unsigned __int64)(*(_QWORD *)(v15 + 8) + 1LL) <= 0x100000000LL )
            {
              if ( *(_DWORD *)(v15 + 16) || v80 == -1 )
              {
                goto LABEL_227;
              }
LABEL_204:
              if ( !a3 )
              {
                return 0;
              }
              v60 = v15 - a1 + 16;
              goto LABEL_215;
            }
LABEL_206:
            if ( !a3 )
            {
              return 0;
            }
            v60 = v15 - a1 + 8;
            goto LABEL_215;
          }
LABEL_133:
          if ( !a3 )
          {
            return 0;
          }
          v60 = v15 - a1;
LABEL_215:
          *a3 = v60;
          return 0;
        }
        goto LABEL_213;
      }
      goto LABEL_192;
    }
    v25 = v11 - 6;
    if ( !v25 )
    {
      v9 = 20;
      if ( v8 < 0x14 )
      {
        goto LABEL_228;
      }
      if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
      {
        if ( !a3 )
        {
          return 0;
        }
        v37 = (_DWORD)v3 - a1 + 8;
      }
      else
      {
        if ( *((_DWORD *)v3 + 4) )
        {
          goto LABEL_227;
        }
        if ( !a3 )
        {
          return 0;
        }
        v37 = (_DWORD)v3 - a1 + 16;
      }
LABEL_230:
      *a3 = v37;
      return 0;
    }
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 != 1 )
        {
          goto LABEL_106;
        }
        if ( v8 < 0x10 )
        {
          goto LABEL_228;
        }
        LODWORD(v15) = (_DWORD)v3 + 12;
        v28 = *((_DWORD *)v3 + 3);
        if ( v28 - 1 > 0x3FF )
        {
          goto LABEL_133;
        }
        v9 = 8 * v28 + 16;
        if ( v8 < v9 )
        {
          goto LABEL_133;
        }
        v29 = 0;
        if ( v28 )
        {
          do
          {
            v18 = (__int64)&v3[4 * v29 + 8];
            if ( *(_WORD *)(v18 + 4) )
            {
              goto LABEL_210;
            }
          }
          while ( ++v29 < v28 );
        }
LABEL_227:
        if ( *((_DWORD *)v3 + 1) != v9 )
        {
          goto LABEL_228;
        }
        v84 = *(_DWORD *)(a1 + 4);
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v10 >= v84 )
            {
              return 1;
            }
            v85 = (_WORD *)(a1 + v10);
            v86 = (unsigned __int16)v85[1];
            v10 += v86;
            if ( v86 < 4 || v10 < v86 || v10 > v84 - 4 && v10 != v84 )
            {
LABEL_242:
              if ( a3 )
              {
                *a3 = (_DWORD)v85 - a1 + 2;
              }
              return 0;
            }
            if ( *v85 )
            {
              break;
            }
            v87 = 14;
            if ( v86 < 0xE )
            {
              goto LABEL_242;
            }
            v88 = v85 + 7;
            for ( i = 0; i < (unsigned __int16)v85[6]; v88 = (unsigned __int16 *)((char *)v88 + (unsigned int)(v91 + 2)) )
            {
              v90 = v87 + 2;
              if ( v86 < v90 )
              {
                goto LABEL_242;
              }
              v91 = *v88;
              if ( !(_WORD)v91 )
              {
                if ( !a3 )
                {
                  return 0;
                }
                v77 = (_DWORD)v88 - a1;
                goto LABEL_255;
              }
              v87 = v91 + v90;
              if ( v86 < v87 )
              {
                goto LABEL_242;
              }
              ++i;
            }
LABEL_250:
            if ( v86 != v87 )
            {
              goto LABEL_242;
            }
          }
          if ( *v85 == 1 )
          {
            break;
          }
          if ( *v85 == 3 )
          {
            v87 = 36;
            goto LABEL_241;
          }
        }
        v87 = 12;
LABEL_241:
        if ( v86 < v87 )
        {
          goto LABEL_242;
        }
        goto LABEL_250;
      }
      v9 = 16;
LABEL_221:
      if ( v8 < v9 )
      {
        goto LABEL_228;
      }
      goto LABEL_227;
    }
    if ( v8 < 0x4C )
    {
      goto LABEL_228;
    }
    LODWORD(v20) = (_DWORD)v3 + 8;
    if ( !v3[6] )
    {
      v21 = (_DWORD)v3 + 16;
      v30 = *((unsigned __int8 *)v3 + 21);
      v31 = 2 * v30 + 76;
      if ( v8 < v31 )
      {
        goto LABEL_213;
      }
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v32 = v3 + 11;
        while ( *v32 )
        {
          ++v23;
          ++v32;
          if ( v23 >= v30 )
          {
            goto LABEL_65;
          }
        }
        goto LABEL_223;
      }
LABEL_65:
      v15 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
      v33 = *(_QWORD *)v15;
      if ( *(__int64 *)v15 < -1 || v33 > 0xFFFFFFFFLL )
      {
        goto LABEL_133;
      }
      if ( (unsigned __int64)(*(_QWORD *)(v15 + 8) + 1LL) > 0x100000000LL )
      {
        goto LABEL_206;
      }
      if ( !*(_DWORD *)(v15 + 16) && v33 != -1 )
      {
        goto LABEL_204;
      }
      v20 = &v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( !v20[2] )
      {
        v21 = (_DWORD)v20 + 8;
        v34 = *((unsigned __int8 *)v20 + 13);
        v9 = v31 + 2 * v34;
        if ( v8 < v9 )
        {
          goto LABEL_213;
        }
        v23 = 0;
        if ( *((_BYTE *)v20 + 13) )
        {
          v35 = v20 + 7;
          while ( *v35 )
          {
            ++v23;
            ++v35;
            if ( v23 >= v34 )
            {
              goto LABEL_76;
            }
          }
          goto LABEL_223;
        }
LABEL_76:
        v15 = (__int64)&v20[*((unsigned __int8 *)v20 + 13) + 7];
        v36 = *(_QWORD *)v15;
        if ( *(__int64 *)v15 < -1 || v36 > 0xFFFFFFFFLL )
        {
          goto LABEL_133;
        }
        if ( (unsigned __int64)(*(_QWORD *)(v15 + 8) + 1LL) > 0x100000000LL )
        {
          goto LABEL_206;
        }
        if ( !*(_DWORD *)(v15 + 16) && v36 != -1 )
        {
          goto LABEL_204;
        }
        goto LABEL_226;
      }
    }
LABEL_192:
    if ( !a3 )
    {
      return 0;
    }
    v77 = (_DWORD)v20 - a1 + 4;
    goto LABEL_255;
  }
  v40 = v11 - 11;
  if ( !v40 )
  {
    if ( v8 < 0x18 )
    {
      goto LABEL_228;
    }
    LODWORD(v18) = (_DWORD)v3 + 8;
    if ( v3[6] )
    {
      goto LABEL_210;
    }
    v21 = (_DWORD)v3 + 16;
    v81 = *((unsigned __int8 *)v3 + 21);
    v82 = 2 * v81 + 24;
    if ( v8 < v82 )
    {
      goto LABEL_213;
    }
    v23 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v83 = v3 + 11;
      while ( *v83 )
      {
        ++v23;
        ++v83;
        if ( v23 >= v81 )
        {
          goto LABEL_220;
        }
      }
      goto LABEL_223;
    }
LABEL_220:
    v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v82;
    goto LABEL_221;
  }
  v41 = v40 - 1;
  if ( !v41 )
  {
    if ( v8 < 0x2E )
    {
      goto LABEL_228;
    }
    v20 = v3 + 4;
    if ( !v3[6] )
    {
      v21 = (_DWORD)v3 + 16;
      v78 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v78 + 46;
      if ( v8 >= v9 )
      {
        v23 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v79 = v3 + 11;
          while ( *v79 )
          {
            ++v23;
            ++v79;
            if ( v23 >= v78 )
            {
              goto LABEL_199;
            }
          }
          goto LABEL_223;
        }
        goto LABEL_199;
      }
      goto LABEL_213;
    }
    goto LABEL_192;
  }
  v42 = v41 - 1;
  if ( !v42 )
  {
    if ( v8 < 0x18 )
    {
      goto LABEL_228;
    }
    if ( v3[6] )
    {
      if ( a3 )
      {
        *a3 = (_DWORD)v3 + 8 - a1 + 4;
      }
      return 0;
    }
    v21 = (_DWORD)v3 + 16;
    v72 = *((unsigned __int8 *)v3 + 21);
    v73 = 2 * v72 + 24;
    if ( v8 < v73 )
    {
      goto LABEL_213;
    }
    v23 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v74 = v3 + 11;
      while ( *v74 )
      {
        ++v23;
        ++v74;
        if ( v23 >= v72 )
        {
          goto LABEL_180;
        }
      }
      goto LABEL_223;
    }
LABEL_180:
    v75 = v3[*((unsigned __int8 *)v3 + 21) + 11];
    v9 = v75 + v73;
    if ( v8 < v9 )
    {
      goto LABEL_228;
    }
    if ( (unsigned int)Feature_2207150392__private_IsEnabledDeviceUsageNoInline()
      && 2LL * *((unsigned __int8 *)v3 + 21) == 8
      && *(_QWORD *)(v3 + 11) == 0x30003300490024LL )
    {
      if ( v75 < 0x42 )
      {
        if ( !a3 )
        {
          return 0;
        }
        v55 = (_DWORD)v3 + 2 * *((unsigned __int8 *)v3 + 21) + 22 - a1;
        goto LABEL_225;
      }
      v76 = &v3[*((unsigned __int8 *)v3 + 21) + 12];
      if ( 2 * (unsigned __int64)*((unsigned __int8 *)v76 + 64) > v75 - 66 )
      {
        if ( !a3 )
        {
          return 0;
        }
        v77 = (_DWORD)v76 - a1 + 64;
LABEL_255:
        *a3 = v77;
        return 0;
      }
    }
LABEL_226:
    v10 = v93;
    goto LABEL_227;
  }
  v43 = v42 - 1;
  if ( !v43 )
  {
    if ( v8 < 0x16 )
    {
      goto LABEL_228;
    }
    LODWORD(v18) = (_DWORD)v3 + 8;
    if ( v3[6] )
    {
      goto LABEL_210;
    }
    v21 = (_DWORD)v3 + 16;
    v70 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v70 + 22;
    if ( v8 >= v9 )
    {
      v23 = 0;
      if ( !*((_BYTE *)v3 + 21) )
      {
        goto LABEL_227;
      }
      v71 = v3 + 11;
      while ( *v71 )
      {
        ++v23;
        ++v71;
        if ( v23 >= v70 )
        {
          goto LABEL_227;
        }
      }
      goto LABEL_223;
    }
    goto LABEL_213;
  }
  v44 = v43 - 1;
  if ( v44 )
  {
    v45 = v44 - 1;
    if ( !v45 )
    {
      v9 = 24;
      if ( v8 < 0x18 )
      {
        goto LABEL_228;
      }
      LODWORD(v19) = (_DWORD)v3 + 8;
      if ( v3[6] )
      {
LABEL_147:
        if ( !a3 )
        {
          return 0;
        }
        v55 = (_DWORD)v19 - a1 + 4;
        goto LABEL_225;
      }
      v19 = v3 + 8;
LABEL_146:
      if ( !v19[2] )
      {
        goto LABEL_227;
      }
      goto LABEL_147;
    }
    v46 = v45 - 1;
    if ( v46 )
    {
      v47 = v46 - 1;
      if ( v47 )
      {
        if ( v47 != 1 )
        {
          goto LABEL_106;
        }
        if ( v8 < 0x1A )
        {
          goto LABEL_228;
        }
        LODWORD(v18) = (_DWORD)v3 + 8;
        if ( v3[6] )
        {
          goto LABEL_210;
        }
        v21 = (_DWORD)v3 + 16;
        v48 = *((unsigned __int8 *)v3 + 21);
        v49 = 2 * v48 + 26;
        if ( v8 >= v49 )
        {
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v50 = v3 + 11;
            while ( *v50 )
            {
              ++v23;
              ++v50;
              if ( v23 >= v48 )
              {
                goto LABEL_114;
              }
            }
            goto LABEL_223;
          }
LABEL_114:
          v51 = *((unsigned __int8 *)v3 + 21);
          v52 = &v3[v51 + 11];
          v53 = *(_DWORD *)v52;
          if ( !*(_DWORD *)v52
            || (v54 = 8LL * v53, v54 > 0xFFFFFFFF)
            || (v9 = v54 + v49, (unsigned int)v54 + v49 < v49)
            || v8 < v9 )
          {
            if ( !a3 )
            {
              return 0;
            }
            v55 = (_DWORD)v52 - a1;
LABEL_225:
            *a3 = v55;
            return 0;
          }
          v56 = 0;
          if ( !v53 )
          {
            goto LABEL_227;
          }
          v57 = 2 * v51 + 18;
          while ( 1 )
          {
            v15 = (__int64)&v3[4 * v56 + 4] + v57;
            if ( *(_QWORD *)v15 > 0xFFFFFFFFuLL )
            {
              goto LABEL_133;
            }
            if ( ++v56 >= v53 )
            {
              goto LABEL_227;
            }
          }
        }
      }
      else
      {
        if ( v8 < 0x22 )
        {
          goto LABEL_228;
        }
        LODWORD(v18) = (_DWORD)v3 + 8;
        if ( v3[6] )
        {
          goto LABEL_210;
        }
        v21 = (_DWORD)v3 + 16;
        v58 = *((unsigned __int8 *)v3 + 21);
        v9 = 2 * v58 + 34;
        if ( v8 >= v9 )
        {
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v59 = v3 + 11;
            while ( *v59 )
            {
              ++v23;
              ++v59;
              if ( v23 >= v58 )
              {
                goto LABEL_132;
              }
            }
            goto LABEL_223;
          }
LABEL_132:
          v15 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
          if ( (unsigned __int64)(*(_QWORD *)v15 + 1LL) <= 0x100000000LL )
          {
            goto LABEL_227;
          }
          goto LABEL_133;
        }
      }
      goto LABEL_213;
    }
    if ( v8 < 0x2A )
    {
      goto LABEL_228;
    }
    v20 = v3 + 4;
    if ( !v3[6] )
    {
      v21 = (_DWORD)v3 + 16;
      v61 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v61 + 42;
      if ( v8 >= v9 )
      {
        v23 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v62 = v3 + 11;
          while ( *v62 )
          {
            ++v23;
            ++v62;
            if ( v23 >= v61 )
            {
              goto LABEL_199;
            }
          }
          goto LABEL_223;
        }
        goto LABEL_199;
      }
LABEL_213:
      if ( a3 )
      {
        v60 = v21 - a1 + 5;
        goto LABEL_215;
      }
      return 0;
    }
    goto LABEL_192;
  }
  if ( v8 < 0x22 )
  {
    goto LABEL_228;
  }
  LODWORD(v18) = (_DWORD)v3 + 8;
  if ( v3[6] )
  {
    goto LABEL_210;
  }
  v21 = (_DWORD)v3 + 16;
  v63 = *((unsigned __int8 *)v3 + 21);
  v64 = 2 * v63 + 34;
  if ( v8 < v64 )
  {
    goto LABEL_213;
  }
  v23 = 0;
  if ( *((_BYTE *)v3 + 21) )
  {
    v65 = v3 + 11;
    while ( *v65 )
    {
      ++v23;
      ++v65;
      if ( v23 >= v63 )
      {
        goto LABEL_156;
      }
    }
    goto LABEL_223;
  }
LABEL_156:
  v66 = *((unsigned __int8 *)v3 + 21);
  v15 = (__int64)&v3[v66 + 15];
  v67 = *(_DWORD *)v15;
  if ( (unsigned int)(*(_DWORD *)v15 - 1) > 0x3FF )
  {
    goto LABEL_133;
  }
  v9 = v64 + 8 * v67;
  if ( v8 < v9 )
  {
    goto LABEL_133;
  }
  v68 = 0;
  if ( !v67 )
  {
    goto LABEL_227;
  }
  v69 = 2 * v66 + 26;
  while ( 1 )
  {
    v18 = (__int64)&v3[4 * v68 + 4] + v69;
    if ( *(_WORD *)(v18 + 4) )
    {
      break;
    }
    if ( ++v68 >= v67 )
    {
      goto LABEL_227;
    }
  }
LABEL_210:
  if ( a3 )
  {
    v60 = v18 - a1 + 4;
    goto LABEL_215;
  }
  return 0;
}
