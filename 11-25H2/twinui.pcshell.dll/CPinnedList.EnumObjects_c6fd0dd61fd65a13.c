/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z
 * Callers:
 *     ?EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z
 * Callees:
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  CPinnedListEnum *v4; // rax
  CPinnedListEnum *v5; // rbx
  HRESULT v7; // eax
  unsigned __int32 v8; // edi
  _OWORD *v9; // [rsp+20h] [rbp-28h]
  void *that; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  that = 0LL;
  v9 = operator new(56LL);
  *v9 = 0LL;
  v9[1] = 0LL;
  v9[2] = 0LL;
  *((_QWORD *)v9 + 6) = 0LL;
  v4 = (CPinnedListEnum *)CPinnedListEnum::CPinnedListEnum((__int64)v9, (__int64)this - 16, 0);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach((CPinnedListEnum **)&that, v4);
  v5 = (CPinnedListEnum *)that;
  if ( that )
  {
    v7 = QISearch(that, &pqit, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1982LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v7);
    }
    CPinnedListEnum::Release(v5);
    return v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1981LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
