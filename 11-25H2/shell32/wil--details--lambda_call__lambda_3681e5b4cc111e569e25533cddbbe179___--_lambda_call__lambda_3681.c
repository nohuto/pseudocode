/*
 * XREFs of wil::details::lambda_call__lambda_3681e5b4cc111e569e25533cddbbe179___::_lambda_call__lambda_3681e5b4cc111e569e25533cddbbe179___ @ 0x18028B734
 * Callers:
 *     _CDragDropHelper::DrawEffectTooltipGlyph_::_1_::dtor$2 @ 0x18060417F (_CDragDropHelper--DrawEffectTooltipGlyph_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_3681e5b4cc111e569e25533cddbbe179___::_lambda_call__lambda_3681e5b4cc111e569e25533cddbbe179___(
        __int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( !SetBkMode(*(HDC *)(*(_QWORD *)a1 + 120LL), **(_DWORD **)(a1 + 8)) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x998,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)0x80004005LL);
  }
}
