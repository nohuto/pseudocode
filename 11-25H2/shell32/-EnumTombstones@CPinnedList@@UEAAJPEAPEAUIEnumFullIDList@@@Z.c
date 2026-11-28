/*
 * XREFs of ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180134FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x180135958 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::EnumTombstones(CPinnedList *this, struct IEnumFullIDList **a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  LPVOID v11; // [rsp+40h] [rbp+18h]

  *a2 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x38uLL);
  v11 = v4;
  if ( v4 )
    v5 = CPinnedListEnum::CPinnedListEnum(v4, (char *)this - 32, 1LL);
  else
    v5 = 0LL;
  v10 = v5;
  if ( v5 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IEnumFullIDList **))v5)(
           v5,
           &GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
           a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86F,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86E,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return 2147942414LL;
  }
}
