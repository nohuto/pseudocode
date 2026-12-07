/*
 * XREFs of ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetCharSet@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVUDCOBJ@@HPEAGH@Z
 * Callees:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     memmove
 */

struct PFE *__fastcall LFONTCOREOBJ::ppfeMapFont(
        LFONTCOREOBJ *this,
        struct MAPPER::PARAMETERS *a2,
        unsigned int *a3,
        struct _POINTL *a4,
        unsigned int *a5)
{
  unsigned int *v6; // r14
  int v8; // esi
  __int64 v9; // rbp
  struct Gre::Base::SESSION_GLOBALS *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r13
  __int64 v16; // r8
  char v17; // cl
  int v18; // eax
  int v19; // r12d
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rsi
  int i; // r12d
  struct PFE *v24; // r14
  unsigned int *v25; // rbx
  struct PFE *result; // rax
  unsigned int v27; // edx
  char v28; // cl
  int v29; // edx
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rcx
  int v34; // edx
  __int64 v35; // rbx
  char v36; // al
  int v37; // edx
  int v38; // [rsp+40h] [rbp-68h]
  __int64 v39; // [rsp+48h] [rbp-60h]
  __int64 v40[11]; // [rsp+50h] [rbp-58h] BYREF
  int v41; // [rsp+B0h] [rbp+8h]
  int v42; // [rsp+B8h] [rbp+10h]

  v39 = *(_QWORD *)a2;
  v6 = a3;
  v38 = 0;
  v41 = 0;
  v8 = 0;
  v9 = *(_QWORD *)this + 16LL;
  v10 = Gre::Base::Globals(0LL);
  v15 = *(_QWORD *)(W32GetSessionState(v12, v11) + 96);
  if ( !*((_BYTE *)a2 + 87) )
  {
    v16 = *(_QWORD *)this;
    v17 = *(_BYTE *)(*(_QWORD *)this + 278LL);
    if ( !*((_BYTE *)a2 + 88) && !*((_BYTE *)a2 + 89) )
    {
      goto LABEL_58;
    }
    v13 = *(unsigned int *)(v15 + 20372);
    if ( (v13 & 2) != 0 )
    {
      if ( v17 == 3 )
      {
        goto LABEL_58;
      }
    }
    else if ( (unsigned __int8)(v17 - 4) > 2u )
    {
      goto LABEL_58;
    }
    if ( *((_BYTE *)a2 + 90) )
    {
      v18 = *((_DWORD *)a2 + 16);
      v38 = v18;
      if ( v18 == 6 || (unsigned int)(v18 - 4) <= 1 )
      {
        v41 = 0x10000;
        if ( v17 == 6 )
        {
          v19 = 1342242816;
          v41 = 1342242816;
        }
        else
        {
          if ( v17 == 5 || (v13 & 0x10) != 0 )
          {
            v41 = 268500992;
          }
          v19 = v41;
        }
LABEL_12:
        if ( !*((_BYTE *)a2 + 86) )
        {
          v20 = *(unsigned int *)(*((_QWORD *)v10 + 221) + 1573016LL);
          if ( *(_DWORD *)(v16 + 12) != (_DWORD)v20 )
          {
            *(_DWORD *)(v16 + 8) = 0;
            v20 = *(_QWORD *)this;
            *(_DWORD *)(*(_QWORD *)this + 12LL) = *(_DWORD *)(*((_QWORD *)v10 + 221) + 1573016LL);
          }
          v21 = 0;
          v22 = v9;
          for ( i = 1; ; ++i )
          {
            v42 = v21;
            if ( v21 >= *(_DWORD *)(*(_QWORD *)this + 8LL) )
            {
              v8 = v21;
              v19 = v41;
              v6 = a3;
              goto LABEL_28;
            }
            if ( v39 == *(_QWORD *)v22
              && *(float *)(v22 + 8) == *((float *)a2 + 2)
              && *(float *)(v22 + 12) == *((float *)a2 + 3)
              && *(float *)(v22 + 16) == *((float *)a2 + 4)
              && *(float *)(v22 + 20) == *((float *)a2 + 5) )
            {
              v24 = *(struct PFE **)(v22 + 24);
              if ( v24 )
              {
                v40[0] = *(_QWORD *)v24;
                v35 = v40[0];
                if ( *(_QWORD *)(v35 + 136) != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v20, v13) + 96) + 20408LL)
                  || PFFOBJ::pPvtDataMatch((PFFOBJ *)v40, 0LL) )
                {
                  v32 = *(_DWORD *)(v22 + 32);
                  if ( v41 )
                  {
                    if ( (v32 & 0x10010000) == v41 && v38 == *(_DWORD *)(v22 + 48) )
                    {
LABEL_48:
                      v25 = a5;
                      v33 = 56LL * v42;
                      *a3 = *(_DWORD *)(v33 + v9 + 32);
                      a4->x = *(_DWORD *)(v33 + v9 + 36);
                      a4->y = *(_DWORD *)(v33 + v9 + 40);
                      *a5 = *(_DWORD *)(v33 + v9 + 44);
                      goto LABEL_49;
                    }
                  }
                  else if ( (v32 & 0x10000) == 0 )
                  {
                    goto LABEL_48;
                  }
                }
                v21 = v42;
              }
              v20 = *(unsigned int *)(*(_QWORD *)this + 8LL);
              if ( i < (int)v20 )
              {
                memmove((void *)(v9 + 56LL * v21), (const void *)(v9 + 56LL * i), (unsigned int)(56 * (v20 - v21) - 56));
              }
              --v21;
              --i;
              --*(_DWORD *)(*(_QWORD *)this + 8LL);
              v22 -= 56LL;
            }
            ++v21;
            v22 += 56LL;
          }
        }
        goto LABEL_28;
      }
    }
LABEL_58:
    v19 = 0;
    goto LABEL_12;
  }
  v19 = 0;
LABEL_28:
  v25 = a5;
  result = ppfeGetAMatch(
             a2,
             (struct tagENUMLOGFONTEXDVW *)(*(_QWORD *)this + 252LL),
             (unsigned __int16 *)(*(_QWORD *)this + 184LL),
             v14,
             v6,
             a4,
             a5);
  v24 = result;
  if ( !result )
  {
    return result;
  }
  if ( *((_BYTE *)a2 + 87) )
  {
    goto LABEL_49;
  }
  if ( v19 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)result + 4) + 48LL) & 0x40) != 0 )
    {
      v27 = *a3;
      *a3 |= 0x10000u;
      if ( (*((_BYTE *)a2 + 88) || *((_BYTE *)a2 + 89))
        && *((_BYTE *)a2 + 90)
        && (*(_DWORD *)(*((_QWORD *)result + 4) + 48LL) & 1) != 0 )
      {
        v28 = *(_BYTE *)(*(_QWORD *)this + 278LL);
        if ( v28 == 5 )
        {
          goto LABEL_39;
        }
        if ( v28 != 4 )
        {
          if ( v28 == 6 )
          {
            v29 = v27 | 0x50010000;
            goto LABEL_40;
          }
          if ( (*(_BYTE *)(v15 + 20372) & 0x12) == 0x12 )
          {
LABEL_39:
            v29 = v27 | 0x10010000;
LABEL_40:
            *a3 = v29;
          }
        }
      }
    }
  }
  if ( !*((_BYTE *)a2 + 86) )
  {
    if ( v8 >= 3 )
    {
      v8 = 0;
      *(_DWORD *)(*(_QWORD *)this + 8LL) = 0;
    }
    v30 = 56LL * v8;
    *(_QWORD *)(v30 + v9) = v39;
    *(_QWORD *)(v30 + v9 + 24) = result;
    *(_DWORD *)(v30 + v9 + 32) = *a3;
    *(_DWORD *)(v30 + v9 + 36) = a4->x;
    *(_DWORD *)(v30 + v9 + 40) = a4->y;
    v31 = 14LL * v8;
    *(_DWORD *)(v9 + 4 * v31 + 8) = *((_DWORD *)a2 + 2);
    *(_DWORD *)(v9 + 4 * v31 + 12) = *((_DWORD *)a2 + 3);
    *(_DWORD *)(v9 + 4 * v31 + 16) = *((_DWORD *)a2 + 4);
    *(_DWORD *)(v9 + 4 * v31 + 20) = *((_DWORD *)a2 + 5);
    *(_DWORD *)(v30 + v9 + 44) = *a5;
    *(_DWORD *)(v30 + v9 + 48) = v38;
    ++*(_DWORD *)(*(_QWORD *)this + 8LL);
  }
LABEL_49:
  v34 = *(_DWORD *)(v15 + 18944);
  if ( v34 && (*(_BYTE *)(*(_QWORD *)this + 277LL) & 0x40) == 0 )
  {
    if ( (v36 = *((_BYTE *)v25 + 3), v37 = *(_DWORD *)(v15 + 18948) | v34, !v36) && (v37 & 2) != 0
      || v36 == -1 && (v37 & 1) != 0 )
    {
      *v25 = *v25 & 0xFF0000FF | (*(unsigned __int16 *)(v15 + 18952) << 8);
    }
  }
  return v24;
}
