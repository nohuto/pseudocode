/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180033920
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18002DC08 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800AC11C (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800B7CA4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180033E38 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180035CA4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180117080 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v5; // r12
  char v6; // r14
  unsigned __int64 v7; // rsi
  LPVOID *DesktopKey; // rax
  char v9; // bl
  void *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  char v13; // r14
  unsigned __int64 i; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-30h] BYREF
  void *v20; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v21; // [rsp+30h] [rbp-20h] BYREF
  struct DesktopData *v22; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v22 = a2;
  v5 = 0LL;
  LODWORD(pv) = 0;
  if ( a2 && a3 )
  {
    v6 = 1;
    v7 = 0LL;
  }
  else
  {
    v7 = 0LL;
    v6 = 0;
    if ( !a3 )
      goto LABEL_43;
  }
  *a3 = 0LL;
  if ( v6 )
  {
    DesktopKey = (LPVOID *)DesktopData::GetDesktopKey(a2, &v21);
    v9 = 1;
    v10 = *DesktopKey;
    goto LABEL_7;
  }
LABEL_43:
  DesktopKey = &pv;
  v9 = 2;
  v10 = 0LL;
LABEL_7:
  v20 = v10;
  *DesktopKey = 0LL;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  }
  if ( (v9 & 1) != 0 && v21 )
    CoTaskMemFree(v21);
  while ( 2 )
  {
    LOBYTE(v19) = 0;
    while ( v5 < *((_QWORD *)this + 7) )
    {
      v11 = DesktopData::ResolveLink(*(DesktopData **)(*((_QWORD *)this + 6) + 8 * v5), this, (bool *)&v19);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E6,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v11,
          v19);
        v16 = 275LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v12,
          v19);
        if ( v10 )
          CoTaskMemFree(v10);
        return v12;
      }
      ++v5;
    }
    v12 = DesktopDictionary::RemoveInMemoryDesktop(this, v22, (bool *)&v19);
    v5 = 0LL;
    if ( (v12 & 0x80000000) != 0 )
    {
      v18 = 276LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v12,
        v19);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v20);
      return v12;
    }
    if ( (_BYTE)v19 )
      continue;
    break;
  }
  if ( v6 )
  {
    v13 = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v15 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * i);
      if ( v15 && *(_QWORD *)(v15 + 40) )
      {
        DesktopData::GetDesktopKey(v15, &pv);
        if ( !pv )
        {
          v12 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD9,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)0x8007000ELL,
            v19);
          if ( pv )
            CoTaskMemFree(pv);
          v16 = 283LL;
          goto LABEL_27;
        }
        if ( !lstrcmpW((LPCWSTR)pv, (LPCWSTR)v10) )
        {
          v13 = 1;
          v7 = i;
          if ( pv )
            CoTaskMemFree(pv);
          break;
        }
        if ( pv )
          CoTaskMemFree(pv);
      }
    }
    if ( v13 != 1 )
    {
      OutputDebugStringW(L"Purge totally lost track of the current desktop");
      v12 = -2147467259;
      v18 = 287LL;
      goto LABEL_46;
    }
    if ( a3 )
      *a3 = v7;
  }
  if ( v10 )
    CoTaskMemFree(v10);
  return 0LL;
}
