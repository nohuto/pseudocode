/*
 * XREFs of ?Create@CKst@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CGlobalInputManager@@UEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@VCKst@@U?$default_delete@VCKst@@@std@@@std@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CKst::Create(struct CComposition *a1, struct CKst **a2)
{
  struct CKst *v4; // rax
  struct CKst *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CKst *v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (struct CKst *)MIDL_user_allocate(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *(_QWORD *)v4 = &CKst::`vftable';
    *((_QWORD *)v4 + 6) = a1;
    v10 = v4;
    v6 = ((__int64 (__fastcall *)(struct CKst *))CKst::`vftable')(v4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v7 = 0;
      *a2 = v5;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        22LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
        (const char *)(unsigned int)v6);
    }
    std::unique_ptr<CKst>::~unique_ptr<CKst>(&v10);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      20LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
