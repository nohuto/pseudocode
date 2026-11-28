/*
 * XREFs of ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1800BBA90
 * Callers:
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180466DB0 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800BB250 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800BBBAC (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetDPIForPoint(CListViewHost *this, const struct tagPOINT *a2, int *a3)
{
  int WorkAreasWithDPI; // ebx
  void *v6; // rcx
  void *v7; // rcx
  void *v9; // rcx
  unsigned __int64 v10; // rax
  void *v11; // rcx
  bool v12; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v15; // [rsp+38h] [rbp-28h] BYREF
  char v16; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 96;
  v13 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v15 = 0LL;
  v16 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v13, &v15);
  if ( v16 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v15;
    if ( v6 )
      CZeroInitNew::operator delete(v6);
  }
  if ( WorkAreasWithDPI >= 0 )
  {
    v10 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, v13, a2, &v12);
    v11 = lpMem;
    *a3 = *((_DWORD *)lpMem + 5 * v10 + 4);
    lpMem = 0LL;
    if ( v11 )
      CZeroInitNew::operator delete(v11);
    return 0LL;
  }
  else if ( WorkAreasWithDPI == -2147024875 )
  {
    v7 = lpMem;
    lpMem = 0LL;
    if ( v7 )
      CZeroInitNew::operator delete(v7);
    return 2147942421LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x390,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    v9 = lpMem;
    lpMem = 0LL;
    if ( v9 )
      CZeroInitNew::operator delete(v9);
    return (unsigned int)WorkAreasWithDPI;
  }
}
