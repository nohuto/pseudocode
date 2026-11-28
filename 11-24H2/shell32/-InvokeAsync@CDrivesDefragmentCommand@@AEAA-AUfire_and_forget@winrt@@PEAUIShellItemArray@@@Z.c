/*
 * XREFs of ?InvokeAsync@CDrivesDefragmentCommand@@AEAA?AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z @ 0x18030A898
 * Callers:
 *     ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030A430 (-Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     CDrivesDefragmentCommand::InvokeAsync$_InitCoro$2 @ 0x18030A4EC (CDrivesDefragmentCommand--InvokeAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall CDrivesDefragmentCommand::InvokeAsync(__int64 a1, _BYTE *a2, __int64 a3)
{
  char *v6; // rax
  int v8; // [rsp+C8h] [rbp+10h] BYREF

  v6 = (char *)operator new(0x80uLL);
  v8 = 0;
  CDrivesDefragmentCommand::InvokeAsync__InitCoro_2(&v8, v6, a2, a3, a1);
  return a2;
}
