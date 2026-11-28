/*
 * XREFs of ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180053EE4
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180147070 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180055814 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopDictionary::FindDesktopIndex(
        DesktopDictionary *this,
        const unsigned __int16 *a2,
        const struct DesktopData *a3,
        unsigned __int64 *a4,
        bool *a5)
{
  unsigned __int64 v9; // rbx
  const struct DesktopData *v10; // rcx
  int v11; // eax
  WCHAR *v12; // rcx
  LPCWSTR lpString1; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  *a5 = 0;
  while ( 1 )
  {
    if ( v9 >= *((_QWORD *)this + 7) )
      return 0LL;
    v10 = *(const struct DesktopData **)(*((_QWORD *)this + 6) + 8 * v9);
    if ( a3 == v10 || !*((_QWORD *)v10 + 5) )
      goto LABEL_9;
    DesktopData::GetDesktopKey(v10, &lpString1);
    if ( !lpString1 )
      break;
    v11 = lstrcmpW(lpString1, a2);
    v12 = (WCHAR *)lpString1;
    if ( !v11 )
    {
      *a5 = 1;
      *a4 = v9;
      if ( v12 )
        CoTaskMemFree(v12);
      return 0LL;
    }
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
LABEL_9:
    ++v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD9,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)0x8007000ELL,
    0);
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  return 2147942414LL;
}
