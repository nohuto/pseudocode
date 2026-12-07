/*
 * XREFs of ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z
 * Callers:
 *     SHOpenWithDialog
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall GetOpenWithExtension(const struct _openasinfo *a1, char *a2)
{
  char *pcszFile; // rax
  int v4; // ebx
  __int64 v5; // rdx
  char *ExtensionW; // rax
  DWORD pcchPath[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+0h]

  *(_WORD *)a2 = 0;
  pcszFile = (char *)a1->pcszFile;
  if ( a1->pcszFile )
  {
    if ( SLOBYTE(a1->oaifInFlags) >= 0 )
    {
      if ( (a1->oaifInFlags & 0x40) == 0 )
      {
        pcszFile = (char *)PathFindExtensionW(a1->pcszFile);
      }
      v4 = StringCchCopyW(a2, 260LL, pcszFile);
      if ( v4 < 0 )
      {
        v5 = 88LL;
        goto LABEL_5;
      }
    }
    else
    {
      pcchPath[0] = 2084;
      v4 = PathCreateFromUrlW((PCWSTR)pcszFile, pszPath, pcchPath, 0);
      if ( v4 < 0 )
      {
        v5 = 82LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"shell\\shell32\\openwithdlg.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
      ExtensionW = (char *)PathFindExtensionW(pszPath);
      v4 = StringCchCopyW(a2, 260LL, ExtensionW);
      if ( v4 < 0 )
      {
        v5 = 83LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
