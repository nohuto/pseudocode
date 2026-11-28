/*
 * XREFs of ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022A2D8
 * Callers:
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18015DA40 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x18006B5C0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FOUndo_FileReallyDeleted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( (int)SHGetThreadUndoManager(&ppv, 0) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
