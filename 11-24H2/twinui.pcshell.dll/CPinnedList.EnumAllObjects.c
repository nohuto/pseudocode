/*
 * XREFs of ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callees:
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumAllObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  CPinnedListEnum *v4; // rax
  CPinnedListEnum *v5; // rdi
  unsigned int v6; // ebx
  HRESULT v7; // eax
  _OWORD *v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v9 = operator new(56LL);
  *v9 = 0LL;
  v9[1] = 0LL;
  v9[2] = 0LL;
  *((_QWORD *)v9 + 6) = 0LL;
  v4 = (CPinnedListEnum *)CPinnedListEnum::CPinnedListEnum((__int64)v9, (__int64)this, 7);
  v5 = v4;
  if ( v4 )
  {
    v7 = QISearch(v4, &pqit, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2017LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v7);
    }
    CPinnedListEnum::Release(v5);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2016LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)0x8007000ELL);
  }
  return v6;
}
