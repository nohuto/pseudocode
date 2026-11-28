/*
 * XREFs of ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F8A4
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F8A4 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180340430 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x18033E320 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x18033E34C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x18033F714 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033F8A4 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18033FD98 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x180340954 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(__int64 a1, __int64 *a2, _BYTE *a3)
{
  __int64 v6; // r14
  int v7; // r15d
  int v8; // r12d
  int v9; // r13d
  int v10; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+20h] [rbp-48h]
  char v17; // [rsp+70h] [rbp+8h] BYREF
  int v18; // [rsp+78h] [rbp+10h]
  int v19; // [rsp+88h] [rbp+20h]

  v15 = *a2;
  v6 = *(int *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = *(_DWORD *)(a1 + 44);
  v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14);
  if ( v9 >= 0 )
  {
    v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v10 >= 0 )
    {
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v10)
                + 8) = v9 + 4;
      if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) >= 0 )
      {
        v19 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
        if ( v19 >= 0 )
        {
          v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(a1, a2, a3);
          if ( v18 >= 0 )
          {
            v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
            if ( v18 >= 0 )
            {
              v12 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v19);
              v13 = (unsigned int)(v18 + 1);
              *(_QWORD *)(v12 + 8) = (int)v13;
              if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v13, a2, 124) )
              {
                ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                  a1 + 8,
                  v6);
                *(_DWORD *)(a1 + 40) = v7;
                *(_DWORD *)(a1 + 44) = v8;
                *a2 = v15;
                return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(a1, a2, a3);
              }
              v17 = 0;
              v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(a1, a2, &v17);
              v14 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v18)
                        + 8) = v14;
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v19)
                        + 8) = v16;
              if ( v16 >= 0 )
              {
                *a3 |= v17;
                return (unsigned int)v9;
              }
              if ( !*(_DWORD *)a1 )
              {
                ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                  a1 + 8,
                  v6);
                *(_DWORD *)(a1 + 40) = v7;
                *(_DWORD *)(a1 + 44) = v8;
                return (unsigned int)v16;
              }
            }
          }
          else if ( !*(_DWORD *)a1 )
          {
            ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
              a1 + 8,
              v6);
            *(_DWORD *)(a1 + 40) = v7;
            *(_DWORD *)(a1 + 44) = v8;
            return (unsigned int)v18;
          }
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}
