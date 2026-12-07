/*
 * XREFs of ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z
 *     ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(unsigned int *a1, __int64 a2, __int64 a3)
{
  wchar_t *v4; // rdi
  unsigned int *v5; // rsi
  wchar_t *v6; // r13
  __int64 v7; // rax
  size_t v8; // rbx
  ATL::Checked *v9; // rax
  errno_t v10; // eax
  const wchar_t *v11; // r15
  char *v12; // rbx
  _QWORD *v13; // r12
  unsigned __int64 v14; // rbp
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rbx
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rax
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  unsigned __int64 i; // rbp
  __int64 v33; // rax
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rbx
  int v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // ecx
  __int64 v53; // rdi
  __int64 v54; // rbx
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rsi
  __int64 v61; // rdi
  __int64 v62; // rbx
  size_t v63; // rdi
  __int64 v64; // rbx
  __int64 v65; // rax
  __int64 *v66; // rbx
  __int64 v67; // rsi
  __int64 v68; // rdi
  __int64 v69; // rbx
  __int64 v70; // rdi
  __int64 v71; // rbx
  __int64 v72; // rax
  __int64 v73; // rsi
  __int64 v74; // rdi
  __int64 v75; // rbx
  char *v79; // [rsp+88h] [rbp+20h]

  v4 = (wchar_t *)a2;
  v5 = a1;
  if ( !a2 || !a3 )
  {
    return 0LL;
  }
  v6 = (wchar_t *)a2;
  if ( !a1[12] )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)(a2 + 2 * v7) );
    v8 = 2 * (int)v7 + 2;
    v9 = (ATL::Checked *)malloc(v8);
    v6 = (wchar_t *)v9;
    if ( !v9 )
    {
      return 0LL;
    }
    ATL::Checked::memcpy_s(v9, (void *)v8, v4, (void *)v8);
    v10 = _wcslwr_s(v6, (int)(v8 >> 1));
    ATL::AtlCrtErrorCheck(v10);
  }
  if ( !(unsigned int)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(
                        (unsigned int *)a3,
                        (const struct std::nothrow_t *)v5[11],
                        v5[10]) )
  {
    goto LABEL_107;
  }
  v11 = v6;
  v12 = (char *)v6;
  v79 = (char *)v6;
  v13 = v5 + 2;
  while ( 2 )
  {
    v14 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v14 )
            {
              *(_QWORD *)(a3 + 8) = v11;
            }
            v15 = *(_DWORD *)ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                               v13,
                               v14);
            if ( v15 > 17 )
            {
              break;
            }
            if ( v15 == 17 )
            {
              goto LABEL_30;
            }
            if ( v15 > 6 )
            {
              v24 = v15 - 7;
              if ( !v24 )
              {
                if ( !*v11 )
                {
                  goto LABEL_30;
                }
                v31 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v13,
                                    v14)
                                + 8);
                for ( i = v14 + 1; i < v31; i += 2LL )
                {
                  if ( (unsigned __int64)*v11 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v13,
                                                               i)
                                                           + 8)
                    && (unsigned __int64)*v11 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v13,
                                                               i + 1)
                                                           + 8) )
                  {
                    ++v11;
                    v14 = v31;
                    goto LABEL_99;
                  }
                }
LABEL_61:
                v33 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
LABEL_98:
                v14 = v33;
                goto LABEL_99;
              }
              v25 = v24 - 1;
              if ( v25 )
              {
                v26 = v25 - 5;
                if ( v26 )
                {
                  v27 = v26 - 1;
                  if ( v27 )
                  {
                    v28 = v27 - 1;
                    if ( !v28 )
                    {
                      v11 = (const wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
                      goto LABEL_28;
                    }
                    if ( v28 == 1 )
                    {
                      ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, v14 + 1);
                      v29 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                              v13,
                              v14);
                      goto LABEL_44;
                    }
                  }
                  else
                  {
                    ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, (__int64)v11);
LABEL_28:
                    ++v14;
                  }
                }
                else
                {
                  v29 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          v13,
                          v14);
LABEL_44:
                  v14 = *(_QWORD *)(v29 + 8);
                }
              }
              else
              {
                if ( !*v11 )
                {
                  goto LABEL_30;
                }
                v30 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v13,
                                    v14++)
                                + 8);
                while ( v14 < v30 )
                {
                  if ( (unsigned __int64)*v11 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v13,
                                                               v14)
                                                           + 8)
                    && (unsigned __int64)*v11 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v13,
                                                               v14 + 1)
                                                           + 8) )
                  {
                    goto LABEL_61;
                  }
                  v14 += 2LL;
                }
                ++v11;
LABEL_99:
                v12 = v79;
              }
            }
            else if ( v15 == 6 )
            {
              if ( !*v11 )
              {
                goto LABEL_30;
              }
              v23 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v13,
                                            v14)
                                        + 2 * ((unsigned __int64)*v11 >> 3)
                                        + 16);
              if ( _bittest(&v23, *v11 & 7) )
              {
                goto LABEL_30;
              }
LABEL_36:
              v14 += 3LL;
              ++v11;
            }
            else
            {
              if ( !v15 )
              {
                goto LABEL_28;
              }
              v16 = v15 - 1;
              if ( !v16 )
              {
                v22 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v22
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v13,
                                          v14)
                                      + 8)) = v11;
                goto LABEL_33;
              }
              v17 = v16 - 1;
              if ( !v17 )
              {
                v21 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v21
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v13,
                                          v14)
                                      + 8)
                          + 8) = v11;
LABEL_33:
                ++v14;
                goto LABEL_99;
              }
              v18 = v17 - 1;
              if ( !v18 )
              {
                if ( *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                   v13,
                                   v14)
                               + 8) != *v11 )
                {
                  goto LABEL_30;
                }
                goto LABEL_27;
              }
              v19 = v18 - 1;
              if ( !v19 )
              {
                if ( !*v11 )
                {
                  goto LABEL_30;
                }
LABEL_27:
                ++v11;
                goto LABEL_28;
              }
              if ( v19 == 1 )
              {
                if ( *v11 )
                {
                  v20 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                v13,
                                                v14)
                                            + 2 * ((unsigned __int64)*v11 >> 3)
                                            + 16);
                  if ( _bittest(&v20, *v11 & 7) )
                  {
                    goto LABEL_36;
                  }
                }
LABEL_30:
                v14 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
              }
            }
          }
          if ( v15 > 26 )
          {
            break;
          }
          if ( v15 == 26 )
          {
            v48 = *(_QWORD *)(a3 + 24);
            if ( v11 != *(const wchar_t **)(v48
                                          + 8LL
                                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                          v13,
                                                          v14)
                                                      + 8)) )
            {
              goto LABEL_33;
            }
            goto LABEL_61;
          }
          v34 = v15 - 20;
          if ( !v34 )
          {
            v46 = *(_QWORD *)(a3 + 24);
            v47 = *(_QWORD *)(v46
                            + 8LL
                            * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v13,
                                            v14)
                                        + 8));
LABEL_78:
            ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, v47);
            goto LABEL_33;
          }
          v35 = v34 - 1;
          if ( !v35 )
          {
            v44 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
            v45 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v45
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v13,
                                      v14)
                                  + 8)) = v44;
            goto LABEL_76;
          }
          v36 = v35 - 1;
          if ( !v36 )
          {
            v43 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v43
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v13,
                                      v14)
                                  + 8)) = v11;
            goto LABEL_33;
          }
          v37 = v36 - 1;
          if ( !v37 )
          {
            v41 = *(_QWORD *)(a3 + 72);
            v42 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v42
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v13,
                                      v14)
                                  + 8)) = v41;
            goto LABEL_76;
          }
          v38 = v37 - 1;
          if ( !v38 )
          {
            v40 = *(_QWORD *)(a3 + 24);
            v11 = *(const wchar_t **)(v40
                                    + 8LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v13,
                                                    v14)
                                                + 8));
            goto LABEL_33;
          }
          if ( v38 == 1 )
          {
            v39 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(a3 + 72) = *(_QWORD *)(v39
                                             + 8LL
                                             * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                             v13,
                                                             v14)
                                                         + 8));
            goto LABEL_33;
          }
        }
        v49 = v15 - 27;
        if ( v49 )
        {
          break;
        }
        if ( v5[12] )
        {
          v60 = *(_QWORD *)(a3 + 32);
          v61 = 2LL
              * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                              v13,
                              v14)
                          + 8);
          v62 = *(_QWORD *)(a3 + 32);
          v63 = (__int64)(*(_QWORD *)(v60 + 8 * v61 + 8)
                        - *(_QWORD *)(v62
                                    + 16LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v13,
                                                    v14)
                                                + 8))) >> 1;
          v64 = *(_QWORD *)(a3 + 32);
          v65 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v13,
                  v14);
          if ( wcsncmp(v11, *(const wchar_t **)(v64 + 16LL * *(_QWORD *)(v65 + 8)), v63) )
          {
            goto LABEL_97;
          }
          v66 = (__int64 *)(a3 + 32);
        }
        else
        {
          v67 = *(_QWORD *)(a3 + 32);
          v68 = 2LL
              * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                              v13,
                              v14)
                          + 8);
          v69 = *(_QWORD *)(a3 + 32);
          v70 = (__int64)(*(_QWORD *)(v67 + 8 * v68 + 8)
                        - *(_QWORD *)(v69
                                    + 16LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v13,
                                                    v14)
                                                + 8))) >> 1;
          v71 = *(_QWORD *)(a3 + 32);
          v72 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v13,
                  v14);
          if ( (unsigned int)_o__wcsnicmp((__int64)v11, *(_QWORD *)(v71 + 16LL * *(_QWORD *)(v72 + 8)), v70) )
          {
LABEL_97:
            v33 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
            v5 = a1;
            goto LABEL_98;
          }
          v66 = (__int64 *)(a3 + 32);
        }
        v73 = *v66;
        v74 = 2LL
            * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            v13,
                            v14)
                        + 8);
        v75 = *v66;
        v11 += (__int64)(*(_QWORD *)(v73 + 8 * v74 + 8)
                       - *(_QWORD *)(v75
                                   + 16LL
                                   * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                   v13,
                                                   v14)
                                               + 8))) >> 1;
        v5 = a1;
LABEL_76:
        ++v14;
        v12 = v79;
      }
      v50 = (unsigned int)(v49 - 1);
      if ( !(_DWORD)v50 )
      {
        goto LABEL_105;
      }
      v50 = (unsigned int)(v50 - 1);
      if ( !(_DWORD)v50 )
      {
        break;
      }
      v51 = (unsigned int)(v50 - 1);
      if ( !(_DWORD)v51 )
      {
        *(_QWORD *)(a3 + 16) = v11;
        if ( !v5[12] )
        {
          ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v51, a3, a2, (__int64)v6);
        }
        if ( v6 != (wchar_t *)a2 )
        {
          free(v6);
        }
        return 1LL;
      }
      v52 = v51 - 1;
      if ( !v52 )
      {
        v57 = *(_QWORD *)(a3 + 32);
        v58 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v13,
                v14);
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(
          (_QWORD *)a3,
          *(_QWORD *)(v57 + 16LL * *(_QWORD *)(v58 + 8)));
        v59 = *(_QWORD *)(a3 + 32);
        v47 = *(_QWORD *)(v59
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v13,
                                        v14)
                                    + 8)
                        + 8);
        goto LABEL_78;
      }
      if ( v52 == 1 )
      {
        v53 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
        v54 = *(_QWORD *)(a3 + 32);
        *(_QWORD *)(v54
                  + 16LL
                  * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                  v13,
                                  v14)
                              + 8)
                  + 8) = v53;
        v55 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
        v56 = *(_QWORD *)(a3 + 32);
        *(_QWORD *)(v56
                  + 16LL
                  * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                  v13,
                                  v14)
                              + 8)) = v55;
        goto LABEL_76;
      }
    }
    v11 = (const wchar_t *)(v12 + 2);
    v12 = (char *)v11;
    v79 = (char *)v11;
    if ( *v11 )
    {
      *(_QWORD *)(a3 + 72) = 0LL;
      continue;
    }
    break;
  }
LABEL_105:
  *(_QWORD *)(a3 + 16) = v11;
  v4 = (wchar_t *)a2;
  if ( !v5[12] )
  {
    ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v50, a3, a2, (__int64)v6);
  }
LABEL_107:
  if ( v6 != v4 )
  {
    free(v6);
  }
  return 0LL;
}
