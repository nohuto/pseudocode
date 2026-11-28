/*
 * XREFs of ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x1801CAD3C
 * Callers:
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801AE588 (-Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801C1458 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x1801CAC30 (--1CDetailsContainer@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall element_cast<CDUISizerElement>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CDUISizerElement::Class) )
    {
      return a1;
    }
  }
  return v1;
}
