/*
 * XREFs of MiIdentifyPfn
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCopyOnWrite
 *     MiDecommitPrivatePageTail
 *     MiDemoteCombinedPte
 *     MiIdentifyPfnWrapper
 *     MiMakePageAvoidRead
 *     MiUpdateBadPfnIdentity
 *     MmSetPfnListInfo
 *     MmTryIdentifyPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetBaseResidentPage
 *     MiGetLeafPfnBuddy
 *     MiGetLeafVa
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnPidSafe
 *     MiGetPfnPriority
 *     MiGetSystemRegionType
 *     MiGetTopLevelPfn
 *     MiHyperPage
 *     MiStartingOffset
 */

unsigned __int64 __fastcall MiIdentifyPfn(unsigned __int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  unsigned int PfnPriority; // eax
  int v8; // r11d
  __int64 BaseResidentPage; // rdi
  unsigned int v10; // r15d
  int PfnPageSizeIndex; // eax
  unsigned int v12; // r12d
  int v13; // r9d
  __int64 v14; // r13
  unsigned int v15; // r10d
  __int64 v16; // r8
  __int64 v17; // r13
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // r14
  __int64 v24; // rdi
  unsigned int v25; // ebx
  LONG *v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // r12
  unsigned int SystemRegionType; // ecx
  __int64 v32; // rax
  __int64 v33; // r11
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdi
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // r13
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v40; // r11
  int v41; // eax
  __int64 v42; // rax
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rax
  unsigned __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  _QWORD *v56; // rax
  unsigned __int64 v57; // r10
  unsigned __int64 LeafPfnBuddy; // rax
  unsigned __int64 v59; // r10
  unsigned int PfnPidSafe; // r12d
  unsigned __int64 v61; // rcx
  __int64 TopLevelPfn; // rax
  __int64 v63; // r11
  __int64 v64; // [rsp+30h] [rbp-19h]
  __int128 v65; // [rsp+38h] [rbp-11h] BYREF
  __int128 v66; // [rsp+48h] [rbp-1h]
  __int128 v67; // [rsp+58h] [rbp+Fh]
  unsigned __int64 v68; // [rsp+C0h] [rbp+77h]

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  if ( stru_140E30130.Buffer )
  {
    v50 = (a1 >> 18) & 0x3FFFFF;
    if ( _bittest64((const signed __int64 *)stru_140E30130.Buffer, v50) )
    {
      v48 = *(_QWORD *)(qword_140E30140 + 8 * v50) & 7LL;
      if ( v48 == 5 || !v48 )
      {
        goto LABEL_123;
      }
      v51 = v48 - 1;
      if ( !v51 )
      {
        v49 = 270LL;
        goto LABEL_124;
      }
      v52 = v51 - 1;
      if ( !v52 )
      {
        v49 = 286LL;
        goto LABEL_124;
      }
      v53 = v52 - 1;
      if ( !v53 )
      {
        v49 = 366LL;
        goto LABEL_124;
      }
      if ( v53 == 1 )
      {
        v49 = 350LL;
      }
      else
      {
LABEL_123:
        v49 = 382LL;
      }
LABEL_124:
      *a2 = v49;
      a2[1] = a1;
      return (a1 & 0xFFFFFFFFFFFC0000uLL) - a1 + 0x40000;
    }
  }
  v4 = 48 * a1 - 0x220000000000LL;
  v5 = (_QWORD *)v4;
  v6 = 6LL;
  do
  {
    *(_QWORD *)((char *)&v65 + (_QWORD)v5 - v4) = *v5;
    ++v5;
    --v6;
  }
  while ( v6 );
  *a2 = *a2 & 0xFFFFFFFFFFFFFF8FuLL | (16LL * (BYTE2(v67) & 7));
  a2[1] = a1;
  PfnPriority = MiGetPfnPriority((unsigned __int64)&v65);
  *a2 = ((unsigned __int64)PfnPriority << 57) ^ (*a2 ^ ((unsigned __int64)PfnPriority << 57)) & 0xF1FFFFFFFFFFFFFFuLL;
  if ( (*((_QWORD *)&v67 + 1) & 0x10000000000LL) != 0 )
  {
    BaseResidentPage = MiGetBaseResidentPage(48 * a1 - 0x220000000000LL);
    v10 = *(_BYTE *)(BaseResidentPage + 34) & 7;
    PfnPageSizeIndex = MiGetPfnPageSizeIndex(BaseResidentPage);
    v12 = 0;
    v68 = 0LL;
    v13 = 0;
    v14 = MiPageSizes[PfnPageSizeIndex];
    v15 = 1;
    v16 = a1 & ~(v14 - 1);
    v17 = v16 + v14 - a1;
    v64 = v17;
    if ( v10 != 6 )
    {
      v18 = 0LL;
      goto LABEL_7;
    }
    if ( ((*(_QWORD *)(BaseResidentPage + 40) >> 60) & 7) == 1 )
    {
      v13 = 1;
    }
    else
    {
      v36 = *(_QWORD *)(BaseResidentPage + 16) >> 3;
      if ( (*(_QWORD *)(BaseResidentPage + 16) & 0x400LL) != 0 )
      {
        LOBYTE(v36) = *(_QWORD *)(BaseResidentPage + 16) >> 11;
      }
      if ( (v36 & 1) != 0 )
      {
        *a2 |= 0x80uLL;
      }
    }
    v18 = *(_QWORD *)(BaseResidentPage + 8);
    v68 = v18;
    if ( v18 )
    {
      if ( ((*(_QWORD *)(BaseResidentPage + 40) >> 60) & 7) == 1 )
      {
        v37 = *(_QWORD *)(BaseResidentPage + 8);
      }
      else
      {
        v37 = *(_QWORD *)(BaseResidentPage + 8) | 0x8000000000000000uLL;
        v68 = v37;
      }
      if ( (unsigned __int64)((__int64)(v37 << 25) >> 16) >= 0xFFFFF68000000000uLL )
      {
        v38 = (__int64)(v37 << 25) >> 16;
        do
        {
          if ( v38 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            break;
          }
          v68 = v38;
          v38 = (__int64)(v38 << 25) >> 16;
        }
        while ( v38 >= 0xFFFFF68000000000uLL );
        v17 = v64;
      }
      v68 += 8 * (a1 - v16);
      LeafVa = MiGetLeafVa(v68);
      if ( LeafVa > v40 )
      {
        goto LABEL_87;
      }
      if ( (*(_QWORD *)BaseResidentPage & 0xFFFFFFFFFFuLL) <= 0x40000
        || (LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)BaseResidentPage, v15), LeafPfnBuddy >= 0xFFFFDE0000000000uLL)
        && LeafPfnBuddy < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
        || !LeafPfnBuddy )
      {
        v10 = v15;
LABEL_87:
        v18 = v68;
        goto LABEL_7;
      }
      v18 = v68;
      if ( *(_QWORD *)LeafPfnBuddy != 399680LL )
      {
        v12 = *(_DWORD *)(LeafPfnBuddy + 464);
      }
    }
LABEL_7:
    if ( BaseResidentPage != v4 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v10 == 6 )
    {
      v21 = *a2 & 0xFFFFFFFFFFFFFE8FuLL | 0x160;
      *a2 = v21;
      if ( v13 )
      {
        *a2 = v21 & 0xFE000000000001F9uLL | ((unsigned __int64)v12 << 9) | 9;
        return v17;
      }
      if ( (unsigned int)MiGetSystemRegionType(v18) == 4 )
      {
        *a2 = v21 & 0xFE000000000001F3uLL | ((unsigned __int64)*(unsigned int *)(v68 - 344) << 9) | 3;
        a2[2] = 0xFFFFF6FB7DBED000uLL;
        return v17;
      }
      v35 = MiGetLeafVa(v68);
      if ( (unsigned int)MiGetSystemRegionType(v35) == 4 )
      {
        a2[2] = v35;
        *a2 = v21 & 0xFFFFFFFFFFFFFFF0uLL | 5;
        return v17;
      }
      a2[2] = v35 & 0xFFFFFFFFFFFFF000uLL;
      if ( v35 <= 0x7FFFFFFEFFFFLL )
      {
        v47 = v21 & 0xFE000000000001FFuLL | ((unsigned __int64)v12 << 9);
        *a2 = v47;
        v19 = v47 & 0xFFFFFFFFFFFFFFF0uLL | 0xD;
      }
      else
      {
        v19 = v21 & 0xFFFFFFFFFFFFFFF0uLL | 6;
      }
    }
    else
    {
      if ( v10 == 5 )
      {
        v10 = v15;
      }
      v19 = *a2 & 0xF1FFFFFFFFFFFF8FuLL | (16LL * v10);
    }
    *a2 = v19;
    return v17;
  }
  if ( v8 == 6 )
  {
    if ( (v65 & 1) == 0 || (BYTE3(v67) & 8) != 0 || (unsigned __int16)v67 > 1u )
    {
      *a2 |= 0x100uLL;
    }
  }
  else
  {
    if ( v8 != 4 )
    {
      switch ( v8 )
      {
        case 0:
        case 1:
        case 5:
          return 1LL;
        case 2:
        case 3:
          goto LABEL_56;
        case 4:
        case 6:
          goto LABEL_24;
        case 7:
          v54 = *((_QWORD *)&v65 + 1);
          v55 = *((_QWORD *)&v67 + 1);
          *a2 |= 0x100uLL;
          if ( v55 >= 0 )
          {
            a2[2] = (v54 << 25 >> 16) & 0xFFFFFFFFFFFFF000uLL;
          }
          if ( ((*((_QWORD *)&v67 + 1) >> 60) & 7) == 1 )
          {
            v59 = *a2 & 0xFE000000000001F9uLL | ((unsigned __int64)(unsigned int)MiGetPfnPidSafe((__int64)&v65, 3u) << 9) | 9;
          }
          else
          {
            v59 = *a2 & 0xFFFFFFFFFFFFFFF0uLL;
            if ( (*((_QWORD *)&v67 + 1) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
            {
              v59 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 0xA;
            }
          }
          *a2 = v59;
          result = 1LL;
          break;
      }
      return result;
    }
LABEL_56:
    if ( (_WORD)v67 )
    {
      *a2 |= 0x100uLL;
    }
    if ( (*((_QWORD *)&v66 + 1) & 0x4000000000000000LL) != 0 )
    {
      if ( v67 >= 0 )
      {
        a2[2] = ((__int64)(*((_QWORD *)&v65 + 1) << 25) >> 16) & 0xFFFFFFFFFFFFF000uLL;
      }
      goto LABEL_55;
    }
    v34 = (unsigned __int64)v66 >> 11;
    if ( (v66 & 0x400) == 0 )
    {
      v34 = (unsigned __int64)v66 >> 3;
    }
    if ( (v34 & 1) != 0 )
    {
      *a2 |= 0x80uLL;
    }
  }
LABEL_24:
  if ( v67 >= 0 )
  {
    v30 = *((_QWORD *)&v65 + 1);
    if ( *((_QWORD *)&v65 + 1) && ((*((_QWORD *)&v67 + 1) >> 60) & 7) != 1 )
    {
      v30 = *((_QWORD *)&v65 + 1) | 0x8000000000000000uLL;
    }
    if ( (unsigned int)MiGetSystemRegionType(v30) == 4 )
    {
      *a2 = *a2 & 0xFE000000000001F3uLL | ((unsigned __int64)*(unsigned int *)(v30 - 344) << 9) | 3;
      result = 1LL;
      a2[2] = 0xFFFFF6FB7DBED000uLL;
      return result;
    }
    if ( v30 == -8LL )
    {
      *a2 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 5;
      a2[2] = (__int64)MmBadPointer;
      return 1LL;
    }
    if ( ((*((_QWORD *)&v67 + 1) >> 60) & 7) == 1 )
    {
      v56 = (_QWORD *)MiGetLeafPfnBuddy(&v65, 1LL);
      if ( ((unsigned __int64)v56 < 0xFFFFDE0000000000uLL
         || (unsigned __int64)v56 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL)
        && v56 )
      {
        if ( *v56 == 399680LL )
        {
          PfnPidSafe = 0;
        }
        else
        {
          PfnPidSafe = MiGetPfnPidSafe((__int64)&v65, 3u);
        }
        v61 = *a2 & 0xFE000000000001FFuLL | ((unsigned __int64)PfnPidSafe << 9);
      }
      else
      {
        v61 = *a2 & 0xFFFFFFFFFFFFFF8FuLL | 0x10;
      }
      result = v57;
      *a2 = v61 & 0xFFFFFFFFFFFFFFF0uLL | 9;
      return result;
    }
    if ( v30 )
    {
      if ( v30 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        *a2 = *a2 & 0xF1FFFFFFFFFFFF8FuLL | 0x10;
        return 1LL;
      }
      v30 = (__int64)(v30 << 25) >> 16;
    }
    SystemRegionType = MiGetSystemRegionType(v30);
    if ( SystemRegionType == 4 )
    {
      v43 = *a2 & 0xFFFFFFFFFFFFFFF5uLL;
      a2[2] = v30;
      *a2 = v43 | 5;
      return 1LL;
    }
    a2[2] = v30 & 0xFFFFFFFFFFFFF000uLL;
    if ( (*((_QWORD *)&v67 + 1) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
    {
      v42 = *a2;
      if ( SystemRegionType != 8 )
      {
        *a2 = v42 & 0xFFFFFFFFFFFFFFF0uLL | 0xA;
        return 1LL;
      }
LABEL_95:
      *a2 = v42 & 0xFFFFFFFFFFFFFFF0uLL | 6;
      return 1LL;
    }
    if ( v30 > 0x7FFFFFFEFFFFLL )
    {
      if ( ((*((_QWORD *)&v67 + 1) >> 60) & 7) == 2 )
      {
        *a2 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 0xB;
        return 1LL;
      }
      if ( SystemRegionType == 5 )
      {
        *a2 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 4;
        return 1LL;
      }
      if ( SystemRegionType <= 0x11 )
      {
        v41 = 174336;
        if ( _bittest(&v41, SystemRegionType) )
        {
          v42 = *a2;
          goto LABEL_95;
        }
      }
    }
    if ( (BYTE2(v67) & 7) == 6 && ((v65 & 1) == 0 || (BYTE3(v67) & 8) != 0) )
    {
      if ( v30 > 0x7FFFFFFEFFFFLL && (unsigned int)MiHyperPage((__int64)&v65) )
      {
        TopLevelPfn = MiGetTopLevelPfn(48 * a1 - 0x220000000000LL);
        *a2 = *a2 & 0xFE000000000001FFuLL | ((unsigned __int64)(unsigned int)MiGetPfnPidSafe(TopLevelPfn, 2u) << 9);
        if ( v63 != v4 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v63 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        v44 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 0xC;
      }
      else if ( v30 < 0xFFFFF68000000000uLL || v30 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v44 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 5;
      }
      else
      {
        v44 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 3;
      }
      *a2 = v44;
      return 1LL;
    }
    v32 = MiGetTopLevelPfn(48 * a1 - 0x220000000000LL);
    *a2 = *a2 & 0xFE000000000001FFuLL | ((unsigned __int64)(unsigned int)MiGetPfnPidSafe(v32, 2u) << 9);
    if ( v33 != v4 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v30 >= 0xFFFFF68000000000uLL && v30 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *a2 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 3;
      return 1LL;
    }
    if ( v30 >= qword_140E2F400 && v30 <= qword_140E2F410 )
    {
      *a2 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 0xC;
      return 1LL;
    }
LABEL_55:
    *a2 &= 0xFFFFFFFFFFFFFFF0uLL;
    return 1LL;
  }
  v22 = v66;
  if ( (v66 & 0x400) != 0 )
  {
    if ( qword_140E2DD00 && (v66 & 0x10) == 0 )
    {
      v22 = v66 & ~qword_140E2DD00;
    }
    v23 = v22 >> 16;
    v24 = *(_QWORD *)v23;
    v25 = *(_DWORD *)(*(_QWORD *)v23 + 56LL);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v23 + 72LL));
    v26 = (LONG *)(v24 + 72);
    if ( (*(_QWORD *)(v24 + 64) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      a2[2] = *(_QWORD *)((*(_QWORD *)(v24 + 64) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18);
      ExReleaseSpinLockExclusiveFromDpcLevel(v26);
      a2[2] = ((unsigned __int64)v25 >> 5) ^ (a2[2] ^ ((unsigned __int64)v25 >> 5)) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_QWORD *)(v23 + 8) )
      {
        if ( (*(_DWORD *)(v23 + 32) & 0x20000) != 0 && (v25 & 0x8000000) != 0 )
        {
          v27 = *(_QWORD *)(v23 + 8);
        }
        else
        {
          v27 = *((_QWORD *)&v65 + 1) | 0x8000000000000000uLL;
        }
        v28 = MiStartingOffset(v23, v27, 0xFFFFFFFF);
        *a2 = v28 ^ (*a2 ^ v28) & 0xFE000000000001FFuLL;
      }
      v29 = *a2;
      if ( (v25 & 9) == 8 )
      {
        *a2 = v29 & 0xFFFFFFFFFFFFFFF0uLL | 8;
        return 1LL;
      }
      else
      {
        *a2 = v29 & 0xFFFFFFFFFFFFFFF0uLL | 1;
        return 1LL;
      }
    }
    else
    {
      *a2 = *a2 & 0xFFFFFFFFFFFFFE8FuLL | 0x10;
      ExReleaseSpinLockExclusiveFromDpcLevel(v26);
      return 1LL;
    }
  }
  else
  {
    a2[2] = *((_QWORD *)&v65 + 1) | 0x8000000000000000uLL;
    if ( (*((_QWORD *)&v67 + 1) & 0x10000000000LL) == 0 && *((__int64 *)&v65 + 1) > 0 )
    {
      v45 = *((_QWORD *)&v65 + 1);
      a2[2] |= 1uLL;
      v46 = *(_QWORD *)((v45 | 0x8000000000000000uLL) + 0x18);
      if ( v46 >= 0x1000000000000LL )
      {
        v46 = 0xFFFFFFFFFFFFLL;
      }
      *a2 = (v46 << 9) ^ (*a2 ^ (v46 << 9)) & 0xFE000000000001FFuLL;
    }
    *a2 = *a2 & 0xFFFFFFFFFFFFFFF0uLL | 2;
    return 1LL;
  }
}
