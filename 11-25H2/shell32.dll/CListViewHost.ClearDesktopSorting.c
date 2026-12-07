/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        900LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
    }
    *((_BYTE *)this + 1060) = 0;
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      890LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
