/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800340D8
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18002DC08 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18002C248 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18002E3FC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180035CA4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800B8304 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 i; // rdi
  DesktopData *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  const struct DesktopData *v10; // rdx
  __int64 v11; // r8
  const struct DesktopData *v12; // r9
  unsigned __int64 j; // rdi
  unsigned __int64 v14; // rsi
  const WCHAR *v15; // r15
  char v16; // r14
  unsigned __int64 k; // rdi
  __int64 v18; // rcx
  unsigned int v19; // ebx
  int Desktop; // eax
  unsigned int v22; // r14d
  LPCWSTR lpString1; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
    if ( v7 != a2 )
    {
      v8 = DesktopData::FixupShiftedLinkProblems(v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BF,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v8,
          (int)lpString1);
        return v9;
      }
    }
  }
  DesktopData::GetDesktopKey(a2, &lpString2);
  v9 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v10, v11, v12);
  for ( j = 0LL; ; ++j )
  {
    if ( j >= *((_QWORD *)this + 7) )
    {
      if ( (v9 & 0x80000000) == 0 )
      {
        v14 = 0LL;
        v15 = lpString2;
        v16 = 0;
        for ( k = 0LL; ; ++k )
        {
          if ( k >= *((_QWORD *)this + 7) )
            goto LABEL_25;
          v18 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * k);
          if ( v18 && *(_QWORD *)(v18 + 40) )
          {
            DesktopData::GetDesktopKey(v18, &lpString1);
            if ( !lpString1 )
            {
              v19 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD9,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                (const char *)0x8007000ELL,
                0);
              if ( lpString1 )
                CoTaskMemFree((LPVOID)lpString1);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D4,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                (const char *)0x8007000ELL,
                (int)lpString1);
              if ( lpString2 )
                CoTaskMemFree((LPVOID)lpString2);
              return v19;
            }
            if ( !lstrcmpW(lpString1, v15) )
            {
              v16 = 1;
              v14 = k;
              if ( lpString1 )
                CoTaskMemFree((LPVOID)lpString1);
LABEL_25:
              if ( v16 == 1 )
              {
                *a3 = v14;
                if ( lpString2 )
                  CoTaskMemFree((LPVOID)lpString2);
                return 0LL;
              }
              OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
              v19 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D8,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                (const char *)0x80004005LL,
                (int)lpString1);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
              return v19;
            }
            if ( lpString1 )
              CoTaskMemFree((LPVOID)lpString1);
          }
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D0,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v9,
        (int)lpString1);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      return v9;
    }
    lpString1 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(this, j, (struct DesktopData **)&lpString1);
    v22 = Desktop;
    if ( Desktop < 0 )
      break;
    *((_BYTE *)lpString1 + 100) = 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1CB,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop,
    (int)lpString1);
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v22;
}
