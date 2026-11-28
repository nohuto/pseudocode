/*
 * XREFs of _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator() @ 0x180472BA0
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18017908C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800AB4D0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801182B4 (--1-$out_param_t@V-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORK.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___ @ 0x180471124 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c__.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator()(CListViewHost **a1)
{
  CListViewHost *v1; // rdi
  int WorkAreasWithDPI; // ebx
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  void *v7; // rcx
  unsigned __int64 v8[2]; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h] BYREF
  struct tagLVWORKAREAWITHDPI *v10; // [rsp+38h] [rbp-28h] BYREF
  char v11; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[0] = 0LL;
  lpMem = 0LL;
  v1 = *a1;
  p_lpMem = &lpMem;
  v10 = 0LL;
  v11 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v1, v8, &v10);
  wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>((__int64)&p_lpMem);
  if ( WorkAreasWithDPI < 0 )
  {
    v7 = lpMem;
    lpMem = 0LL;
    if ( v7 )
      CZeroInitNew::operator delete(v7);
    return 0LL;
  }
  else
  {
    v8[0] = (unsigned __int64)v1;
    v8[1] = (unsigned __int64)&lpMem;
    v3 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___(
           v1,
           (__int64)v8);
    v4 = v3;
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11C4,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v3);
    v5 = lpMem;
    lpMem = 0LL;
    if ( v5 )
      CZeroInitNew::operator delete(v5);
    return v4;
  }
}
