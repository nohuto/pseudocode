/*
 * XREFs of ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800DBB8C
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1805A3570 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180053490 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateIndex@?$SimpleList@VDesktopData@@@@QEBAJ_K@Z @ 0x1800DBD00 (-ValidateIndex@-$SimpleList@VDesktopData@@@@QEBAJ_K@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800DC4B0 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x180222258 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopDictionary::ReadDesktops(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 i; // rbx
  int v8; // eax
  unsigned int v9; // edi
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>(&v12);
  if ( v4 < 0 )
  {
    v5 = 189LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x100 )
    return 2147942487LL;
  v4 = SimpleList<DesktopData>::Alloc((char *)this + 48);
  if ( v4 < 0 )
  {
    v5 = 191LL;
    goto LABEL_3;
  }
  for ( i = 0LL; i < v12; ++i )
  {
    v8 = SimpleList<DesktopData>::ValidateIndex((char *)this + 48, i);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)(unsigned int)v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v9);
      v11 = 195LL;
      goto LABEL_15;
    }
    v10 = *(_QWORD **)(*((_QWORD *)this + 6) + 8 * i);
    v10[1] = this;
    v9 = (*(__int64 (__fastcall **)(_QWORD *, struct IStream *))(*v10 + 8LL))(v10, a2);
    if ( (v9 & 0x80000000) != 0 )
    {
      v11 = 199LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v9);
      return v9;
    }
  }
  v4 = DesktopDictionary::Purge(this, 0LL, 0LL);
  if ( v4 < 0 )
  {
    v5 = 201LL;
    goto LABEL_3;
  }
  return 0LL;
}
