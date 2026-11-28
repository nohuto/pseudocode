/*
 * XREFs of ?get_FolderSuggestions@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180358A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_FolderSuggestions(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**(_QWORD **)(a1 + 240) + 24LL))(
         *(_QWORD *)(a1 + 240),
         &GUID_6a8c9209_6392_5b08_aee9_f2add7decc49,
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x75,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
