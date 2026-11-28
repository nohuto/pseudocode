/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x180227100
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801B4A44 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180472DF0 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800AB174 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ClearDesktopSorting(CListViewHost *this)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *(_BYTE *)(v2 + 1060) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1048) + 88LL))(*(_QWORD *)(v2 + 1048), 0LL);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x384,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
    *((_BYTE *)this + 1060) = 0;
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37A,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
