/*
 * XREFs of ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(unsigned int *a1, wchar_t *a2, unsigned int a3)
{
  wchar_t *v7; // rdi
  __int64 v8; // rax
  size_t v9; // rbp
  ATL::Checked *v10; // rax
  errno_t v11; // eax
  int v12; // eax
  unsigned __int64 v13; // rbp
  char v14; // [rsp+58h] [rbp+10h] BYREF
  wchar_t *v15; // [rsp+68h] [rbp+20h] BYREF

  if ( !a2 )
  {
    return 10LL;
  }
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
    (__int64)(a1 + 2),
    0LL);
  *((_QWORD *)a1 + 5) = 0LL;
  *a1 = 0;
  a1[12] = a3;
  v7 = a2;
  if ( !a3 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a2[v8] );
    v9 = 2 * (int)v8 + 2;
    v10 = (ATL::Checked *)malloc(v9);
    v7 = (wchar_t *)v10;
    if ( !v10 )
    {
      return 1LL;
    }
    ATL::Checked::memcpy_s(v10, (void *)v9, a2, (void *)v9);
    v11 = _wcslwr_s(v7, (int)(v9 >> 1));
    ATL::AtlCrtErrorCheck(v11);
  }
  v15 = v7;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 16);
  v13 = v12;
  if ( v12 < 0 )
  {
    return 1LL;
  }
  if ( *v15 != 94 )
  {
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 29) >= 0 )
    {
      goto LABEL_13;
    }
    return 1LL;
  }
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 28) < 0 )
  {
    return 1LL;
  }
  ++v15;
LABEL_13:
  v14 = 1;
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a1, &v15, &v14);
  if ( !*a1 )
  {
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)a1 + 1,
                  v13)
              + 8) = 2LL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 30) < 0 )
    {
      return 1LL;
    }
  }
  if ( v7 != a2 )
  {
    free(v7);
  }
  return *a1;
}
