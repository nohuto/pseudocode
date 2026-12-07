/*
 * XREFs of ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall WorkAreasToLVWorkAreaWithDPI(
        const struct WorkAreaWithDPI *a1,
        unsigned __int64 a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  unsigned __int64 v3; // rsi
  SIZE_T v6; // rbp
  struct tagLVWORKAREAWITHDPI *v7; // rax
  struct tagLVWORKAREAWITHDPI *v8; // rbx
  struct tagLVWORKAREAWITHDPI *v9; // rcx
  __int128 v10; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v3 = a2;
  v6 = 20 * a2;
  if ( !is_mul_ok(a2, 0x14uLL) )
  {
    v6 = -1LL;
  }
  v7 = (struct tagLVWORKAREAWITHDPI *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, v6);
    if ( v3 )
    {
      v9 = v8;
      do
      {
        v10 = *(_OWORD *)a1;
        a1 = (const struct WorkAreaWithDPI *)((char *)a1 + 24);
        *(_OWORD *)v9 = v10;
        *((_DWORD *)v9 + 4) = *((_DWORD *)a1 - 2);
        v9 = (struct tagLVWORKAREAWITHDPI *)((char *)v9 + 20);
        --v3;
      }
      while ( v3 );
    }
    *a3 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
