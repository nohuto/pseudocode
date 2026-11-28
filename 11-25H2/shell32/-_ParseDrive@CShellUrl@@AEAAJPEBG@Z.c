/*
 * XREFs of ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x180451DD8
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1804507A0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D796C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180451FB4 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::_ParseDrive(CShellUrl *this, char *a2)
{
  int CanContinue; // eax
  unsigned int v5; // edi
  int v7; // r10d
  HRESULT v8; // eax
  unsigned int v9; // r9d
  int v10; // ebx
  int v11; // [rsp+40h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-30h] BYREF
  WCHAR String[2]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+54h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CanContinue = CShellUrl::_CanContinue(this);
  v5 = CanContinue;
  if ( CanContinue >= 0 )
  {
    if ( PathGetDriveNumberW((LPCWSTR)a2) == -1
      || *((_WORD *)a2 + 2) && (*((_WORD *)a2 + 2) != 92 || *((_WORD *)a2 + 3)) )
    {
      return 2147942487LL;
    }
    else
    {
      StringCchCopyW((char *)String, 4LL, a2);
      if ( !(_WORD)v14 )
        v14 = v7;
      ppidl = 0LL;
      v8 = SHGetSpecialFolderLocation(0LL, 0, &ppidl);
      v10 = v8;
      if ( v8 >= 0 )
      {
        v11 = 0;
        v10 = CShellUrl::_ParseRelativePidl(this, String, &v11, v9, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0, 1);
        if ( v10 >= 0 )
          v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3AF,
          (int)"shell\\shell32\\shellurl.cpp",
          (const char *)(unsigned int)v8);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      return (unsigned int)v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A1,
      (int)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return v5;
  }
}
