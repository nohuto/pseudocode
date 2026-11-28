/*
 * XREFs of deflate @ 0x1800BB9B4
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1800BB658 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803505B8 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     flush_pending @ 0x180170E5C (flush_pending.c)
 *     crc32 @ 0x180170FA0 (crc32.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     deflateStateCheck @ 0x1802E999C (deflateStateCheck.c)
 *     deflate_huff @ 0x1802E9F5C (deflate_huff.c)
 *     deflate_rle @ 0x1802EA13C (deflate_rle.c)
 *     deflate_stored @ 0x1802EAAF0 (deflate_stored.c)
 *     crc_reset @ 0x1802EB8CC (crc_reset.c)
 *     _tr_align @ 0x1802EC378 (_tr_align.c)
 *     _tr_stored_block @ 0x1802EC460 (_tr_stored_block.c)
 *     crc_fold_512to32 @ 0x1802ECA0C (crc_fold_512to32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall deflate(__int64 a1, unsigned int a2)
{
  __int64 v4; // r9
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int16 v16; // r8
  __int16 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  char v45; // dl
  unsigned int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // r8
  unsigned int v52; // eax
  int v53; // eax
  __int64 v54; // rax
  unsigned int v55; // ebp
  unsigned int v56; // r15d
  unsigned int v57; // r12d
  __int64 v58; // rcx
  unsigned int v59; // r9d
  unsigned int v60; // r12d
  __int64 v61; // rdx
  __int64 v62; // r9
  __int64 v63; // rax
  unsigned int v64; // r8d
  __int64 v65; // rax
  unsigned int v66; // r8d
  unsigned int v67; // r8d
  __int64 v68; // rcx
  unsigned int v69; // r8d
  __int64 v70; // rcx
  unsigned int v71; // ecx
  __int64 v72; // rcx
  unsigned int v73; // eax
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // rdx
  int v77; // eax
  __int64 v78; // rcx
  unsigned int v79; // eax
  __int64 v80; // rcx
  unsigned int v81; // eax
  __int64 v82; // rcx
  unsigned int v83; // eax
  __int64 v84; // rcx
  unsigned int v85; // eax
  __int64 v86; // rcx
  unsigned int v87; // eax
  __int64 v88; // rcx
  unsigned int v89; // eax
  __int64 v90; // rcx
  unsigned int v91; // eax
  __int64 v92; // rdx
  __int16 v93; // r8
  unsigned int v94; // eax
  unsigned int v95; // eax
  unsigned __int16 v96; // r8
  unsigned int v97; // eax
  int v98; // eax

  v5 = 0;
  if ( (unsigned int)deflateStateCheck() || a2 > 5 )
    return 4294967294LL;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 16) || *(_DWORD *)(a1 + 8) && !*(_QWORD *)a1 || *(_DWORD *)(v6 + 8) == 666 && a2 != 4 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
LABEL_22:
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v7 = *(unsigned int *)(v6 + 64);
  *(_DWORD *)(v6 + 64) = a2;
  if ( *(_DWORD *)(v6 + 40) )
  {
    flush_pending(a1, v7);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_11;
  }
  else if ( !*(_DWORD *)(a1 + 8) )
  {
    v9 = 9;
    v10 = 9;
    if ( (int)v7 <= 4 )
      v9 = 0;
    v7 = (unsigned int)(2 * v7 - v9);
    if ( (int)a2 <= 4 )
      v10 = 0;
    if ( (int)(2 * a2 - v10) <= (int)v7 && a2 != 4 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v6 + 8) == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
      goto LABEL_22;
  }
  else if ( *(_DWORD *)(v6 + 8) == 42 )
  {
    if ( *(_DWORD *)(v6 + 44) )
    {
      if ( *(int *)(v6 + 256) >= 2 || (v11 = *(_DWORD *)(v6 + 252), v11 < 2) )
      {
        v12 = 0;
        v13 = 32;
      }
      else if ( v11 >= 6 )
      {
        if ( v11 == 6 )
        {
          v12 = 128;
          v13 = 160;
        }
        else
        {
          v12 = 192;
          v13 = 224;
        }
      }
      else
      {
        v12 = 64;
        v13 = 96;
      }
      v14 = v12 | ((*(_DWORD *)(v6 + 152) << 12) - 30720);
      if ( *(_DWORD *)(v6 + 228) )
        v14 = ((*(_DWORD *)(v6 + 152) << 12) - 30720) | v13;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = (unsigned __int16)(31 * (v14 / 0x1F + 1)) >> 8;
      *(_BYTE *)(*(unsigned int *)(v6 + 40) + *(_QWORD *)(v6 + 16)) = 31 * (v14 / 0x1F + 1);
      v15 = *(_DWORD *)(v6 + 40) + 1;
      *(_DWORD *)(v6 + 40) = v15;
      if ( *(_DWORD *)(v6 + 228) )
      {
        v16 = *(_WORD *)(a1 + 78);
        *(_BYTE *)(v15 + *(_QWORD *)(v6 + 16)) = HIBYTE(v16);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v6 + 40) + *(_QWORD *)(v6 + 16)) = v16;
        ++*(_DWORD *)(v6 + 40);
        v17 = *(_WORD *)(a1 + 76);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = HIBYTE(v17);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = v17;
      }
      InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
      *(_DWORD *)(a1 + 76) = 1;
      *(_DWORD *)(v6 + 8) = 113;
      flush_pending(a1, v18);
      if ( *(_DWORD *)(v6 + 40) )
        goto LABEL_11;
    }
    else
    {
      *(_DWORD *)(v6 + 8) = 113;
    }
  }
  if ( *(_DWORD *)(v6 + 8) == 57 )
  {
    crc_reset(v6);
    *(_BYTE *)(*(unsigned int *)(v6 + 40) + *(_QWORD *)(v6 + 16)) = 31;
    v20 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v20;
    *(_BYTE *)(v20 + *(_QWORD *)(v6 + 16)) = -117;
    v21 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v21;
    *(_BYTE *)(v21 + *(_QWORD *)(v6 + 16)) = 8;
    v22 = *(_QWORD *)(v6 + 48);
    v23 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v23;
    v4 = v23;
    if ( v22 )
    {
      *(_BYTE *)(v23 + *(_QWORD *)(v6 + 16)) = (*(_DWORD *)v22 != 0)
                                             + (*(_QWORD *)(v22 + 16) != 0LL ? 4 : 0)
                                             + (*(_QWORD *)(v22 + 32) != 0LL ? 8 : 0)
                                             + (*(_QWORD *)(v22 + 48) != 0LL ? 0x10 : 0)
                                             + (*(_DWORD *)(v22 + 60) != 0 ? 2 : 0);
      v31 = *(_QWORD *)(v6 + 48);
      v32 = *(_DWORD *)(v6 + 40) + 1;
      v33 = *(_QWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 40) = v32;
      *(_BYTE *)(v32 + v33) = *(_BYTE *)(v31 + 4);
      v34 = *(_QWORD *)(v6 + 48);
      v35 = *(_DWORD *)(v6 + 40) + 1;
      v36 = *(_QWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 40) = v35;
      *(_BYTE *)(v35 + v36) = *(_BYTE *)(v34 + 5);
      v37 = *(_QWORD *)(v6 + 48);
      v38 = *(_DWORD *)(v6 + 40) + 1;
      v39 = *(_QWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 40) = v38;
      *(_BYTE *)(v38 + v39) = *(_BYTE *)(v37 + 6);
      v40 = *(_QWORD *)(v6 + 48);
      v41 = *(_DWORD *)(v6 + 40) + 1;
      v42 = *(_QWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 40) = v41;
      *(_BYTE *)(v41 + v42) = *(_BYTE *)(v40 + 7);
      v43 = *(_DWORD *)(v6 + 252);
      v44 = (unsigned int)(*(_DWORD *)(v6 + 40) + 1);
      *(_DWORD *)(v6 + 40) = v44;
      if ( v43 == 9 )
      {
        v45 = 2;
      }
      else if ( *(int *)(v6 + 256) >= 2 || (v45 = 0, v43 < 2) )
      {
        v45 = 4;
      }
      *(_BYTE *)(v44 + *(_QWORD *)(v6 + 16)) = v45;
      v7 = *(_QWORD *)(v6 + 48);
      v46 = *(_DWORD *)(v6 + 40) + 1;
      v47 = *(_QWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 40) = v46;
      *(_BYTE *)(v46 + v47) = *(_BYTE *)(v7 + 12);
      v48 = *(_QWORD *)(v6 + 48);
      v49 = (unsigned int)(*(_DWORD *)(v6 + 40) + 1);
      *(_DWORD *)(v6 + 40) = v49;
      if ( *(_QWORD *)(v48 + 16) )
      {
        *(_BYTE *)(v49 + *(_QWORD *)(v6 + 16)) = *(_BYTE *)(v48 + 24);
        v7 = *(_QWORD *)(v6 + 48);
        v50 = *(_QWORD *)(v6 + 16);
        v51 = (unsigned int)(*(_DWORD *)(v6 + 40) + 1);
        *(_DWORD *)(v6 + 40) = v51;
        *(_BYTE *)(v51 + v50) = *(_BYTE *)(v7 + 25);
        v52 = *(_DWORD *)(v6 + 40) + 1;
        *(_DWORD *)(v6 + 40) = v52;
        v49 = v52;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 60LL) )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v6 + 16), v49, v4);
      *(_DWORD *)(v6 + 56) = 0;
      *(_DWORD *)(v6 + 8) = 69;
    }
    else
    {
      *(_BYTE *)(v23 + *(_QWORD *)(v6 + 16)) = 0;
      v24 = *(_DWORD *)(v6 + 40) + 1;
      *(_DWORD *)(v6 + 40) = v24;
      *(_BYTE *)(v24 + *(_QWORD *)(v6 + 16)) = 0;
      v25 = *(_DWORD *)(v6 + 40) + 1;
      *(_DWORD *)(v6 + 40) = v25;
      *(_BYTE *)(v25 + *(_QWORD *)(v6 + 16)) = 0;
      v26 = *(_DWORD *)(v6 + 40) + 1;
      *(_DWORD *)(v6 + 40) = v26;
      *(_BYTE *)(v26 + *(_QWORD *)(v6 + 16)) = 0;
      v27 = *(_DWORD *)(v6 + 40) + 1;
      *(_DWORD *)(v6 + 40) = v27;
      *(_BYTE *)(v27 + *(_QWORD *)(v6 + 16)) = 0;
      v28 = *(_DWORD *)(v6 + 252);
      v29 = (unsigned int)(*(_DWORD *)(v6 + 40) + 1);
      *(_DWORD *)(v6 + 40) = v29;
      if ( v28 == 9 )
      {
        LOBYTE(v19) = 2;
      }
      else if ( *(int *)(v6 + 256) >= 2 || (LOBYTE(v19) = 0, v28 < 2) )
      {
        LOBYTE(v19) = 4;
      }
      *(_BYTE *)(v29 + *(_QWORD *)(v6 + 16)) = v19;
      v30 = *(_DWORD *)(v6 + 40) + 1;
      *(_DWORD *)(v6 + 40) = v30;
      *(_BYTE *)(v30 + *(_QWORD *)(v6 + 16)) = 10;
      ++*(_DWORD *)(v6 + 40);
      *(_DWORD *)(v6 + 8) = 113;
      flush_pending(a1, v19);
      if ( *(_DWORD *)(v6 + 40) )
        goto LABEL_11;
    }
  }
  v53 = *(_DWORD *)(v6 + 8);
  if ( v53 == 69 )
  {
    v54 = *(_QWORD *)(v6 + 48);
    if ( *(_QWORD *)(v54 + 16) )
    {
      v55 = *(unsigned __int16 *)(v54 + 24) - *(_DWORD *)(v6 + 56);
      v56 = *(_DWORD *)(v6 + 40);
      v57 = *(_DWORD *)(v6 + 24);
      v58 = v56;
      if ( v56 + v55 > v57 )
      {
        v59 = *(_DWORD *)(v6 + 40);
        do
        {
          v60 = v57 - v59;
          memcpy_0(
            (void *)(*(_QWORD *)(v6 + 16) + v59),
            (const void *)(*(_QWORD *)(*(_QWORD *)(v6 + 48) + 16LL) + *(unsigned int *)(v6 + 56)),
            v60);
          v63 = *(_QWORD *)(v6 + 48);
          v64 = *(_DWORD *)(v6 + 24);
          *(_DWORD *)(v6 + 40) = v64;
          if ( *(_DWORD *)(v63 + 60) && v64 > v56 )
            *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v6 + 16) + v56, v64 - v56, v62);
          *(_DWORD *)(v6 + 56) += v60;
          flush_pending(a1, v61);
          v58 = *(unsigned int *)(v6 + 40);
          if ( (_DWORD)v58 )
            goto LABEL_11;
          v55 -= v60;
          v56 = 0;
          v57 = *(_DWORD *)(v6 + 24);
          v59 = 0;
        }
        while ( v55 > v57 );
      }
      memcpy_0(
        (void *)(*(_QWORD *)(v6 + 16) + v58),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v6 + 48) + 16LL) + *(unsigned int *)(v6 + 56)),
        v55);
      v65 = *(_QWORD *)(v6 + 48);
      v66 = v55 + *(_DWORD *)(v6 + 40);
      *(_DWORD *)(v6 + 40) = v66;
      if ( *(_DWORD *)(v65 + 60) && v66 > v56 )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v6 + 16) + v56, v66 - v56, v4);
      *(_DWORD *)(v6 + 56) = 0;
    }
    *(_DWORD *)(v6 + 8) = 73;
    goto LABEL_73;
  }
  if ( v53 == 73 )
  {
LABEL_73:
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL) )
    {
      v4 = *(unsigned int *)(v6 + 40);
      v67 = *(_DWORD *)(v6 + 40);
      do
      {
        if ( v67 == *(_DWORD *)(v6 + 24) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 60LL) && v67 > (unsigned int)v4 )
            *(_DWORD *)(a1 + 76) = crc32(
                                     *(unsigned int *)(a1 + 76),
                                     *(_QWORD *)(v6 + 16) + (unsigned int)v4,
                                     v67 - (unsigned int)v4,
                                     v4);
          flush_pending(a1, v7);
          if ( *(_DWORD *)(v6 + 40) )
            goto LABEL_11;
          v4 = 0LL;
          v67 = 0;
        }
        v68 = *(unsigned int *)(v6 + 56);
        LOBYTE(v7) = *(_BYTE *)(v68 + *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL));
        *(_DWORD *)(v6 + 56) = v68 + 1;
        *(_BYTE *)(v67 + *(_QWORD *)(v6 + 16)) = v7;
        v67 = *(_DWORD *)(v6 + 40) + 1;
        *(_DWORD *)(v6 + 40) = v67;
      }
      while ( (_BYTE)v7 );
      if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 60LL) && v67 > (unsigned int)v4 )
        *(_DWORD *)(a1 + 76) = crc32(
                                 *(unsigned int *)(a1 + 76),
                                 *(_QWORD *)(v6 + 16) + (unsigned int)v4,
                                 v67 - (unsigned int)v4,
                                 v4);
      *(_DWORD *)(v6 + 56) = 0;
    }
    *(_DWORD *)(v6 + 8) = 91;
    goto LABEL_88;
  }
  if ( v53 != 91 )
  {
    if ( v53 != 103 )
      goto LABEL_107;
    goto LABEL_102;
  }
LABEL_88:
  if ( *(_QWORD *)(*(_QWORD *)(v6 + 48) + 48LL) )
  {
    v4 = *(unsigned int *)(v6 + 40);
    v69 = *(_DWORD *)(v6 + 40);
    do
    {
      if ( v69 == *(_DWORD *)(v6 + 24) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 60LL) && v69 > (unsigned int)v4 )
          *(_DWORD *)(a1 + 76) = crc32(
                                   *(unsigned int *)(a1 + 76),
                                   *(_QWORD *)(v6 + 16) + (unsigned int)v4,
                                   v69 - (unsigned int)v4,
                                   v4);
        flush_pending(a1, v7);
        if ( *(_DWORD *)(v6 + 40) )
          goto LABEL_11;
        v4 = 0LL;
        v69 = 0;
      }
      v70 = *(unsigned int *)(v6 + 56);
      LOBYTE(v7) = *(_BYTE *)(v70 + *(_QWORD *)(*(_QWORD *)(v6 + 48) + 48LL));
      *(_DWORD *)(v6 + 56) = v70 + 1;
      *(_BYTE *)(v69 + *(_QWORD *)(v6 + 16)) = v7;
      v69 = *(_DWORD *)(v6 + 40) + 1;
      *(_DWORD *)(v6 + 40) = v69;
    }
    while ( (_BYTE)v7 );
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 60LL) && v69 > (unsigned int)v4 )
      *(_DWORD *)(a1 + 76) = crc32(
                               *(unsigned int *)(a1 + 76),
                               *(_QWORD *)(v6 + 16) + (unsigned int)v4,
                               v69 - (unsigned int)v4,
                               v4);
  }
  *(_DWORD *)(v6 + 8) = 103;
LABEL_102:
  if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 60LL) )
  {
    v71 = *(_DWORD *)(v6 + 40);
    if ( v71 + 2 > *(_DWORD *)(v6 + 24) )
    {
      flush_pending(a1, v7);
      v71 = *(_DWORD *)(v6 + 40);
      if ( v71 )
        goto LABEL_11;
    }
    *(_BYTE *)(v71 + *(_QWORD *)(v6 + 16)) = *(_BYTE *)(a1 + 76);
    v72 = *(_QWORD *)(v6 + 16);
    v73 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v73;
    *(_BYTE *)(v73 + v72) = *(_BYTE *)(a1 + 77);
    ++*(_DWORD *)(v6 + 40);
    *(_DWORD *)(a1 + 76) = crc32(0LL, 0LL, 0LL, v4);
  }
  *(_DWORD *)(v6 + 8) = 113;
  flush_pending(a1, v7);
  if ( *(_DWORD *)(v6 + 40) )
  {
LABEL_11:
    *(_DWORD *)(v6 + 64) = -1;
    return 0LL;
  }
LABEL_107:
  if ( *(_DWORD *)(a1 + 8) || *(_DWORD *)(v6 + 236) )
    goto LABEL_146;
  if ( !a2 )
    return 0LL;
  if ( *(_DWORD *)(v6 + 8) != 666 )
  {
LABEL_146:
    v74 = *(int *)(v6 + 252);
    if ( (_DWORD)v74 )
    {
      v77 = *(_DWORD *)(v6 + 256);
      if ( v77 == 2 )
      {
        v75 = deflate_huff(v6, a2);
      }
      else if ( v77 == 3 )
      {
        v75 = deflate_rle(v6, a2);
      }
      else
      {
        v75 = ((__int64 (__fastcall *)(__int64, _QWORD))funcs_1800BC1B0[2 * v74])(v6, a2);
      }
    }
    else
    {
      v75 = deflate_stored(v6, a2);
    }
    if ( (unsigned int)(v75 - 2) <= 1 )
      *(_DWORD *)(v6 + 8) = 666;
    if ( (v75 & 0xFFFFFFFD) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return 0LL;
      goto LABEL_11;
    }
    if ( v75 == 1 )
    {
      if ( a2 == 1 )
      {
        tr_align(v6);
      }
      else if ( a2 != 5 )
      {
        tr_stored_block(v6, 0LL, 0LL, 0LL);
        if ( a2 == 3 )
        {
          *(_WORD *)(*(_QWORD *)(v6 + 184) + 2LL * (unsigned int)(*(_DWORD *)(v6 + 196) - 1)) = 0;
          memset_0(*(void **)(v6 + 184), 0, 2LL * (unsigned int)(*(_DWORD *)(v6 + 196) - 1));
          if ( !*(_DWORD *)(v6 + 236) )
          {
            *(_DWORD *)(v6 + 228) = 0;
            *(_DWORD *)(v6 + 212) = 0;
            *(_DWORD *)(v6 + 5976) = 0;
          }
        }
      }
      flush_pending(a1, v76);
      if ( !*(_DWORD *)(a1 + 24) )
        goto LABEL_11;
    }
  }
  if ( a2 != 4 )
    return 0LL;
  if ( *(int *)(v6 + 44) <= 0 )
    return 1LL;
  if ( *(_DWORD *)(v6 + 44) == 2 )
  {
    if ( x86_cpu_enable_simd )
      *(_DWORD *)(*(_QWORD *)v6 + 76LL) = crc_fold_512to32(v6);
    *(_BYTE *)(*(unsigned int *)(v6 + 40) + *(_QWORD *)(v6 + 16)) = *(_BYTE *)(a1 + 76);
    v78 = *(_QWORD *)(v6 + 16);
    v79 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v79;
    *(_BYTE *)(v79 + v78) = *(_BYTE *)(a1 + 77);
    v80 = *(_QWORD *)(v6 + 16);
    v81 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v81;
    *(_BYTE *)(v81 + v80) = *(_BYTE *)(a1 + 78);
    v82 = *(_QWORD *)(v6 + 16);
    v83 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v83;
    *(_BYTE *)(v83 + v82) = *(_BYTE *)(a1 + 79);
    v84 = *(_QWORD *)(v6 + 16);
    v85 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v85;
    *(_BYTE *)(v85 + v84) = *(_BYTE *)(a1 + 12);
    v86 = *(_QWORD *)(v6 + 16);
    v87 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v87;
    *(_BYTE *)(v87 + v86) = *(_BYTE *)(a1 + 13);
    v88 = *(_QWORD *)(v6 + 16);
    v89 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v89;
    *(_BYTE *)(v89 + v88) = *(_BYTE *)(a1 + 14);
    v90 = *(_QWORD *)(v6 + 16);
    v91 = *(_DWORD *)(v6 + 40) + 1;
    v92 = v91;
    *(_DWORD *)(v6 + 40) = v91;
    *(_BYTE *)(v91 + v90) = *(_BYTE *)(a1 + 15);
  }
  else
  {
    v93 = *(_WORD *)(a1 + 78);
    *(_BYTE *)(*(unsigned int *)(v6 + 40) + *(_QWORD *)(v6 + 16)) = HIBYTE(v93);
    v94 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v94;
    *(_BYTE *)(v94 + *(_QWORD *)(v6 + 16)) = v93;
    v95 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v95;
    v96 = *(_WORD *)(a1 + 76);
    v92 = HIBYTE(v96);
    *(_BYTE *)(v95 + *(_QWORD *)(v6 + 16)) = HIBYTE(v96);
    v97 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v97;
    *(_BYTE *)(v97 + *(_QWORD *)(v6 + 16)) = v96;
  }
  ++*(_DWORD *)(v6 + 40);
  flush_pending(a1, v92);
  v98 = *(_DWORD *)(v6 + 44);
  if ( v98 > 0 )
    *(_DWORD *)(v6 + 44) = -v98;
  LOBYTE(v5) = *(_DWORD *)(v6 + 40) == 0;
  return v5;
}
