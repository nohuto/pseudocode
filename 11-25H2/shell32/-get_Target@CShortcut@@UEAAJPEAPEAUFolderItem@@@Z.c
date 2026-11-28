/*
 * XREFs of ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180565190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18055F2B4 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805637C0 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShortcut::get_Target(CShortcut *this, struct FolderItem **a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8
  struct _ITEMIDLIST_ABSOLUTE *v8; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  v5 = *((_QWORD *)this + 10);
  v8 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v5 + 32LL))(v5, &v8) )
    return 2147500037LL;
  result = CFolderItem_CreateFromIDList(0LL, (const ITEMIDLIST *)v8, a2);
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this + 4) )
      return MakeSafeForScripting((struct IUnknown **)a2, v6, v7);
  }
  return result;
}
