/*
 * XREFs of ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x18033FC3C
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803404C0 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x18033E320 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x18033E34C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x18033F714 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(__int64 a1, unsigned __int16 **a2, int a3)
{
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int64 v7; // r15
  _QWORD *v8; // r14
  unsigned __int16 *v9; // rax
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // bp
  int v12; // eax
  unsigned __int64 v13; // r13
  int v14; // eax
  __int64 v16; // rbx
  int v17; // [rsp+60h] [rbp+18h]

  v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, (unsigned int)(a3 != 0) + 7);
  v7 = v5;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  v8 = (_QWORD *)(a1 + 8);
  while ( 1 )
  {
    v9 = *a2;
    if ( !**a2 )
      break;
    v8 = (_QWORD *)(a1 + 8);
    if ( *v9 == 93 )
      break;
    if ( *v9 == 92 && (++v9, *a2 = v9, *v9 == 116) )
      v10 = 9;
    else
      v10 = *v9;
    *a2 = v9 + 1;
    if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v6, a2, 45) )
    {
      v11 = **a2;
      if ( !v11 || v11 == 93 )
      {
        v14 = 4;
        goto LABEL_19;
      }
      ++*a2;
      if ( v11 < v10 )
      {
        v14 = 8;
LABEL_19:
        *(_DWORD *)a1 = v14;
        return 0xFFFFFFFFLL;
      }
    }
    else
    {
      v11 = v10;
    }
    v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    v13 = v12;
    if ( v12 < 0 )
      return 0xFFFFFFFFLL;
    v17 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    if ( v17 < 0 )
      return 0xFFFFFFFFLL;
    v8 = (_QWORD *)(a1 + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v13)
              + 8) = v10;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v17)
              + 8) = v11;
  }
  v16 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v8,
                v7)
            + 8) = v16;
  return (unsigned int)v7;
}
