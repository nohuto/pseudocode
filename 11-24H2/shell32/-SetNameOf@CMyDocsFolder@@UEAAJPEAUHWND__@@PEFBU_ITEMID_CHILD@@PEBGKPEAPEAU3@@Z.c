/*
 * XREFs of ?SetNameOf@CMyDocsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1803ADDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18022D544 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::SetNameOf(
        CMyDocsFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int Folder; // r10d

  Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
  if ( Folder < 0 )
  {
    if ( a6 )
      *a6 = 0LL;
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, struct _ITEMID_CHILD **))(**((_QWORD **)this + 4) + 96LL))(
                           *((_QWORD *)this + 4),
                           a2,
                           a3,
                           a4,
                           a5,
                           a6);
  }
  return (unsigned int)Folder;
}
