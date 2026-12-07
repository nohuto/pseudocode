/*
 * XREFs of RtlpQueryExtendedInformationHeap
 * Callers:
 *     RtlpQueryExtendedHeapInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlpEstimateAllocatedSize
 *     RtlpGetContainingRange
 *     RtlpGetHeapProtection
 *     RtlpGetHeapWalkEntryOverheadBytes
 *     RtlpHpHeapReportCounters
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpWalkHeapInternal
 */

__int64 __fastcall RtlpQueryExtendedInformationHeap(__int64 a1, __int64 a2)
{
  int v4; // edi
  bool v5; // zf
  __int64 v6; // r12
  unsigned int v7; // ecx
  char v8; // r15
  _QWORD *v9; // r14
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  __int64 *v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // al
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // r15
  char v25; // r14
  __int16 v26; // bx
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // rbx
  int HeapProtection; // ebx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rbx
  unsigned __int64 Metadata; // r14
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r14
  int v36; // eax
  unsigned int *v37; // rcx
  unsigned __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  char v41; // [rsp+30h] [rbp-D0h]
  bool v42; // [rsp+31h] [rbp-CFh]
  int v43; // [rsp+34h] [rbp-CCh] BYREF
  __int64 (__fastcall *v44)(unsigned int *, __int64); // [rsp+38h] [rbp-C8h]
  unsigned int v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-A8h] BYREF
  int v49; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v50; // [rsp+68h] [rbp-98h] BYREF
  __int128 v51; // [rsp+78h] [rbp-88h]
  __int128 v52; // [rsp+88h] [rbp-78h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  unsigned __int64 v54; // [rsp+A0h] [rbp-60h]
  unsigned int v55; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v57; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v58; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v59; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v60; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v61; // [rsp+E0h] [rbp-20h]
  int v62; // [rsp+E8h] [rbp-18h]
  __int64 v63; // [rsp+F0h] [rbp-10h]
  int v64; // [rsp+F8h] [rbp-8h]
  __int64 v65; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  int v67; // [rsp+110h] [rbp+10h]
  int v68; // [rsp+114h] [rbp+14h]
  int v69; // [rsp+118h] [rbp+18h]
  int v70; // [rsp+11Ch] [rbp+1Ch]
  int v71; // [rsp+120h] [rbp+20h]
  __int64 v72; // [rsp+128h] [rbp+28h]
  _DWORD v73[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v74; // [rsp+168h] [rbp+68h]
  unsigned __int64 v75; // [rsp+170h] [rbp+70h]
  int v76; // [rsp+178h] [rbp+78h]
  __int64 v77; // [rsp+180h] [rbp+80h]
  __int64 HeapWalkEntryOverheadBytes; // [rsp+188h] [rbp+88h]
  int v79; // [rsp+19Ch] [rbp+9Ch]
  __int64 v80; // [rsp+1A0h] [rbp+A0h]
  __int64 v81; // [rsp+1A8h] [rbp+A8h]
  int v82; // [rsp+1B0h] [rbp+B0h]

  v73[1] = 0;
  memset_thunk_772440563353939046(v73, 0, 0x54uLL);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 16) == -571548178;
  v6 = *(_QWORD *)(a2 + 16);
  v7 = *(_DWORD *)a2;
  v44 = *(__int64 (__fastcall **)(unsigned int *, __int64))(a2 + 8);
  v49 = 0;
  v43 = 0;
  v45 = v7;
  v46 = v6;
  v54 = 0LL;
  if ( v5 )
  {
    v8 = 1;
    v41 = 1;
    v9 = (_QWORD *)a1;
    v53 = a1;
  }
  else
  {
    v5 = (*(_DWORD *)(a1 + 116) & 0x1000000) == 0;
    v8 = 0;
    v41 = 0;
    v9 = 0LL;
    v53 = 0LL;
    if ( !v5 )
    {
      return 3221225474LL;
    }
  }
  if ( v7 != 0x80000000 )
  {
    memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
    v55 = 2;
    v56 = 64LL;
    v57 = a1;
    if ( v8 )
    {
      v59 = v9[16] << 12;
      v59 += v9[11] << 12;
      v60 = v9[17] << 12;
      v60 += v9[12] << 12;
      LODWORD(v58) = 0;
    }
    else
    {
      v5 = (*(_DWORD *)(a1 + 116) & 0x1000000) == 0;
      LODWORD(v58) = *(unsigned __int8 *)(a1 + 418);
      if ( !v5 )
      {
        return 3221225474LL;
      }
      v20 = *(_QWORD *)(a1 + 576);
      v59 = *(_QWORD *)(a1 + 592) + *(_QWORD *)(a1 + 568);
      v21 = *(_QWORD *)(a1 + 600) - *(_QWORD *)(a1 + 672);
      v60 = v21 + v20;
      if ( v59 < v21 + v20 )
      {
        v59 = v21 + v20;
      }
    }
    result = v44(&v55, v6);
    if ( (int)result < 0 || v45 < 3 )
    {
      return result;
    }
    v47 = 0LL;
    v22 = v45 > 3;
    v48 = 0LL;
    v50 = 0LL;
    v42 = v45 > 3;
    v23 = 0LL;
    v51 = 0LL;
    v24 = 0LL;
    v52 = 0LL;
LABEL_27:
    v25 = v41;
    while ( 1 )
    {
      result = RtlpWalkHeapInternal(a1, (__int64)&v50, v22);
      if ( (_DWORD)result == -2147483622 )
      {
        return 0LL;
      }
      if ( (int)result < 0 )
      {
        return result;
      }
      v26 = WORD1(v51);
      if ( (BYTE2(v51) & 2) != 0 )
      {
        break;
      }
      if ( (WORD1(v51) & 0x4000) != 0 )
      {
        memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
        v31 = 0LL;
        v55 = 3;
        Metadata = 0LL;
        v56 = 56LL;
        if ( v41 )
        {
          v57 = v50;
          Metadata = RtlpHpLargeAllocGetMetadata(v53, v50);
          v58 = (*(_QWORD *)(Metadata + 32) & 0xFFFFFFFFFFFFF000uLL) + 4096;
          v59 = *(_QWORD *)(Metadata + 32) & 0xFFFFFFFFFFFFF000uLL;
        }
        else
        {
          v33 = v50 - 16;
          _m_prefetchw((const void *)(v50 - 16));
          if ( *(_BYTE *)(v33 + 15) == 5 )
          {
            v33 -= 16LL * *(unsigned __int8 *)(v33 + 14);
          }
          v31 = v33 - 48;
          v57 = (v33 - 48) & 0xFFFFFFFFFFFF0000uLL;
          v58 = *(_QWORD *)(v33 - 48 + 40);
          v59 = *(_QWORD *)(v33 - 48 + 32);
        }
        result = v44(&v55, v46);
        if ( (int)result < 0 )
        {
          return result;
        }
        memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
        v55 = 4;
        v56 = 56LL;
        if ( v41 )
        {
          v57 = v50;
          v34 = *(_QWORD *)(Metadata + 32) & 0xFFFFFFFFFFFFF000uLL;
          LODWORD(v59) = 1;
          v58 = v34;
          HIDWORD(v59) = (*(_DWORD *)(v53 + 20) & 0x40000000) != 0 ? 64 : 4;
        }
        else
        {
          v57 = v31;
          v58 = *(_QWORD *)(v31 + 32);
          LODWORD(v59) = 1;
          HIDWORD(v59) = RtlpGetHeapProtection(a1, 0);
        }
        result = v44(&v55, v46);
        if ( (int)result < 0 )
        {
          return result;
        }
        v26 = WORD1(v51);
        v35 = v50;
        goto LABEL_69;
      }
      if ( (WORD1(v51) & 0x1000) == 0 )
      {
        v5 = v25 == 0;
        v35 = v50;
        if ( v5 && ((unsigned __int64)v50 < v23 || (unsigned __int64)v50 > v24) )
        {
          RtlpGetContainingRange(v54, v50, &v47, &v48, &v49, &v43);
          if ( v45 < 4 )
          {
            v24 = v48;
            v23 = v47;
LABEL_86:
            v25 = v41;
            goto LABEL_87;
          }
          memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
          v23 = v47;
          v24 = v48;
          v55 = 4;
          v58 = v48 - v47;
          HIDWORD(v59) = v43;
          v56 = 56LL;
          v57 = v47;
          LODWORD(v59) = 1;
          result = v44(&v55, v46);
          if ( (int)result < 0 )
          {
            return result;
          }
          v26 = WORD1(v51);
          v35 = v50;
        }
        v22 = v42;
        if ( v45 < 4 )
        {
          goto LABEL_27;
        }
LABEL_69:
        if ( (v26 & 0xF0) != 0 )
        {
          memset_thunk_772440563353939046(v73, 0, 0x58uLL);
          v77 = *((_QWORD *)&v50 + 1);
          v73[0] = 5;
          v74 = 88LL;
          v75 = v35;
          HeapWalkEntryOverheadBytes = RtlpGetHeapWalkEntryOverheadBytes((__int64)&v50);
          v36 = 2;
          if ( (v26 & 0x4000) != 0 )
          {
            v36 = 6;
          }
          v76 = v36;
          if ( (v26 & 1) != 0 )
          {
            v76 = v36 | 1;
          }
          v81 = *((_QWORD *)&v51 + 1);
          v82 = v52;
          v79 = 1;
          v37 = v73;
          v80 = 32LL;
LABEL_85:
          result = v44(v37, v46);
          if ( (int)result < 0 )
          {
            return result;
          }
          goto LABEL_86;
        }
        memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
        v59 = *((_QWORD *)&v50 + 1);
        v38 = *(_QWORD *)((char *)&v52 + 4);
        v55 = 5;
        v56 = 56LL;
        v57 = v35;
        if ( (v26 & 2) != 0 )
        {
          v38 = (unsigned __int8)v51;
        }
        v60 = v38;
        v39 = v58;
        if ( (v26 & 1) != 0 )
        {
          v39 = 1;
        }
        LODWORD(v58) = v39;
        if ( (v26 & 0x4000) != 0 )
        {
          v40 = v39 | 4;
          goto LABEL_83;
        }
        if ( v26 < 0 )
        {
          v40 = v39 | 8;
LABEL_83:
          LODWORD(v58) = v40;
        }
        v37 = &v55;
        goto LABEL_85;
      }
      v22 = v42;
      if ( v45 >= 4 )
      {
        memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
        v30 = *((_QWORD *)&v50 + 1);
        v57 = v50;
        v59 = 0x100000002LL;
LABEL_59:
        v58 = v30;
        v56 = 56LL;
        v55 = 4;
        result = v44(&v55, v46);
        if ( (int)result < 0 )
        {
          return result;
        }
LABEL_87:
        v22 = v42;
      }
    }
    if ( v25 || (WORD1(v51) & 0x8000) != 0 )
    {
      v27 = v54;
      v28 = v50;
    }
    else
    {
      v27 = v50;
      v28 = v50;
      v54 = v50;
      if ( (_QWORD)v50 + 24LL == *(_QWORD *)(a1 + 288) )
      {
        v28 = a1;
      }
    }
    memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
    v58 = DWORD2(v51) + (unsigned __int64)HIDWORD(v51);
    v59 = DWORD2(v51);
    v55 = 3;
    v56 = 56LL;
    v57 = v28;
    result = v44(&v55, v46);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v25 )
    {
      v23 = v50;
      v24 = v50 + DWORD2(v51);
      v47 = v50;
      v48 = v24;
      HeapProtection = (*(_DWORD *)(v53 + 20) & 0x40000000) != 0 ? 64 : 4;
      v43 = HeapProtection;
    }
    else if ( (WORD1(v51) & 0x8000) != 0 )
    {
      v23 = v50;
      v24 = v50 + DWORD2(v51);
      v47 = v50;
      v48 = v24;
      HeapProtection = RtlpGetHeapProtection(a1, 0);
      v43 = HeapProtection;
    }
    else
    {
      RtlpGetContainingRange(v27, v27, &v47, &v48, &v49, &v43);
      v24 = v48;
      HeapProtection = v43;
      v23 = v47;
    }
    memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
    v57 = v23;
    v30 = v24 - v23;
    LODWORD(v59) = 1;
    HIDWORD(v59) = HeapProtection;
    goto LABEL_59;
  }
  memset_thunk_772440563353939046(&v55, 0, 0xB0uLL);
  v55 = 0x80000000;
  v56 = 176LL;
  if ( v8 )
  {
    RtlpHpHeapReportCounters((__int64)v9, (__int64)&v55);
  }
  else
  {
    LODWORD(v58) = *(unsigned __int16 *)(a1 + 208);
    HIDWORD(v57) = 1;
    v59 = a1;
    v10 = *(_QWORD *)(a1 + 568);
    HIDWORD(v58) = NtCurrentPeb()->NumberOfHeaps - 1;
    v11 = *(_QWORD *)(a1 + 576);
    v60 = v10;
    v61 = v11 - *(_QWORD *)(a1 + 672);
    v65 = RtlpEstimateAllocatedSize(a1);
    v66 = 16LL * *(_QWORD *)(a1 + 192);
    v64 = *(_DWORD *)(a1 + 612);
    v69 = *(_QWORD *)(a1 + 592);
    v63 = *(_QWORD *)(a1 + 584);
    v62 = *(_DWORD *)(a1 + 608);
    v70 = *(_DWORD *)(a1 + 616);
    v71 = v70;
    v12 = *(__int64 **)(a1 + 312);
    v72 = 0LL;
    if ( v12 )
    {
      v13 = *((_DWORD *)v12 + 4);
      v67 = v13;
      v14 = *v12;
      if ( v14 )
      {
        v67 = *(_DWORD *)(v14 + 16) + v13;
      }
    }
    v15 = *(__int64 **)(a1 + 352);
    v16 = *(_DWORD *)(a1 + 628);
    v68 = v16;
    if ( v15 )
    {
      v17 = *v15;
      if ( v17 != -1 )
      {
        v4 = *(_DWORD *)(v17 + 36);
      }
      v68 = v16 + v4;
    }
    v18 = v60;
    if ( v60 < v61 )
    {
      v18 = v61;
    }
    v60 = v18;
  }
  return v44(&v55, v6);
}
