/*
 * XREFs of _anonymous_namespace_::ScaleDialogTemplate_0 @ 0x180379F30
 * Callers:
 *     _anonymous_namespace_::TextScaleDialogTemplate_0 @ 0x18037A4D4 (_anonymous_namespace_--TextScaleDialogTemplate_0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::details::GetDialogFont @ 0x1802B6284 (_anonymous_namespace_--details--GetDialogFont.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_0 @ 0x180378C68 (_anonymous_namespace_--details--GetDialogTemplate_0.c)
 */

__int64 __fastcall anonymous_namespace_::ScaleDialogTemplate_0(HMODULE a1, void *a2, int a3, char **a4)
{
  int DialogTemplate_0; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdx
  char *DialogFont; // rax
  int v11; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DialogTemplate_0 = anonymous_namespace_::details::GetDialogTemplate_0(a1, a2, a4);
  if ( DialogTemplate_0 < 0 )
  {
    v7 = 155LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
      (const char *)(unsigned int)DialogTemplate_0);
    return (unsigned int)DialogTemplate_0;
  }
  if ( !*a4 )
  {
    v9 = 112LL;
LABEL_10:
    DialogTemplate_0 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
      (const char *)0x80070057LL);
    v7 = 156LL;
    goto LABEL_3;
  }
  DialogFont = anonymous_namespace_::details::GetDialogFont(*a4);
  if ( !DialogFont )
  {
    v9 = 115LL;
    goto LABEL_10;
  }
  v11 = *(__int16 *)DialogFont;
  if ( v11 == 0x7FFF )
  {
    v9 = 120LL;
    goto LABEL_10;
  }
  *(_WORD *)DialogFont = MulDiv(v11, a3, 100);
  return 0LL;
}
