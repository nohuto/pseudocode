/*
 * XREFs of ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z
 * Callers:
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall SimpleList<IconGridItemWorker>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SimpleList<IconGridItemWorker>::Clear((__int64)a1);
  v4 = CoTaskMemAlloc(8 * a2);
  *a1 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 8 * a2);
    v6 = 0LL;
    a1[1] = a2;
    a1[2] = a2;
    while ( v6 < a2 )
    {
      v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        v7[1] = 0LL;
        *((_DWORD *)v7 + 4) = 0;
        v7[3] = 0LL;
        *((_DWORD *)v7 + 8) = 0;
        *v7 = &IconGridItemWorker::`vftable';
      }
      else
      {
        v8 = 0LL;
      }
      *(_QWORD *)(*a1 + 8 * v6) = v8;
      if ( !*(_QWORD *)(*a1 + 8 * v6) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          72LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL);
        SimpleList<IconGridItemWorker>::Clear((__int64)a1);
        return 2147942414LL;
      }
      ++v6;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
