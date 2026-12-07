/*
 * XREFs of ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolderItem::Verbs(CFolderItem *this, struct FolderItemVerbs **a2)
{
  int SafeForScripting; // ebx
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8
  struct IContextMenu *v8; // [rsp+40h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
  {
    return 2147549183LL;
  }
  SafeForScripting = CFolderItem::_SecurityCheck(this);
  if ( SafeForScripting >= 0 )
  {
    v8 = 0LL;
    SafeForScripting = 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, char *, GUID *, _QWORD, struct IContextMenu **))(**(_QWORD **)(*((_QWORD *)this + 11) + 104LL) + 80LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
           *(_QWORD *)(*((_QWORD *)this + 11) + 144LL),
           1LL,
           (char *)this + 96,
           &GUID_000214e4_0000_0000_c000_000000000046,
           0LL,
           &v8) >= 0 )
    {
      SafeForScripting = CFolderItemVerbs_Create(v8, a2);
      if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
      {
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2, v6, v7);
        if ( SafeForScripting >= 0 )
        {
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(*((_QWORD *)this + 11) + 88LL));
        }
      }
      ((void (__fastcall *)(struct IContextMenu *))v8->lpVtbl->Release)(v8);
    }
  }
  return (unsigned int)SafeForScripting;
}
