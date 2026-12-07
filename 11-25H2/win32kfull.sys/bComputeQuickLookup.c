/*
 * XREFs of ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 * Callers:
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?pql@PFEOBJ@@QEAAPEAU_QUICKLOOKUP@@XZ
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     GreEudcLoadLinkW
 * Callees:
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?pql@PFEOBJ@@QEAAPEAU_QUICKLOOKUP@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     memset_0
 *     PALLOCMEM
 */

__int64 __fastcall bComputeQuickLookup(struct _QUICKLOOKUP *a1, struct PFE *a2, int a3)
{
  int v3; // ebx
  struct _QUICKLOOKUP *v5; // rdi
  unsigned __int16 v6; // bp
  unsigned __int16 v7; // si
  struct _FD_GLYPHSET *v8; // rax
  struct _FD_GLYPHSET *v9; // r15
  WCRUN *awcrun; // r13
  ULONG cRuns; // eax
  WCRUN *v12; // rdx
  __int64 v13; // r10
  int wcLow; // r9d
  int cGlyphs; // r11d
  unsigned __int16 v16; // r8
  __int64 v17; // rdx
  int v19; // r9d
  __int64 *v20; // rbp
  int v21; // r8d
  USHORT v22; // di
  int v23; // r11d
  __int64 v24; // r13
  char v25; // r12
  int v26; // eax
  __int64 v27; // r9
  unsigned int v28; // eax
  unsigned int v29; // edx
  int v30; // r10d
  unsigned int v31; // eax
  __int64 v32; // rt2
  __int64 v33; // rsi
  __int64 v34; // r9
  unsigned int v35; // edx
  unsigned int v36; // edi
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // eax
  void *v40; // rcx
  int v41; // [rsp+68h] [rbp+10h]
  __int64 *v42; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v42 = (__int64 *)a2;
  v5 = a1;
  v6 = 0;
  v7 = -1;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    v5 = PFEOBJ::pql((struct PFE **)&v42);
  }
  if ( !a3 && *((_QWORD *)v5 + 1) )
  {
    return 1LL;
  }
  v8 = PFEOBJ::pfdg((PFEOBJ *)&v42, (__int64)a2);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  awcrun = v8->awcrun;
  cRuns = v8->cRuns;
  if ( cRuns )
  {
    v12 = awcrun;
    v13 = cRuns;
    do
    {
      wcLow = v12->wcLow;
      cGlyphs = v12->cGlyphs;
      v16 = wcLow;
      if ( v7 <= (unsigned __int16)wcLow )
      {
        v16 = v7;
      }
      if ( v6 < (unsigned int)(cGlyphs + wcLow) )
      {
        v6 = cGlyphs + wcLow - 1;
      }
      ++v12;
      v7 = v16;
      --v13;
    }
    while ( v13 );
  }
  *(_WORD *)v5 = v7;
  *((_WORD *)v5 + 1) = v6;
  if ( a3 )
  {
    v40 = (void *)*((_QWORD *)v5 + 1);
    if ( v40 )
    {
      memset_0(v40, 0, 0x2000uLL);
    }
    else
    {
      *((_QWORD *)v5 + 1) = Win32AllocPoolZInit(0x2000LL, 1802400071LL);
    }
    v7 = 0;
  }
  else
  {
    *((_QWORD *)v5 + 1) = PALLOCMEM(4 * ((v6 - v7 + 32) / 32), 1802400071LL);
  }
  if ( !*((_QWORD *)v5 + 1) )
  {
    PFEOBJ::vFreepfdg(&v42, v17);
    return 0LL;
  }
  if ( v9->cRuns )
  {
    v19 = v7;
    v20 = (__int64 *)((char *)v5 + 8);
    v41 = v7;
    while ( 1 )
    {
      v21 = awcrun[v3].wcLow;
      v22 = v9->awcrun[v3].cGlyphs;
      v23 = v21 - v19;
      v24 = (unsigned int)((v21 - v19) / 32);
      v25 = (v21 - v19) % 32;
      v26 = v22 - v19;
      v27 = *v20;
      v29 = (v21 + v26 - 1) >> 31;
      v28 = v21 + v26 - 1;
      v17 = v29;
      v30 = *(_DWORD *)(*v20 + 4 * v24);
      v32 = __SPAIR64__(v29, v28) % 32;
      v31 = __SPAIR64__(v29, v28) / 32;
      LODWORD(v17) = v32;
      v33 = v31;
      if ( (_DWORD)v24 != v31 )
      {
        break;
      }
      *(_DWORD *)(v27 + 4 * v24) = v30 | ((unsigned int)(-1 << (32 - v22)) >> v25);
      awcrun = v9->awcrun;
LABEL_24:
      v19 = v41;
      if ( ++v3 >= v9->cRuns )
      {
        goto LABEL_25;
      }
    }
    *(_DWORD *)(v27 + 4 * v24) = v30 | (0xFFFFFFFF >> (v23 % 32));
    v34 = (unsigned int)(v24 + 1);
    v35 = v31 - v34;
    v36 = v24 + 1;
    if ( (unsigned int)v34 < v31 )
    {
      if ( v35 < 4
        || *v20 + 4 * v34 <= (unsigned __int64)v20 && *v20 + 4 * (unsigned __int64)(v31 - 1) >= (unsigned __int64)v20 )
      {
        goto LABEL_30;
      }
      v39 = v31 - (v35 & 3);
      do
      {
        v36 += 4;
      }
      while ( v36 < v39 );
      memset_0((void *)(*v20 + 4 * v34), -1, 16 * ((unsigned __int64)(v39 - (unsigned int)v34 + 3) >> 2));
    }
    if ( v36 >= (unsigned int)v33 )
    {
LABEL_28:
      awcrun = v9->awcrun;
      v17 = (unsigned int)((v9->awcrun[v3].cGlyphs + v9->awcrun[v3].wcLow - v41 - 1) >> 31);
      LODWORD(v17) = (v9->awcrun[v3].cGlyphs + v9->awcrun[v3].wcLow - v41 - 1) % 32;
      *(_DWORD *)(*v20 + 4 * v33) |= -1 << (31 - v17);
      goto LABEL_24;
    }
LABEL_30:
    v37 = (unsigned int)v33 - v36;
    v38 = 4LL * v36;
    do
    {
      *(_DWORD *)(v38 + *v20) = -1;
      v38 += 4LL;
      --v37;
    }
    while ( v37 );
    goto LABEL_28;
  }
LABEL_25:
  PFEOBJ::vFreepfdg(&v42, v17);
  return 1LL;
}
