/*
 * XREFs of deflate @ 0x18030A028
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180107BF0 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     crc32 @ 0x1801F9058 (crc32.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     deflateStateCheck @ 0x18030AED4 (deflateStateCheck.c)
 *     deflate_huff @ 0x18030B480 (deflate_huff.c)
 *     deflate_rle @ 0x18030B660 (deflate_rle.c)
 *     deflate_stored @ 0x18030BFF0 (deflate_stored.c)
 *     flush_pending @ 0x18030C7B4 (flush_pending.c)
 *     crc_reset @ 0x18030CF78 (crc_reset.c)
 *     _tr_align @ 0x18030DD40 (_tr_align.c)
 *     _tr_stored_block @ 0x18030E0BC (_tr_stored_block.c)
 *     crc_fold_512to32 @ 0x18030F6AC (crc_fold_512to32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall deflate(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int16 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  char v43; // dl
  unsigned int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  __int64 v51; // rax
  unsigned int v52; // ebp
  unsigned int v53; // r15d
  unsigned int v54; // r9d
  unsigned int v55; // ecx
  unsigned int v56; // r10d
  unsigned int v57; // r12d
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned int v60; // r8d
  __int64 v61; // rax
  unsigned int v62; // r8d
  unsigned int v63; // r9d
  unsigned int v64; // r8d
  __int64 v65; // rcx
  unsigned int v66; // r9d
  unsigned int v67; // r8d
  __int64 v68; // rcx
  unsigned int v69; // ecx
  __int64 v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // rdx
  int v75; // eax
  __int64 v76; // rcx
  unsigned int v77; // eax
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
  __int64 v90; // rdx
  __int16 v91; // r8
  unsigned int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // eax
  int v95; // eax

  v4 = 0;
  if ( (unsigned int)deflateStateCheck() || a2 > 5 )
    return 4294967294LL;
  v5 = *(_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 16) || *(_DWORD *)(a1 + 8) && !*(_QWORD *)a1 || *(_DWORD *)(v5 + 8) == 666 && a2 != 4 )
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
  v6 = *(unsigned int *)(v5 + 64);
  *(_DWORD *)(v5 + 64) = a2;
  if ( *(_DWORD *)(v5 + 40) )
  {
    flush_pending(a1, v6);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_11;
  }
  else if ( !*(_DWORD *)(a1 + 8) )
  {
    v8 = 9;
    v9 = 9;
    if ( (int)v6 <= 4 )
      v8 = 0;
    v6 = (unsigned int)(2 * v6 - v8);
    if ( (int)a2 <= 4 )
      v9 = 0;
    if ( (int)(2 * a2 - v9) <= (int)v6 && a2 != 4 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v5 + 8) == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
      goto LABEL_22;
  }
  else if ( *(_DWORD *)(v5 + 8) == 42 )
  {
    if ( *(_DWORD *)(v5 + 44) )
    {
      if ( *(int *)(v5 + 256) >= 2 || (v10 = *(_DWORD *)(v5 + 252), v10 < 2) )
      {
        v11 = 0;
        v12 = 32;
      }
      else if ( v10 >= 6 )
      {
        if ( v10 == 6 )
        {
          v11 = 128;
          v12 = 160;
        }
        else
        {
          v11 = 192;
          v12 = 224;
        }
      }
      else
      {
        v11 = 64;
        v12 = 96;
      }
      v13 = v11 | ((*(_DWORD *)(v5 + 152) << 12) - 30720);
      if ( *(_DWORD *)(v5 + 228) )
        v13 = ((*(_DWORD *)(v5 + 152) << 12) - 30720) | v12;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = (unsigned __int16)(31 * (v13 / 0x1F + 1)) >> 8;
      *(_BYTE *)(*(unsigned int *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 31 * (v13 / 0x1F + 1);
      v14 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v14;
      if ( *(_DWORD *)(v5 + 228) )
      {
        v15 = *(_WORD *)(a1 + 78);
        *(_BYTE *)(v14 + *(_QWORD *)(v5 + 16)) = HIBYTE(v15);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = v15;
        ++*(_DWORD *)(v5 + 40);
        LOBYTE(v15) = *(_DWORD *)(a1 + 76);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = v15;
      }
      InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
      *(_DWORD *)(a1 + 76) = 1;
      *(_DWORD *)(v5 + 8) = 113;
      flush_pending(a1, v16);
      if ( *(_DWORD *)(v5 + 40) )
        goto LABEL_11;
    }
    else
    {
      *(_DWORD *)(v5 + 8) = 113;
    }
  }
  if ( *(_DWORD *)(v5 + 8) == 57 )
  {
    crc_reset(v5);
    *(_BYTE *)(*(unsigned int *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 31;
    v18 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v18;
    *(_BYTE *)(v18 + *(_QWORD *)(v5 + 16)) = -117;
    v19 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v19;
    *(_BYTE *)(v19 + *(_QWORD *)(v5 + 16)) = 8;
    v20 = *(_QWORD *)(v5 + 48);
    v21 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v21;
    if ( v20 )
    {
      *(_BYTE *)(v21 + *(_QWORD *)(v5 + 16)) = (*(_DWORD *)v20 != 0)
                                             + (*(_QWORD *)(v20 + 16) != 0LL ? 4 : 0)
                                             + (*(_QWORD *)(v20 + 32) != 0LL ? 8 : 0)
                                             + (*(_QWORD *)(v20 + 48) != 0LL ? 0x10 : 0)
                                             + (*(_DWORD *)(v20 + 60) != 0 ? 2 : 0);
      v29 = *(_QWORD *)(v5 + 48);
      v30 = *(_DWORD *)(v5 + 40) + 1;
      v31 = *(_QWORD *)(v5 + 16);
      *(_DWORD *)(v5 + 40) = v30;
      *(_BYTE *)(v30 + v31) = *(_BYTE *)(v29 + 4);
      v32 = *(_QWORD *)(v5 + 48);
      v33 = *(_DWORD *)(v5 + 40) + 1;
      v34 = *(_QWORD *)(v5 + 16);
      *(_DWORD *)(v5 + 40) = v33;
      *(_BYTE *)(v33 + v34) = *(_BYTE *)(v32 + 5);
      v35 = *(_QWORD *)(v5 + 48);
      v36 = *(_DWORD *)(v5 + 40) + 1;
      v37 = *(_QWORD *)(v5 + 16);
      *(_DWORD *)(v5 + 40) = v36;
      *(_BYTE *)(v36 + v37) = *(_BYTE *)(v35 + 6);
      v38 = *(_QWORD *)(v5 + 48);
      v39 = *(_DWORD *)(v5 + 40) + 1;
      v40 = *(_QWORD *)(v5 + 16);
      *(_DWORD *)(v5 + 40) = v39;
      *(_BYTE *)(v39 + v40) = *(_BYTE *)(v38 + 7);
      v41 = *(_DWORD *)(v5 + 252);
      v42 = (unsigned int)(*(_DWORD *)(v5 + 40) + 1);
      *(_DWORD *)(v5 + 40) = v42;
      if ( v41 == 9 )
      {
        v43 = 2;
      }
      else if ( *(int *)(v5 + 256) >= 2 || (v43 = 0, v41 < 2) )
      {
        v43 = 4;
      }
      *(_BYTE *)(v42 + *(_QWORD *)(v5 + 16)) = v43;
      v6 = *(_QWORD *)(v5 + 48);
      v44 = *(_DWORD *)(v5 + 40) + 1;
      v45 = *(_QWORD *)(v5 + 16);
      *(_DWORD *)(v5 + 40) = v44;
      *(_BYTE *)(v44 + v45) = *(_BYTE *)(v6 + 12);
      v46 = *(_QWORD *)(v5 + 48);
      v47 = (unsigned int)(*(_DWORD *)(v5 + 40) + 1);
      *(_DWORD *)(v5 + 40) = v47;
      if ( *(_QWORD *)(v46 + 16) )
      {
        *(_BYTE *)(v47 + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v46 + 24);
        v6 = *(_QWORD *)(v5 + 48);
        v48 = *(_QWORD *)(v5 + 16);
        v47 = (unsigned int)(*(_DWORD *)(v5 + 40) + 1);
        *(_DWORD *)(v5 + 40) = v47;
        *(_BYTE *)(v47 + v48) = *(_BYTE *)(v6 + 25);
        v49 = *(_DWORD *)(v5 + 40) + 1;
        *(_DWORD *)(v5 + 40) = v49;
        LODWORD(v47) = v49;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16), v47);
      *(_DWORD *)(v5 + 56) = 0;
      *(_DWORD *)(v5 + 8) = 69;
    }
    else
    {
      *(_BYTE *)(v21 + *(_QWORD *)(v5 + 16)) = 0;
      v22 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v22;
      *(_BYTE *)(v22 + *(_QWORD *)(v5 + 16)) = 0;
      v23 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v23;
      *(_BYTE *)(v23 + *(_QWORD *)(v5 + 16)) = 0;
      v24 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v24;
      *(_BYTE *)(v24 + *(_QWORD *)(v5 + 16)) = 0;
      v25 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v25;
      *(_BYTE *)(v25 + *(_QWORD *)(v5 + 16)) = 0;
      v26 = *(_DWORD *)(v5 + 252);
      v27 = (unsigned int)(*(_DWORD *)(v5 + 40) + 1);
      *(_DWORD *)(v5 + 40) = v27;
      if ( v26 == 9 )
      {
        LOBYTE(v17) = 2;
      }
      else if ( *(int *)(v5 + 256) >= 2 || (LOBYTE(v17) = 0, v26 < 2) )
      {
        LOBYTE(v17) = 4;
      }
      *(_BYTE *)(v27 + *(_QWORD *)(v5 + 16)) = v17;
      v28 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v28;
      *(_BYTE *)(v28 + *(_QWORD *)(v5 + 16)) = 10;
      ++*(_DWORD *)(v5 + 40);
      *(_DWORD *)(v5 + 8) = 113;
      flush_pending(a1, v17);
      if ( *(_DWORD *)(v5 + 40) )
        goto LABEL_11;
    }
  }
  v50 = *(_DWORD *)(v5 + 8);
  if ( v50 == 69 )
  {
    v51 = *(_QWORD *)(v5 + 48);
    if ( *(_QWORD *)(v51 + 16) )
    {
      v52 = *(unsigned __int16 *)(v51 + 24) - *(_DWORD *)(v5 + 56);
      v53 = *(_DWORD *)(v5 + 40);
      v54 = v53;
      v55 = *(_DWORD *)(v5 + 24);
      if ( v53 + v52 > v55 )
      {
        v56 = *(_DWORD *)(v5 + 40);
        do
        {
          v57 = v55 - v56;
          memcpy_0(
            (void *)(*(_QWORD *)(v5 + 16) + v56),
            (const void *)(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 16LL) + *(unsigned int *)(v5 + 56)),
            v55 - v56);
          v59 = *(_QWORD *)(v5 + 48);
          v60 = *(_DWORD *)(v5 + 24);
          *(_DWORD *)(v5 + 40) = v60;
          if ( *(_DWORD *)(v59 + 60) && v60 > v53 )
            *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v53, v60 - v53);
          *(_DWORD *)(v5 + 56) += v57;
          flush_pending(a1, v58);
          v54 = *(_DWORD *)(v5 + 40);
          if ( v54 )
            goto LABEL_11;
          v55 = *(_DWORD *)(v5 + 24);
          v52 -= v57;
          v53 = 0;
          v56 = 0;
        }
        while ( v52 > v55 );
      }
      memcpy_0(
        (void *)(*(_QWORD *)(v5 + 16) + v54),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 16LL) + *(unsigned int *)(v5 + 56)),
        v52);
      v61 = *(_QWORD *)(v5 + 48);
      v62 = v52 + *(_DWORD *)(v5 + 40);
      *(_DWORD *)(v5 + 40) = v62;
      if ( *(_DWORD *)(v61 + 60) && v62 > v53 )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v53, v62 - v53);
      *(_DWORD *)(v5 + 56) = 0;
    }
    *(_DWORD *)(v5 + 8) = 73;
    goto LABEL_73;
  }
  if ( v50 == 73 )
  {
LABEL_73:
    if ( *(_QWORD *)(*(_QWORD *)(v5 + 48) + 32LL) )
    {
      v63 = *(_DWORD *)(v5 + 40);
      v64 = v63;
      do
      {
        if ( v64 == *(_DWORD *)(v5 + 24) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v64 > v63 )
            *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v63, v64 - v63);
          flush_pending(a1, v6);
          if ( *(_DWORD *)(v5 + 40) )
            goto LABEL_11;
          v63 = 0;
          v64 = 0;
        }
        v65 = *(unsigned int *)(v5 + 56);
        LOBYTE(v6) = *(_BYTE *)(v65 + *(_QWORD *)(*(_QWORD *)(v5 + 48) + 32LL));
        *(_DWORD *)(v5 + 56) = v65 + 1;
        *(_BYTE *)(v64 + *(_QWORD *)(v5 + 16)) = v6;
        v64 = *(_DWORD *)(v5 + 40) + 1;
        *(_DWORD *)(v5 + 40) = v64;
      }
      while ( (_BYTE)v6 );
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v64 > v63 )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v63, v64 - v63);
      *(_DWORD *)(v5 + 56) = 0;
    }
    *(_DWORD *)(v5 + 8) = 91;
    goto LABEL_88;
  }
  if ( v50 != 91 )
  {
    if ( v50 != 103 )
      goto LABEL_107;
    goto LABEL_102;
  }
LABEL_88:
  if ( *(_QWORD *)(*(_QWORD *)(v5 + 48) + 48LL) )
  {
    v66 = *(_DWORD *)(v5 + 40);
    v67 = v66;
    do
    {
      if ( v67 == *(_DWORD *)(v5 + 24) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v67 > v66 )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v66, v67 - v66);
        flush_pending(a1, v6);
        if ( *(_DWORD *)(v5 + 40) )
          goto LABEL_11;
        v66 = 0;
        v67 = 0;
      }
      v68 = *(unsigned int *)(v5 + 56);
      LOBYTE(v6) = *(_BYTE *)(v68 + *(_QWORD *)(*(_QWORD *)(v5 + 48) + 48LL));
      *(_DWORD *)(v5 + 56) = v68 + 1;
      *(_BYTE *)(v67 + *(_QWORD *)(v5 + 16)) = v6;
      v67 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v67;
    }
    while ( (_BYTE)v6 );
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v67 > v66 )
      *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v66, v67 - v66);
  }
  *(_DWORD *)(v5 + 8) = 103;
LABEL_102:
  if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) )
  {
    v69 = *(_DWORD *)(v5 + 40);
    if ( v69 + 2 > *(_DWORD *)(v5 + 24) )
    {
      flush_pending(a1, v6);
      v69 = *(_DWORD *)(v5 + 40);
      if ( v69 )
        goto LABEL_11;
    }
    *(_BYTE *)(v69 + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 76);
    v70 = *(_QWORD *)(v5 + 16);
    v71 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v71;
    *(_BYTE *)(v71 + v70) = *(_BYTE *)(a1 + 77);
    ++*(_DWORD *)(v5 + 40);
    *(_DWORD *)(a1 + 76) = crc32(0LL, 0LL, 0);
  }
  *(_DWORD *)(v5 + 8) = 113;
  flush_pending(a1, v6);
  if ( *(_DWORD *)(v5 + 40) )
  {
LABEL_11:
    *(_DWORD *)(v5 + 64) = -1;
    return 0LL;
  }
LABEL_107:
  if ( *(_DWORD *)(a1 + 8) || *(_DWORD *)(v5 + 236) )
    goto LABEL_146;
  if ( !a2 )
    return 0LL;
  if ( *(_DWORD *)(v5 + 8) != 666 )
  {
LABEL_146:
    v72 = *(int *)(v5 + 252);
    if ( (_DWORD)v72 )
    {
      v75 = *(_DWORD *)(v5 + 256);
      if ( v75 == 2 )
      {
        v73 = deflate_huff(v5, a2);
      }
      else if ( v75 == 3 )
      {
        v73 = deflate_rle(v5, a2);
      }
      else
      {
        v73 = ((__int64 (__fastcall *)(__int64, _QWORD))funcs_18030A831[2 * v72])(v5, a2);
      }
    }
    else
    {
      v73 = deflate_stored(v5, a2);
    }
    if ( (unsigned int)(v73 - 2) <= 1 )
      *(_DWORD *)(v5 + 8) = 666;
    if ( (v73 & 0xFFFFFFFD) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return 0LL;
      goto LABEL_11;
    }
    if ( v73 == 1 )
    {
      if ( a2 == 1 )
      {
        tr_align(v5);
      }
      else if ( a2 != 5 )
      {
        tr_stored_block(v5, 0LL, 0LL, 0LL);
        if ( a2 == 3 )
        {
          *(_WORD *)(*(_QWORD *)(v5 + 184) + 2LL * (unsigned int)(*(_DWORD *)(v5 + 196) - 1)) = 0;
          memset_0(*(void **)(v5 + 184), 0, 2LL * (unsigned int)(*(_DWORD *)(v5 + 196) - 1));
          if ( !*(_DWORD *)(v5 + 236) )
          {
            *(_DWORD *)(v5 + 228) = 0;
            *(_DWORD *)(v5 + 212) = 0;
            *(_DWORD *)(v5 + 5976) = 0;
          }
        }
      }
      flush_pending(a1, v74);
      if ( !*(_DWORD *)(a1 + 24) )
        goto LABEL_11;
    }
  }
  if ( a2 != 4 )
    return 0LL;
  if ( *(int *)(v5 + 44) <= 0 )
    return 1LL;
  if ( *(_DWORD *)(v5 + 44) == 2 )
  {
    if ( x86_cpu_enable_simd )
      *(_DWORD *)(*(_QWORD *)v5 + 76LL) = crc_fold_512to32(v5);
    *(_BYTE *)(*(unsigned int *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 76);
    v76 = *(_QWORD *)(v5 + 16);
    v77 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v77;
    *(_BYTE *)(v77 + v76) = *(_BYTE *)(a1 + 77);
    v78 = *(_QWORD *)(v5 + 16);
    v79 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v79;
    *(_BYTE *)(v79 + v78) = *(_BYTE *)(a1 + 78);
    v80 = *(_QWORD *)(v5 + 16);
    v81 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v81;
    *(_BYTE *)(v81 + v80) = *(_BYTE *)(a1 + 79);
    v82 = *(_QWORD *)(v5 + 16);
    v83 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v83;
    *(_BYTE *)(v83 + v82) = *(_BYTE *)(a1 + 12);
    v84 = *(_QWORD *)(v5 + 16);
    v85 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v85;
    *(_BYTE *)(v85 + v84) = *(_BYTE *)(a1 + 13);
    v86 = *(_QWORD *)(v5 + 16);
    v87 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v87;
    *(_BYTE *)(v87 + v86) = *(_BYTE *)(a1 + 14);
    v88 = *(_QWORD *)(v5 + 16);
    v89 = *(_DWORD *)(v5 + 40) + 1;
    v90 = v89;
    *(_DWORD *)(v5 + 40) = v89;
    *(_BYTE *)(v89 + v88) = *(_BYTE *)(a1 + 15);
  }
  else
  {
    v91 = *(_WORD *)(a1 + 78);
    *(_BYTE *)(*(unsigned int *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = HIBYTE(v91);
    v92 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v92;
    *(_BYTE *)(v92 + *(_QWORD *)(v5 + 16)) = v91;
    v93 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v93;
    LOBYTE(v91) = *(_DWORD *)(a1 + 76);
    v90 = BYTE1(*(_DWORD *)(a1 + 76));
    *(_BYTE *)(v93 + *(_QWORD *)(v5 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
    v94 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v94;
    *(_BYTE *)(v94 + *(_QWORD *)(v5 + 16)) = v91;
  }
  ++*(_DWORD *)(v5 + 40);
  flush_pending(a1, v90);
  v95 = *(_DWORD *)(v5 + 44);
  if ( v95 > 0 )
    *(_DWORD *)(v5 + 44) = -v95;
  LOBYTE(v4) = *(_DWORD *)(v5 + 40) == 0;
  return v4;
}
