/*
 * XREFs of CFSFolderCallback_Create
 * Callers:
 *     SHELL32_CFSFolderCallback_Create
 * Callees:
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderCallback_Create(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  __int64 (__fastcall *v4)(_QWORD, GUID *, struct IFSFolderPriv **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  CFSFolderViewCB *v7; // rax
  CFSFolderViewCB *v8; // rax
  struct IFSFolderPriv *v9; // rcx
  struct IFSFolderPriv *v11; // rcx
  struct IFSFolderPriv *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v12 = 0LL;
  v4 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v5 = v4(a1, &GUID_127f6acb_7e78_4368_83a4_ed1de72baca6, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      414LL,
      (__int64)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v5);
    v11 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(struct IFSFolderPriv *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v6;
  }
  v7 = (CFSFolderViewCB *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    *a2 = 0LL;
LABEL_4:
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 417LL, (__int64)"shell\\shell32\\fstree.cpp", (const char *)0x8007000ELL);
    v9 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(struct IFSFolderPriv *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v6;
  }
  v8 = CFSFolderViewCB::CFSFolderViewCB(v7, v12);
  *a2 = v8;
  if ( !v8 )
  {
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return 0LL;
}
