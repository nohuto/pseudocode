/*
 * XREFs of wil::details::lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___::_lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___ @ 0x18022D6E0
 * Callers:
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$1 @ 0x18060A630 (_CDesktopBrowser--CreateSavedWindowsRestoreTabs_--_1_--dtor$1.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___::_lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___(
        __int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    tip2::details::shared_data<0,0,0>::complete_without_lock(*(_QWORD *)(v1 + 56) + 8LL);
  }
}
