/*
 * XREFs of ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetThreadUndoManager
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
