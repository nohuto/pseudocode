/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x1803EE430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803EE4D0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        unsigned int a2,
        char *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  int IconLocation; // ebx
  WCHAR pwszSrc[264]; // [rsp+30h] [rbp-238h] BYREF

  IconLocation = CShellCmdFileIcon::GetIconLocation(
                   (CShellCmdFileIcon *)((char *)this + 8),
                   a2,
                   pwszSrc,
                   0x104u,
                   a5,
                   a6);
  if ( IconLocation >= 0 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return (unsigned int)IconLocation;
}
