/*
 * XREFs of ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F534
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F7A0 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x18033D600 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x18033D62C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?AddMemInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x18033D690 (-AddMemInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F7A0 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // r15
  int v7; // eax
  unsigned __int64 v8; // r14
  int v9; // eax
  unsigned __int64 v10; // rbp
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // rbp
  __int64 v14; // rbx
  __int64 result; // rax
  int v16; // eax
  unsigned __int64 v17; // rbp
  __int64 v18; // rbx
  int v19; // eax
  unsigned __int64 v20; // rbp
  __int64 v21; // rbx
  int v22; // ebx
  int v23; // [rsp+20h] [rbp-38h]
  int v24; // [rsp+78h] [rbp+20h]

  v6 = (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(a1, 22);
  v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(a1, 23);
  v7 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v8 = v7;
  if ( v7 < 0 )
    return 0xFFFFFFFFLL;
  v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 24);
  v10 = v9;
  if ( v9 < 0 )
    return 0xFFFFFFFFLL;
  v11 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v6)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v10)
            + 8) = v11;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 25);
  v13 = v12;
  if ( v12 < 0 )
    return 0xFFFFFFFFLL;
  v14 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v24)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v13)
            + 8) = v14;
  v23 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
  if ( v23 < 0 )
    return 0xFFFFFFFFLL;
  LODWORD(result) = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result < 0 )
    return (unsigned int)result;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v8)
            + 8) = (int)result;
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 24);
  v17 = v16;
  if ( v16 < 0 )
    return 0xFFFFFFFFLL;
  v18 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v6)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v17)
            + 8) = v18;
  v19 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 25);
  v20 = v19;
  if ( v19 < 0 )
    return 0xFFFFFFFFLL;
  v21 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v24)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v20)
            + 8) = v21;
  v22 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17);
  if ( v22 < 0 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v23)
            + 8) = v22 + 1;
  return (unsigned int)v6;
}
