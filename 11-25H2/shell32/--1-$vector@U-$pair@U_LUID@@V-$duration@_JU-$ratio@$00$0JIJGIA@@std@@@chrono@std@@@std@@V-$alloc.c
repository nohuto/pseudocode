/*
 * XREFs of ??1?$vector@U?$pair@U_LUID@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@std@@V?$allocator@U?$pair@U_LUID@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@std@@@2@@std@@QEAA@XZ @ 0x1805000E0
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$4 @ 0x180600D75 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::pair<_LUID,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::~vector<std::pair<_LUID,std::chrono::duration<__int64,std::ratio<1,10000000>>>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
