/*
 * XREFs of ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F46C
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F7A0 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x18033D600 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x18033D62C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x18033E9F4 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F710 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // eax
  unsigned __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rcx

  v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v7 = v6;
  if ( v6 < 0 || (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17) < 0 )
    return 0xFFFFFFFFLL;
  v8 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a1, a2, a3);
  if ( v8 < 0 )
  {
    if ( *(_DWORD *)a1 )
      return 0xFFFFFFFFLL;
    if ( *(_WORD *)*a2 != 41 )
    {
LABEL_8:
      *(_DWORD *)a1 = 3;
      return 0xFFFFFFFFLL;
    }
    v8 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    if ( v8 < 0 )
      return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v7)
            + 8) = (unsigned int)v8;
  if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v9, a2, 41) )
    goto LABEL_8;
  return (unsigned int)v7;
}
