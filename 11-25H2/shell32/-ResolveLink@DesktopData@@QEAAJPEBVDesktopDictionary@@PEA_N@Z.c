/*
 * XREFs of ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180033E38
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180033920 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180035CA4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateIndex@?$SimpleList@VDesktopData@@@@QEBAJ_K@Z @ 0x1800AC290 (-ValidateIndex@-$SimpleList@VDesktopData@@@@QEBAJ_K@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1801172BC (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1805B9E04 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::ResolveLink(DesktopData *this, const struct DesktopDictionary *a2, bool *a3)
{
  const WCHAR *v4; // r13
  unsigned __int64 v7; // r14
  __int64 *v8; // rbx
  char v9; // r15
  unsigned __int64 i; // rdi
  DesktopData *v11; // rcx
  int ShouldSerialize; // ebx
  __int64 v13; // rdx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rax
  DesktopData *v18; // rdi
  int v19; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR lpString1; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 2);
  if ( !v4 )
    return 0LL;
  v7 = 0LL;
  v8 = (__int64 *)((char *)a2 + 48);
  v9 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)a2 + 7) )
      goto LABEL_15;
    v8 = (__int64 *)((char *)a2 + 48);
    v11 = *(DesktopData **)(*((_QWORD *)a2 + 6) + 8 * i);
    if ( this != v11 )
    {
      if ( *((_QWORD *)v11 + 5) )
        break;
    }
LABEL_10:
    ;
  }
  DesktopData::GetDesktopKey(v11, &lpString1);
  if ( !lpString1 )
  {
    ShouldSerialize = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x8007000ELL,
      v19);
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
    v13 = 595LL;
    goto LABEL_14;
  }
  if ( lstrcmpW(lpString1, v4) )
  {
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
    goto LABEL_10;
  }
  v9 = 1;
  v7 = i;
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
LABEL_15:
  if ( !v9 )
    goto LABEL_25;
  v15 = SimpleList<DesktopData>::ValidateIndex(v8, v7);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)(unsigned int)v15,
      v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v16,
      v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x257,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v16,
      v19);
    return v16;
  }
  else
  {
    v17 = *v8;
    LOBYTE(v19) = 0;
    v18 = *(DesktopData **)(v17 + 8 * v7);
    ShouldSerialize = DesktopData::ShouldSerialize(v18, (bool *)&v19);
    if ( ShouldSerialize < 0 )
    {
      v13 = 601LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)ShouldSerialize,
        v19);
      return (unsigned int)ShouldSerialize;
    }
    if ( (_BYTE)v19 )
    {
      *((_QWORD *)this + 11) = v18;
      return 0LL;
    }
LABEL_25:
    OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
    ShouldSerialize = DesktopData::UnLink(this);
    if ( ShouldSerialize < 0 )
    {
      v13 = 625LL;
      goto LABEL_14;
    }
    *a3 = 1;
    return 0LL;
  }
}
