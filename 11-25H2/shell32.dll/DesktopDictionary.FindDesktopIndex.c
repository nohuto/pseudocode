/*
 * XREFs of ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callees:
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
    {
      return 0LL;
    }
    v10 = *(const struct DesktopData **)(*((_QWORD *)this + 6) + 8 * v9);
    if ( a3 == v10 || !*((_QWORD *)v10 + 5) )
    {
      goto LABEL_9;
    }
    DesktopData::GetDesktopKey((__int64)v10, (LPVOID *)&lpString1);
    if ( !lpString1 )
    {
      break;
    }
    v11 = lstrcmpW(lpString1, a2);
    v12 = (WCHAR *)lpString1;
    if ( !v11 )
    {
      *a5 = 1;
      *a4 = v9;
      if ( v12 )
      {
        CoTaskMemFree(v12);
      }
      return 0LL;
    }
    if ( lpString1 )
    {
      CoTaskMemFree((LPVOID)lpString1);
    }
LABEL_9:
    ++v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    217LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)0x8007000ELL);
  if ( lpString1 )
  {
    CoTaskMemFree((LPVOID)lpString1);
  }
  return 2147942414LL;
}
