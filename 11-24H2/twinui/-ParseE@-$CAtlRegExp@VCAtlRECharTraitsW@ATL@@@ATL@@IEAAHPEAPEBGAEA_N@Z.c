/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033FD98
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F8A4 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803404C0 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x18033E320 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x18033E34C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x18033F714 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803404C0 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x180340954 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(__int64 a1, __int64 *a2, _BYTE *a3)
{
  __int64 v6; // r13
  int v7; // ebx
  __int64 v8; // r12
  __int64 v9; // rcx
  unsigned int v10; // ebp
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // esi
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  unsigned __int64 v21; // r12
  __int64 result; // rax
  int v23; // ebx
  __int64 v24; // rax
  int v25; // eax
  unsigned __int64 v26; // r14
  int v27; // eax
  unsigned __int64 v28; // r13
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rbx
  int v32; // eax
  unsigned __int64 v33; // r15
  int v34; // eax
  unsigned __int64 v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rbx
  int v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+70h] [rbp+8h]
  int v42; // [rsp+70h] [rbp+8h]
  int v43; // [rsp+78h] [rbp+10h]
  int v44; // [rsp+88h] [rbp+20h]

  v6 = *(int *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 40);
  v41 = *(_DWORD *)(a1 + 44);
  v8 = *a2;
  v10 = ((__int64 (*)(void))ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE)();
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v9, a2, 42) )
  {
    v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 63) != 0) + 18;
  }
  else
  {
    if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 43) )
    {
      if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v15, v14, 63) )
        return v10;
      v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v17, v16, v18) != 0) + 11;
      goto LABEL_11;
    }
    v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v15, v14, 63) != 0) + 9;
  }
  if ( v13 == 18 || v13 == 19 )
  {
LABEL_11:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      a1 + 8,
      v6);
    *(_DWORD *)(a1 + 44) = v41;
  }
  *(_DWORD *)(a1 + 40) = v7;
  *a2 = v8;
  if ( v13 > 0x13 || (v19 = 529408, !_bittest(&v19, v13)) )
  {
    v27 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 20);
    v28 = v27;
    if ( v27 < 0 )
      return 0xFFFFFFFFLL;
    v43 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
    if ( v43 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14) < 0 )
      return 0xFFFFFFFFLL;
    v44 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v44 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) < 0 )
      return 0xFFFFFFFFLL;
    v40 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 21);
    if ( v40 < 0 )
      return 0xFFFFFFFFLL;
    v42 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    if ( v42 < 0 )
      return 0xFFFFFFFFLL;
    v29 = *(unsigned int *)(a1 + 44);
    *(_DWORD *)(a1 + 44) = v29 + 1;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v28)
              + 8) = v29;
    v30 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v28)
                    + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v43)
              + 8) = v30;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v44)
              + 8) = v42 + 1;
    v31 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v28)
                    + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v40)
              + 8) = v31;
    *a3 = 0;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v13 == 18 || v13 == 9 )
        goto LABEL_38;
    }
    else if ( v13 == 9 )
    {
LABEL_42:
      *a2 += 2LL;
      v32 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 26);
      v33 = v32;
      if ( v32 < 0 )
        return 0xFFFFFFFFLL;
      v34 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
      v35 = v34;
      if ( v34 < 0 )
        return 0xFFFFFFFFLL;
      v36 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v28)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v33)
                + 8) = v36;
      v37 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v28)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v35)
                + 8) = v37;
      if ( v13 != 11 )
      {
        v38 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
        if ( v38 < 0 )
          return 0xFFFFFFFFLL;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v38)
                  + 8) = v28;
      }
      v39 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v42)
                + 8) = v39;
      if ( v13 == 9 )
        LODWORD(v28) = v10;
      return (unsigned int)v28;
    }
    *a3 = 1;
    goto LABEL_42;
  }
  v20 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v21 = v20;
  if ( v20 < 0 )
    return 0xFFFFFFFFLL;
  *a3 = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  v23 = result;
  if ( (int)result < 0 )
    return result;
  if ( *a3 && (v13 == 19 || v13 == 10) )
  {
LABEL_38:
    *(_DWORD *)a1 = 9;
    return 0xFFFFFFFFLL;
  }
  *a3 = 1;
  v24 = 2LL;
  do
  {
    *a2 += 2LL;
    --v24;
  }
  while ( v24 );
  if ( v13 != 19 && v13 != 10 )
  {
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v21)
              + 8) = v23 + 1;
    return (unsigned int)v21;
  }
  v25 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
  v26 = v25;
  if ( v25 < 0 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v21)
            + 8) = v25 + 1;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v26)
            + 8) = v21;
  if ( v13 != 10 )
    return (unsigned int)v21;
  return v10;
}
