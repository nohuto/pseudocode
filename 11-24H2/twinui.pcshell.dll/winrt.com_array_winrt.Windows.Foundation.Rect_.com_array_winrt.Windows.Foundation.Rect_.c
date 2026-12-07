/*
 * XREFs of ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URect@Foundation@Windows@winrt@@@std@@@std@@@std@@X@?$com_array@URect@Foundation@Windows@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URect@Foundation@Windows@winrt@@@std@@@std@@@std@@0@Z
 * Callers:
 *     ?SetSuppressionRegions@TouchGestureProcessor@@QEAAXAEBV?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@@Z
 *     ?UpdateSuppressionRegions@TouchGestureComponent@@AEAAXXZ
 * Callees:
 *     ?alloc@?$com_array@URect@Foundation@Windows@winrt@@@winrt@@AEAAXI@Z
 *     memmove_0
 */

__int64 __fastcall winrt::com_array<winrt::Windows::Foundation::Rect>::com_array<winrt::Windows::Foundation::Rect>(
        __int64 a1,
        const void *a2,
        __int64 a3)
{
  size_t v4; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  v4 = a3 - (_QWORD)a2;
  winrt::com_array<winrt::Windows::Foundation::Rect>::alloc(a1, (a3 - (__int64)a2) >> 4);
  memmove_0(*(void **)a1, a2, v4);
  return a1;
}
