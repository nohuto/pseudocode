/*
 * XREFs of ?_CallSetSecondSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z @ 0x1803B2C00
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x1803B6990 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall _CallSetSecondSuggestionsBatch(struct ISearchTypeAheadEventsSink *a1, struct IObjectCollection *a2)
{
  (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *, struct IObjectCollection *))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2);
}
