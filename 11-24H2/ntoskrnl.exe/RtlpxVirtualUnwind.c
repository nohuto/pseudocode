/*
 * XREFs of RtlpxVirtualUnwind
 * Callers:
 *     RtlDispatchException
 *     RtlpWalkFrameChain
 *     RtlUnwindEx
 *     RtlVirtualUnwind
 *     RtlVirtualUnwind2
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlpSameFunction
 *     RtlpUnwindEpilogue
 *     RtlpUnwindOpSlots
 *     RtlpUnwindPrologue
 *     RtlpVirtualPopShadowStack
 *     RtlRaiseStatus
 */

__int64 RtlpxVirtualUnwind(
        int a1,
        __int64 a2,
        unsigned __int64 a3,
        _CONTEXT_EX *a4,
        PCONTEXT a5,
        char *a6,
        _QWORD *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        ...)
{
  __int64 v11; // r10
  PCONTEXT v13; // r13
  int v14; // edi
  int v15; // r15d
  __int64 v16; // rbx
  unsigned int v17; // r14d
  __int64 v18; // rcx
  int v19; // edx
  int v20; // r12d
  __int64 v21; // rcx
  __int64 result; // rax
  unsigned int v23; // edx
  __int16 v24; // dx
  int v25; // r11d
  ULONG v26; // ecx
  unsigned int i; // edx
  __int16 v28; // r14
  int v29; // ecx
  __int64 v30; // r10
  int v31; // ecx
  unsigned int v32; // eax
  char *j; // r8
  unsigned int v34; // r15d
  char v35; // cl
  char v36; // cl
  char *v37; // rdx
  unsigned __int64 *p_Rax; // rbx
  _BYTE *v39; // rdx
  __int64 v40; // r9
  unsigned __int64 v41; // r10
  __int64 v42; // r8
  __int64 v43; // rax
  unsigned __int64 *p_Rsp; // rdx
  unsigned __int64 Rsp; // rbx
  char v46; // dl
  unsigned __int64 v47; // r11
  __int64 v48; // r8
  __int64 v49; // rax
  char v50; // al
  char v51; // al
  int v52; // eax
  unsigned __int64 v53; // r14
  unsigned __int64 Offset; // rcx
  unsigned __int64 v55; // rax
  unsigned __int64 **v56; // rdx
  unsigned __int64 *v57; // rcx
  unsigned __int64 v58; // r8
  unsigned int v59; // r8d
  unsigned __int16 v60; // cx
  _BYTE *v61; // rax
  unsigned __int64 v62; // rcx
  unsigned int v63; // [rsp+50h] [rbp-68h]
  unsigned int v64; // [rsp+50h] [rbp-68h]
  int v65; // [rsp+58h] [rbp-60h]
  unsigned int v66; // [rsp+60h] [rbp-58h]
  __int64 v67; // [rsp+68h] [rbp-50h]
  PCONTEXT v68; // [rsp+78h] [rbp-40h]
  _CONTEXT_EX *v70; // [rsp+D8h] [rbp+20h] BYREF

  v70 = a4;
  v11 = a2;
  v13 = a5;
  v68 = a5;
  if ( !a4 )
  {
    p_Rsp = &a5->Rsp;
    Rsp = a5->Rsp;
    if ( a3 <= 0x7FFFFFFEFFFFLL && (Rsp & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( !*(_QWORD *)a10 || Rsp >= **(_QWORD **)a10 && Rsp <= **(_QWORD **)(a10 + 8) - 8LL )
    {
      if ( a3 == *(_QWORD *)Rsp )
      {
        return 3221225727LL;
      }
      a5->Rip = *(_QWORD *)Rsp;
      *p_Rsp += 8LL;
      RtlpVirtualPopShadowStack(v13, 1, 1);
      *a8 = Rsp;
      if ( a6 )
      {
        *a6 = 0;
      }
      *a7 = 0LL;
      if ( a9 )
      {
        *a9 = 0LL;
        return 0LL;
      }
      return 0LL;
    }
    return 3221225512LL;
  }
  v14 = 0;
  v67 = 0LL;
  v15 = 0;
  v16 = a2 + (unsigned int)a4->Legacy.Offset;
  if ( a3 <= 0x7FFFFFFEFFFFLL )
  {
    if ( (v16 & 3) != 0 )
    {
      goto LABEL_4;
    }
    a4 = v70;
  }
  v17 = *(_BYTE *)v16 & 7;
  if ( !a6 || *a6 )
  {
    if ( v17 < 2 )
    {
      v18 = v16;
      v19 = 0;
      while ( !*(_BYTE *)(v18 + 2) )
      {
        if ( (*(_BYTE *)v18 & 0x20) == 0 )
        {
          v15 = 1;
          goto LABEL_11;
        }
        if ( (unsigned int)++v19 > 0x20 )
        {
          RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
        }
        v18 = v11 + *(unsigned int *)(v18 + 12);
        if ( a3 <= 0x7FFFFFFEFFFFLL && (v18 & 3) != 0 )
        {
          goto LABEL_4;
        }
      }
      if ( a1 < 0 )
      {
        return 3221225512LL;
      }
LABEL_11:
      a4 = v70;
    }
  }
  else
  {
    v15 = 1;
  }
  v20 = a1 & 0x7FFFFFFF;
  v65 = 0;
  if ( (*(_BYTE *)(v16 + 3) & 0xF) != 0 )
  {
    v23 = a3 - v11 - a4->All.Offset;
    v63 = v23;
    if ( v23 >= *(unsigned __int8 *)(v16 + 1) || (*(_BYTE *)v16 & 0x20) != 0 )
    {
      v65 = 1;
      goto LABEL_29;
    }
    v59 = 0;
    v66 = 0;
    if ( *(_BYTE *)(v16 + 2) )
    {
      do
      {
        v60 = *(_WORD *)(v16 + 2LL * v59 + 4);
        if ( (HIBYTE(v60) & 0xF) == 3 )
        {
          break;
        }
        v59 = RtlpUnwindOpSlots(v60) + v66;
        v66 = v59;
      }
      while ( v59 < *(unsigned __int8 *)(v16 + 2) );
      a4 = v70;
      v11 = a2;
      v23 = v63;
    }
    if ( v23 >= *(unsigned __int8 *)(v16 + 2LL * v59 + 4) )
    {
      v65 = 1;
    }
  }
  if ( v65 )
  {
LABEL_29:
    v21 = *(&v13->Rax + (*(_BYTE *)(v16 + 3) & 0xF)) - (*(_BYTE *)(v16 + 3) & 0xF0);
    goto LABEL_15;
  }
  v21 = v13->Rsp;
LABEL_15:
  *a8 = v21;
  if ( v15 )
  {
    goto LABEL_16;
  }
  if ( v17 >= 2 )
  {
    if ( *(_BYTE *)(v16 + 2) )
    {
      v24 = *(_WORD *)(v16 + 4);
      if ( (HIBYTE(v24) & 0xF) == 6 )
      {
        v64 = (unsigned __int8)v24;
        v25 = a3 - v11;
        if ( (v24 & 0x1000) != 0 )
        {
          v26 = a4->All.Length - (unsigned __int8)v24;
          LOBYTE(v14) = v25 - v26 < (unsigned __int8)v24;
        }
        else
        {
          v26 = 0;
        }
        if ( !v14 )
        {
          for ( i = 1; ; ++i )
          {
            if ( i >= *(unsigned __int8 *)(v16 + 2) )
            {
              goto LABEL_16;
            }
            v28 = *(_WORD *)(v16 + 2LL * i + 4);
            if ( (HIBYTE(v28) & 0xF) != 6 )
            {
              goto LABEL_16;
            }
            v29 = (unsigned __int8)v28 + (HIBYTE(v28) >> 4 << 8);
            if ( !v29 )
            {
              goto LABEL_16;
            }
            v26 = a4->All.Length - v29;
            if ( v25 - v26 < v64 )
            {
              break;
            }
          }
          v14 = 1;
        }
        RtlpUnwindEpilogue(v11, a3, v25 - v26, a4, (__int64)v13, a10);
LABEL_68:
        if ( a6 )
        {
          *a6 = 0;
        }
LABEL_18:
        if ( a9 )
        {
          *a9 = v67;
        }
        if ( v14 )
        {
          if ( v65 )
          {
            *a8 = v13->Rsp - 8;
          }
        }
        return 0LL;
      }
    }
    goto LABEL_16;
  }
  j = (char *)a3;
  v34 = 0;
  v35 = *(_BYTE *)a3;
  if ( *(_BYTE *)a3 == 72 )
  {
    if ( *(_BYTE *)(a3 + 1) == 0x83 && *(_BYTE *)(a3 + 2) == 0xC4 )
    {
      j = (char *)(a3 + 4);
      goto LABEL_54;
    }
    if ( *(_BYTE *)(a3 + 1) == 0x81 && *(_BYTE *)(a3 + 2) == 0xC4 )
    {
      goto LABEL_170;
    }
  }
  if ( (v35 & 0xFE) != 0x48 )
  {
    goto LABEL_54;
  }
  if ( *(_BYTE *)(a3 + 1) != 0x8D )
  {
    goto LABEL_54;
  }
  v34 = *(_BYTE *)(a3 + 2) & 7 | (8 * (v35 & 1));
  if ( !v34 || v34 != (*(_BYTE *)(v16 + 3) & 0xF) )
  {
    goto LABEL_54;
  }
  v46 = *(_BYTE *)(a3 + 2) & 0xF8;
  if ( v46 != 96 )
  {
    if ( v46 != -96 )
    {
      goto LABEL_54;
    }
LABEL_170:
    j = (char *)(a3 + 7);
    goto LABEL_54;
  }
  for ( j = (char *)(a3 + 4); ; j += 2 )
  {
LABEL_54:
    while ( 1 )
    {
      v36 = *j;
      v37 = j + 1;
      if ( (*j & 0xF8) != 0x58 )
      {
        break;
      }
      ++j;
    }
    if ( (v36 & 0xF0) != 0x40 || (*v37 & 0xF8) != 0x58 )
    {
      break;
    }
  }
  if ( v36 == -14 )
  {
    ++j;
    v36 = *v37;
  }
  if ( (unsigned __int8)(v36 + 62) <= 1u || v36 == -13 && j[1] == -61 )
  {
    goto LABEL_70;
  }
  if ( ((v36 + 23) & 0xFD) != 0 )
  {
    if ( v36 == -1 && j[1] == 37 )
    {
LABEL_70:
      v14 = 1;
LABEL_71:
      p_Rax = &v13->Rax;
      v39 = (_BYTE *)a3;
      if ( (*(_BYTE *)a3 & 0xF8) == 0x48 )
      {
        v50 = *(_BYTE *)(a3 + 1);
        switch ( v50 )
        {
          case -125:
            v13->Rsp += *(char *)(a3 + 3);
            v39 = (_BYTE *)(a3 + 4);
            break;
          case -127:
            v13->Rsp += ((*(unsigned __int8 *)(a3 + 4) | (*(unsigned __int16 *)(a3 + 5) << 8)) << 8) | *(unsigned __int8 *)(a3 + 3);
            v39 = (_BYTE *)(a3 + 7);
            break;
          case -115:
            v51 = *(_BYTE *)(a3 + 2) & 0xF8;
            if ( v51 == 96 )
            {
              v62 = p_Rax[v34];
              v13->Rsp = v62;
              v13->Rsp = v62 + *(char *)(a3 + 3);
              v39 = (_BYTE *)(a3 + 4);
            }
            else if ( v51 == -96 )
            {
              v13->Rsp = p_Rax[v34]
                       + (*(unsigned __int8 *)(a3 + 3) | ((*(unsigned __int8 *)(a3 + 4) | (*(unsigned __int16 *)(a3 + 5) << 8)) << 8));
              v39 = (_BYTE *)(a3 + 7);
            }
            break;
        }
      }
      v40 = a10;
      while ( 1 )
      {
        while ( (*v39 & 0xF8) == 0x58 )
        {
          v41 = v13->Rsp;
          if ( a3 <= 0x7FFFFFFEFFFFLL && (v41 & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( *(_QWORD *)v40 )
          {
            if ( v41 < **(_QWORD **)v40 )
            {
              return 3221225512LL;
            }
            if ( v41 > **(_QWORD **)(v40 + 8) - 8LL )
            {
              return 3221225512LL;
            }
          }
          v42 = *v39 & 7;
          p_Rax[v42] = *(_QWORD *)v41;
          v43 = *(_QWORD *)(v40 + 16);
          if ( v43 )
          {
            *(_QWORD *)(v43 + 8 * v42 + 128) = v41;
          }
          v13->Rsp += 8LL;
          ++v39;
        }
        if ( (*v39 & 0xF0) != 0x40 || (v39[1] & 0xF8) != 0x58 )
        {
          break;
        }
        v47 = v13->Rsp;
        if ( a3 <= 0x7FFFFFFEFFFFLL && (v47 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( *(_QWORD *)v40 )
        {
          if ( v47 < **(_QWORD **)v40 )
          {
            return 3221225512LL;
          }
          if ( v47 > **(_QWORD **)(v40 + 8) - 8LL )
          {
            return 3221225512LL;
          }
        }
        v48 = v39[1] & 7 | (8LL * (*v39 & 1));
        p_Rax[v48] = *(_QWORD *)v47;
        v49 = *(_QWORD *)(v40 + 16);
        if ( v49 )
        {
          *(_QWORD *)(v49 + 8 * v48 + 128) = v47;
        }
        v13->Rsp += 8LL;
        v39 += 2;
      }
      if ( a3 <= 0x7FFFFFFEFFFFLL )
      {
        v55 = v13->Rsp;
        if ( (v55 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
      if ( !*(_QWORD *)v40 )
      {
        v56 = (unsigned __int64 **)&v68->Rsp;
        goto LABEL_147;
      }
      v56 = (unsigned __int64 **)&v13->Rsp;
      v58 = v13->Rsp;
      if ( v58 >= **(_QWORD **)v40 )
      {
        if ( v58 > **(_QWORD **)(v40 + 8) - 8LL )
        {
          return 3221225512LL;
        }
LABEL_147:
        v57 = *v56;
        v13->Rip = **v56;
        *v56 = v57 + 1;
        RtlpVirtualPopShadowStack(v13, 1, 1);
        goto LABEL_68;
      }
      return 3221225512LL;
    }
    if ( (v36 & 0xF8) == 0x48 && j[1] == -1 && (j[2] & 0x38) == 0x20 )
    {
      v14 = 1;
    }
  }
  else
  {
    if ( v36 == -21 )
    {
      v52 = j[1] + 2;
    }
    else
    {
      v52 = *(_DWORD *)(j + 1) + 5;
    }
    v53 = (unsigned __int64)&j[v52 - v11];
    Offset = (unsigned int)a4->All.Offset;
    if ( v53 < Offset || v53 >= a4->All.Length )
    {
      if ( a3 <= 0x7FFFFFFEFFFFLL )
      {
        a4 = v70;
      }
      v61 = RtlpSameFunction(a4, v11, (unsigned __int64)&j[v52]);
      if ( !v61 || v53 == *(_DWORD *)v61 )
      {
        goto LABEL_70;
      }
      a4 = v70;
    }
    else if ( v53 == Offset && (*(_BYTE *)v16 & 0x20) == 0 )
    {
      v14 = 1;
    }
  }
  if ( v14 )
  {
    goto LABEL_71;
  }
  v11 = a2;
LABEL_16:
  result = RtlpUnwindPrologue(v11, a3, *a8, a4, (__int64)v13, a6, &v70, a10);
  if ( (int)result >= 0 )
  {
    if ( v20 )
    {
      v30 = a2 + (unsigned int)v70->Legacy.Offset;
      if ( a3 <= 0x7FFFFFFEFFFFLL && (v30 & 3) != 0 )
      {
LABEL_4:
        ExRaiseDatatypeMisalignment();
      }
      if ( (int)a3 - (int)a2 - v70->All.Offset >= (unsigned int)*(unsigned __int8 *)(v30 + 1)
        && ((*(_BYTE *)v30 >> 3) & (unsigned __int8)v20) != 0 )
      {
        v31 = *(unsigned __int8 *)(v30 + 2);
        v32 = v31 + 1;
        if ( (v31 & 1) == 0 )
        {
          v32 = *(unsigned __int8 *)(v30 + 2);
        }
        *a7 = v30 + 2 * (v32 + 2 + 2LL);
        v67 = a2 + *(unsigned int *)(v30 + 2LL * v32 + 4);
      }
    }
    goto LABEL_18;
  }
  return result;
}
