/*
 * XREFs of ??$_Emplace_one_at_back@URect@Foundation@Windows@winrt@@@?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@AEAAAEAURect@Foundation@Windows@winrt@@$$QEAU2345@@Z
 * Callers:
 *     ?GetSuppressedDisplayRects@TouchGestureComponent@@AEAA?AV?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@XZ
 *     ?UpdateSuppressionRegions@TouchGestureComponent@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@URect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAPEAURect@Foundation@Windows@@QEAU234@$$QEAU234@@Z
 */

char *__fastcall std::vector<winrt::Windows::Foundation::Rect>::_Emplace_one_at_back<winrt::Windows::Foundation::Rect>(
        __int64 a1,
        _OWORD *a2)
{
  _BYTE *v3; // rdx
  char *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<Windows::Foundation::Rect>::_Emplace_reallocate<Windows::Foundation::Rect>(
             (const void **)a1,
             v3,
             a2);
  }
  *(_OWORD *)v3 = *a2;
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 16;
  return result;
}
