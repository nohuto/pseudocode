/*
 * XREFs of ?Add@?$SimpleList@VDesktopData@@@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1805A33A4
 * Callers:
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1805A3498 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SimpleList<DesktopData>::Add(void **a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  char *v5; // rdx
  void *v6; // rcx
  void *v7; // rdx
  LPVOID v8; // rax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DesktopData::`vftable';
    v4[2] = 0LL;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v4[9] = 0LL;
    *((_DWORD *)v4 + 20) = 0;
    *((_BYTE *)v4 + 84) = 0;
    v4[11] = 0LL;
    *((_DWORD *)v4 + 24) = 0;
    *((_BYTE *)v4 + 100) = 0;
    *a2 = v4;
    v5 = (char *)a1[2];
    if ( a1[1] != v5
      || (v6 = *a1, v7 = v5 + 1, a1[2] = v7, v8 = CoTaskMemRealloc(v6, 8LL * (_QWORD)v7), (*a1 = v8) != 0LL) )
    {
      *((_QWORD *)*a1 + (_QWORD)a1[1]) = *a2;
      a1[1] = (char *)a1[1] + 1;
      return 0LL;
    }
    v9 = 46LL;
  }
  else
  {
    *a2 = 0LL;
    v9 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
