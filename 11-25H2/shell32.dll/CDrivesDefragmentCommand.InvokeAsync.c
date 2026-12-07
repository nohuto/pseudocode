/*
 * XREFs of ?InvokeAsync@CDrivesDefragmentCommand@@AEAA?AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CDrivesDefragmentCommand::InvokeAsync$_InitCoro$2
 */

_BYTE *__fastcall CDrivesDefragmentCommand::InvokeAsync(__int64 a1, _BYTE *a2, __int64 a3)
{
  LPVOID v6; // rax
  int v8; // [rsp+C8h] [rbp+10h] BYREF

  v6 = operator new(0x80uLL);
  v8 = 0;
  CDrivesDefragmentCommand::InvokeAsync__InitCoro_2(&v8, (__int64)v6, a2, a3, a1);
  return a2;
}
