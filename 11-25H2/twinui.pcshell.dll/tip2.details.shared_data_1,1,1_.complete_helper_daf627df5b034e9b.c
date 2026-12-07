/*
 * XREFs of ?complete_helper@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 * Callers:
 *     ?complete_without_lock@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 * Callees:
 *     ?complete_helper@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<1,1,1>::complete_helper(__int64 a1)
{
  *(_DWORD *)(a1 + 64) |= 0x300u;
  if ( *(_QWORD *)(a1 + 240) )
  {
    tip2::details::shared_data<1,1,1>::complete_helper(a1, 2u);
  }
}
