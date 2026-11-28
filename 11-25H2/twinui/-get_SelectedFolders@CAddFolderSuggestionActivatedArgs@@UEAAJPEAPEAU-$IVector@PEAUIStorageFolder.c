/*
 * XREFs of ?get_SelectedFolders@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAU?$IVector@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180358B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_SelectedFolders(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**(_QWORD **)(a1 + 256) + 24LL))(
         *(_QWORD *)(a1 + 256),
         &GUID_ad736464_7886_5872_88e3_395643c94759,
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
