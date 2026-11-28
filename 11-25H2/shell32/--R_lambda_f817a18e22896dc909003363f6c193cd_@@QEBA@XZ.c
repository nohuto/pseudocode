/*
 * XREFs of ??R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ @ 0x180091E94
 * Callers:
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x180091E48 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _lambda_f817a18e22896dc909003363f6c193cd_::operator()(bool **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  v2 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x195,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)(unsigned int)v2);
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
    return v3;
  }
  else
  {
    **a1 = GetDriveTypeW(ppszPath) == 3;
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
    return 0LL;
  }
}
