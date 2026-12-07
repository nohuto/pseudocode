/*
 * XREFs of ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 * Callers:
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVUDCOBJ@@KPEAGK1@Z
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?bInsertMetricsPlusPath@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?DoFontManagement@@YAKAEAVUDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 *     ?GrepGetGlyphIndicesW@@YA?AV?$ReturnValueTracer@K@@AEAVUDCOBJ@@PEBGKPEAGKHW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     xInsertMetricsPlusRFONTOBJ
 *     xInsertMetricsRFONTOBJ
 * Callees:
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vXlatGlyphArray(
        RFONTOBJ *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int *a4,
        unsigned int a5,
        int a6)
{
  __int64 v6; // r10
  int v8; // r9d
  RFONTOBJ *v10; // r8
  const unsigned __int16 *v11; // rdi
  struct _FD_GLYPHSET *v12; // rbx
  int v13; // ecx
  __int64 *v14; // r10
  ULONG cRuns; // edx
  __int64 v16; // rdx
  const unsigned __int16 *p_wcLow; // r14
  unsigned int v18; // r12d
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // r13
  int v23; // r9d
  int v24; // eax
  __int64 v25; // r8
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  const unsigned __int16 *v34; // r8
  int v35; // ecx
  __int64 v36; // r8
  unsigned __int16 v37; // cx
  int v38; // eax
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  struct _FD_GLYPHSET *v46; // rax
  int v47; // ecx
  int v48; // [rsp+20h] [rbp-48h]
  __int64 *v49; // [rsp+28h] [rbp-40h]
  __int64 v50; // [rsp+30h] [rbp-38h] BYREF
  RFONTOBJ *v51; // [rsp+70h] [rbp+8h] BYREF

  v51 = this;
  v6 = *(_QWORD *)this;
  v8 = 0;
  v10 = this;
  v11 = a2;
  v48 = 0;
  v12 = *(struct _FD_GLYPHSET **)(*(_QWORD *)this + 472LL);
  v49 = 0LL;
  v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8LL);
  if ( a6 && v13 && (v13 & 1) == 0 )
  {
    v14 = *(__int64 **)(*(_QWORD *)(v6 + 128) + 8LL * ((v13 - 1) & 0xFFFFFFFE) + 224);
    v49 = v14;
    v50 = (__int64)v14;
    if ( v14 )
    {
      v46 = PFEOBJ::pfdg((__int64 **)&v50, (int)a2);
      v10 = v51;
      v14 = v49;
      if ( v46 )
      {
        v8 = 1;
        v12 = v46;
        v48 = 1;
      }
      else
      {
        v8 = 0;
      }
    }
  }
  else
  {
    v14 = 0LL;
  }
  cRuns = v12->cRuns;
  if ( !cRuns )
  {
    for ( ; a3; --a3 )
    {
      *a4++ = *(_DWORD *)(*(_QWORD *)v10 + 456LL);
    }
    return;
  }
  LODWORD(v16) = cRuns - 1;
  p_wcLow = &v12->awcrun[0].wcLow;
  if ( a5 == 1 )
  {
    v18 = -1;
  }
  else
  {
    v18 = *(_DWORD *)(*(_QWORD *)v10 + 456LL);
  }
  v19 = 0xFFFF;
  if ( (int)v16 > 0xFFFF )
  {
    v20 = 0xFFFFLL;
    v50 = 0xFFFFLL;
LABEL_8:
    v21 = (unsigned int)acBits[(unsigned __int8)(v20 >> 12)] + 12;
    goto LABEL_9;
  }
  v20 = (int)v16;
  v19 = v16;
  v50 = (int)v16;
  if ( (v16 & 0xF000) != 0 )
  {
    goto LABEL_8;
  }
  if ( (v16 & 0xF00) != 0 )
  {
    v21 = (unsigned int)acBits[BYTE1(v16)] + 8;
  }
  else if ( (v16 & 0xF0) != 0 )
  {
    v21 = (unsigned int)acBits[(unsigned __int8)((__int64)(int)v16 >> 4)] + 4;
  }
  else
  {
    v21 = acBits[(int)v16];
  }
LABEL_9:
  v22 = *((int *)&aiStart + v21);
  if ( !a3 )
  {
    goto LABEL_91;
  }
LABEL_10:
  while ( 1 )
  {
    v23 = *v11;
    if ( (unsigned __int16)v23 < *p_wcLow )
    {
      break;
    }
    v24 = v22;
    v25 = v22;
    if ( (_DWORD)v21 == 8 )
    {
      goto LABEL_12;
    }
    if ( (_DWORD)v21 == 13 )
    {
LABEL_67:
      if ( v24 > v19 || (unsigned __int16)v23 < p_wcLow[8 * v24] )
      {
        v41 = -2048;
      }
      else
      {
        v41 = 2048;
      }
      v24 += v41;
LABEL_71:
      if ( v24 > v19 || (unsigned __int16)v23 < p_wcLow[8 * v24] )
      {
        v42 = -1024;
      }
      else
      {
        v42 = 1024;
      }
      v24 += v42;
LABEL_74:
      if ( v24 > v19 || (unsigned __int16)v23 < p_wcLow[8 * v24] )
      {
        v43 = -512;
      }
      else
      {
        v43 = 512;
      }
      v24 += v43;
LABEL_77:
      if ( v24 > v19 || (unsigned __int16)v23 < p_wcLow[8 * v24] )
      {
        v44 = -256;
      }
      else
      {
        v44 = 256;
      }
      v24 += v44;
LABEL_80:
      if ( v24 > v19 || (unsigned __int16)v23 < p_wcLow[8 * v24] )
      {
        v45 = -128;
      }
      else
      {
        v45 = 128;
      }
      v24 += v45;
LABEL_12:
      if ( v24 > v19 || (v26 = 64, (unsigned __int16)v23 < p_wcLow[8 * v24]) )
      {
        v26 = -64;
      }
      v24 += v26;
LABEL_16:
      if ( v24 > v19 || (v27 = 32, (unsigned __int16)v23 < p_wcLow[8 * v24]) )
      {
        v27 = -32;
      }
      v24 += v27;
LABEL_20:
      if ( v24 > v19 || (v28 = 16, (unsigned __int16)v23 < p_wcLow[8 * v24]) )
      {
        v28 = -16;
      }
      v24 += v28;
LABEL_24:
      if ( v24 > v19 || (v29 = 8, (unsigned __int16)v23 < p_wcLow[8 * v24]) )
      {
        v29 = -8;
      }
      v24 += v29;
LABEL_28:
      if ( v24 > v19 || (v30 = 4, (unsigned __int16)v23 < p_wcLow[8 * v24]) )
      {
        v30 = -4;
      }
      v24 += v30;
LABEL_32:
      if ( v24 > v19 || (v31 = 2, (unsigned __int16)v23 < p_wcLow[8 * v24]) )
      {
        v31 = -2;
      }
      v24 += v31;
      goto LABEL_36;
    }
    if ( (_DWORD)v21 != 2 )
    {
      switch ( (int)v21 )
      {
        case 1:
          goto LABEL_41;
        case 3:
          goto LABEL_32;
        case 4:
          goto LABEL_28;
        case 5:
          goto LABEL_24;
        case 6:
          goto LABEL_20;
        case 7:
          goto LABEL_16;
        case 9:
          goto LABEL_80;
        case 10:
          goto LABEL_77;
        case 11:
          goto LABEL_74;
        case 12:
          goto LABEL_71;
        case 14:
          goto LABEL_63;
        case 15:
          goto LABEL_59;
        case 16:
          v36 = 0x4000LL;
          v37 = p_wcLow[8 * v22];
          v38 = 0x4000;
          if ( (unsigned __int16)v23 < v37 )
          {
            v38 = -16384;
          }
          v24 = v22 + v38;
          if ( (unsigned __int16)v23 < v37 )
          {
            v36 = -16384LL;
          }
          v25 = v22 + v36;
LABEL_59:
          if ( v25 > v50 || (unsigned __int16)v23 < p_wcLow[8 * v25] )
          {
            v39 = -8192;
            v16 = -8192LL;
          }
          else
          {
            v39 = 0x2000;
            v16 = 0x2000LL;
          }
          v24 += v39;
          v25 += v16;
LABEL_63:
          if ( v25 > v50 || (unsigned __int16)v23 < p_wcLow[8 * v25] )
          {
            v40 = -4096;
          }
          else
          {
            v40 = 4096;
          }
          v24 += v40;
          goto LABEL_67;
        default:
          goto LABEL_45;
      }
    }
LABEL_36:
    if ( v24 > v19 || (unsigned __int16)v23 < p_wcLow[8 * v24] )
    {
      v32 = -1;
    }
    else
    {
      v32 = 1;
    }
    v24 += v32;
LABEL_41:
    if ( v24 <= v19 && (unsigned __int16)v23 >= p_wcLow[8 * v24] )
    {
      v33 = 0;
    }
    else
    {
      v33 = -1;
    }
    v24 += v33;
LABEL_45:
    v34 = &p_wcLow[8 * v24];
    v35 = v23 - *v34;
    if ( v35 < v34[1] )
    {
      if ( *((_QWORD *)v34 + 1) )
      {
        while ( 1 )
        {
          ++v11;
          *a4++ = *(_DWORD *)(*((_QWORD *)v34 + 1) + 4LL * v35);
          if ( !--a3 )
          {
            break;
          }
          v35 = *v11 - *v34;
          if ( v35 < 0 || v35 >= v34[1] )
          {
            goto LABEL_10;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          ++v11;
          *a4++ = (unsigned __int16)v23;
          if ( !--a3 )
          {
            break;
          }
          LODWORD(v16) = *v11;
          v47 = v16 - *v34;
          if ( v47 >= 0 )
          {
            LOWORD(v23) = v16;
            if ( v47 < v34[1] )
            {
              continue;
            }
          }
          goto LABEL_10;
        }
      }
      goto LABEL_90;
    }
    if ( a5 == 2
      || (unsigned int)RFONTOBJ::bIsLinkedGlyph(v51, (unsigned __int16)v23)
      || (unsigned int)RFONTOBJ::bIsSystemTTGlyph(v51, *v11) )
    {
      *(_DWORD *)(*(_QWORD *)v51 + 720LL) |= 0x40u;
    }
    *a4 = v18;
    ++v11;
    ++a4;
    if ( !--a3 )
    {
      goto LABEL_90;
    }
  }
  while ( 1 )
  {
    *a4 = v18;
    ++v11;
    ++a4;
    if ( !--a3 )
    {
      break;
    }
    if ( *v11 >= *p_wcLow )
    {
      goto LABEL_10;
    }
  }
LABEL_90:
  v8 = v48;
  v14 = v49;
LABEL_91:
  if ( v8 )
  {
    v51 = (RFONTOBJ *)v14;
    PFEOBJ::vFreepfdg((__int64 **)&v51, v16);
  }
}
