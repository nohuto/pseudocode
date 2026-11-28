/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180135840
 * Callers:
 *     ?EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18040DE60 (-EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180135910 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x180135958 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  LPVOID v4; // rax
  void *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = operator new(0x38uLL);
  if ( v4 )
    v5 = (void *)CPinnedListEnum::CPinnedListEnum(v4, (char *)this - 16, 0LL);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_18061FF70, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v7 = v6;
    if ( v6 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5CD,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v6);
    CPinnedListEnum::Release((CPinnedListEnum *)v5);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CC,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
